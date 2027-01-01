#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct Engine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mass = 0x0u;
    static constexpr ::std::size_t kField_DefaultLevel = 0x4u;
    static constexpr ::std::size_t kField_Level = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Engine_TypeDefinitionIndex = 77524u;
#pragma pack(push, 1)
struct Engine {
    ::System::Single Mass; // 0x0
    ::System::Int32 DefaultLevel; // 0x4
    ::Il2CppArray<::RPG::Client::ParkourGame::EngineData>* Level; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Engine) == 0x10, "Engine size mismatch");
static_assert(offsetof(Engine, Mass) == 0x0, "Engine.Mass offset mismatch");
static_assert(offsetof(Engine, DefaultLevel) == 0x4, "Engine.DefaultLevel offset mismatch");
static_assert(offsetof(Engine, Level) == 0x8, "Engine.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
