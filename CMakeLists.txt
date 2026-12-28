cmake_minimum_required(VERSION 4.2)

project(steam_api)

set(CMAKE_CXX_STANDARD 17)
set(LIB_STEAM_API steam_api)

if(CMAKE_SIZEOF_VOID_P EQUAL 8)
	set(LIB_STEAM_API steam_api64)
endif()

add_library(${LIB_STEAM_API} SHARED
		dll/dll.cpp
		dll/flat.cpp
		dll/steam_client.cpp
		dll/steam_remote_storage.cpp
		dll/steam_user_stats.cpp
)

target_link_libraries(${LIB_STEAM_API} PRIVATE ws2_32)

target_compile_definitions(${LIB_STEAM_API} PRIVATE
		$<$<CONFIG:Debug>:EMU_DEBUG_BUILD>
		STEAM_WIN32
		STEAM_API_EXPORTS
)