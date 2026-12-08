cmake_minimum_required(VERSION 3.16)
project(SymulatorSkrzyzowania VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Biblioteka statyczna z logiką domenową i silnikiem symulacji
add_library(intersection_core
    # Moduł entities
    src/entities/VehicleTypes.cpp
    src/entities/TrafficLight.cpp
    src/entities/TrafficLightTypes.cpp

    # Moduł topology
    src/topology/Road.cpp
    src/topology/ConflictMatrix.cpp
    src/topology/Intersection.cpp
    src/topology/IntersectionBuilder.cpp
    src/topology/IntersectionPresets.cpp

    # Moduł strategies
    src/strategies/FixedTimeStrategy.cpp
    src/strategies/LoadBalancingStrategy.cpp
    src/strategies/BusGreenWaveStrategy.cpp
    src/strategies/EmergencyCorridorStrategy.cpp

    # Moduł simulation
    src/simulation/TrafficScenario.cpp
    src/simulation/SimulationStats.cpp
    src/simulation/SimulationEngine.cpp
)

target_include_directories(intersection_core PUBLIC include)

# Główny plik wykonywalny aplikacji (CLI)
add_executable(symulator src/main.cpp)
target_link_libraries(symulator PRIVATE intersection_core)

# Tymczasowy smoke-test, aby ctest przechodził zanim dodasz GoogleTest
enable_testing()
add_test(NAME smoke_test COMMAND symulator)