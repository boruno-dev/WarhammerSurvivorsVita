cmake_minimum_required(VERSION 3.16)

if(NOT DEFINED CMAKE_TOOLCHAIN_FILE)
  if(DEFINED ENV{VITASDK})
    set(CMAKE_TOOLCHAIN_FILE "$ENV{VITASDK}/share/vita.toolchain.cmake" CACHE PATH "toolchain file")
  else()
    message(FATAL_ERROR "Please define VITASDK to point to your SDK path!")
  endif()
endif()

project(WarhammerSurvivorsVita C)
include("$ENV{VITASDK}/share/vita.cmake" REQUIRED)

set(VITA_APP_NAME "Warhammer Survivors Vita")
set(VITA_TITLEID  "WSUR00001")
set(VITA_VERSION  "01.00")

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -O3 -Wall -Wno-unused-function -ffast-math -mcpu=cortex-a9 -mfpu=neon")

add_executable(${PROJECT_NAME} src/main.c src/gfx.c src/font.c)

target_link_libraries(${PROJECT_NAME}
  vita2d
  SceGxm_stub
  SceDisplay_stub
  SceCtrl_stub
  ScePower_stub
  SceSysmodule_stub
  SceKernelModulemgr_stub
  SceShaccCg_stub
  SceAudio_stub
  SceIofilemgr_stub
  SceAppMgr_stub
  SceCommonDialog_stub
  m
)

vita_create_self(eboot.bin ${PROJECT_NAME})
# Pack every converted real-asset raw + sfx/music wav by basename (glob keeps
# this in sync with tools/convert_real_assets.py + extract_sfx.py outputs).
file(GLOB VPK_ASSET_FILES
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/real_*.raw
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/glyph_*.raw
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/alagard.raw
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/sfx_*.wav
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/wsfx_*.wav
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/music_*.wav
  ${CMAKE_CURRENT_SOURCE_DIR}/assets/placed_*.raw)
set(VPK_FILE_ARGS "")
foreach(f ${VPK_ASSET_FILES})
  get_filename_component(fn ${f} NAME)
  list(APPEND VPK_FILE_ARGS FILE ${f} ${fn})
endforeach()
list(APPEND VPK_FILE_ARGS FILE ${CMAKE_CURRENT_SOURCE_DIR}/assets/blade.raw blade.raw)
list(APPEND VPK_FILE_ARGS FILE ${CMAKE_CURRENT_SOURCE_DIR}/assets/icon0.png sce_sys/icon0.png)
vita_create_vpk(${PROJECT_NAME}.vpk ${VITA_TITLEID} eboot.bin
  VERSION ${VITA_VERSION}
  NAME ${VITA_APP_NAME}
  ${VPK_FILE_ARGS}
)
