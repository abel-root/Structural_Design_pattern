# CMakeList.txt : projet CMake pour Structural, incluez la source et définissez
# la logique spécifique au projet ici.
#
cmake_minimum_required (VERSION 3.10)

# Activez Rechargement à chaud pour les compilateurs MSVC si cela est pris en charge.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()


project ("Structural")
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(PATTERN "Adapter")
#set(PATTERN "Bridge")
#set(PATTERN "Composite")
#set(PATTERN "Decorator")
#set(PATTERN "Facade")
#set(PATTERN "Flyweight")
#set(PATTERN "Proxy")


set(SOURCE_FILE
	"src/main.cpp"
)

if(PATTERN STREQUAL "Adapter")
	list(APPEND SOURCE_FILE
		 "src/adapter/socket.cpp"
		 "src/adapter/adapter.cpp"
		 "src/adapter/client.cpp"
	)
	set(INC_DIR "/inc/adapter")

elseif(PATTERN STREQUAL "Bridge")
	list(APPEND SOURCE_FILE
		
	)
	set(INC_DIR "/inc/bridge")
elseif(PATTERN STREQUAL "Composite")
	list(APPEND SOURCE_FILE
		
	)
	set(INC_DIR "/inc/composite")
elseif(PATTERN STREQUAL "Decorator")
	list(APPEND SOURCE_FILE
		
	)
	set(INC_DIR "/inc/decorator")
elseif(PATTERN STREQUAL "Facade")
	list(APPEND SOURCE_FILE
		
	)
	set(INC_DIR "/inc/facade")

elseif(PATTERN STREQUAL "Flyweight")
	list(APPEND SOURCE_FILE
		
	)
	set(INC_DIR "/inc/flyweight")

elseif(PATTERN STREQUAL "Proxy")
		list(APPEND SOURCE_FILE
		
		)
		set(INC_DIR "/inc/proxy")
endif()

# Ajoutez une source à l'exécutable de ce projet.
add_executable (Structural ${SOURCE_FILE}  )

if(INC_DIR)
	target_include_directories(Structural PRIVATE
	"${CMAKE_INCLUDE_CURRENT_DIR}/${INC_DIR}"
	)
endif()

target_include_directories(Structural PRIVATE
	"${CMAKE_INCLUDE_CURRENT_DIR}/inc"
)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Structural PROPERTY CXX_STANDARD 20)
endif()

# TODO: Ajoutez des tests et installez des cibles si nécessaire.
