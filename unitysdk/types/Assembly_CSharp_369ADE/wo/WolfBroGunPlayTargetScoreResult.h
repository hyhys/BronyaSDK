#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ew/EWolfBroGunPlayTargetScoreMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTargetScoreResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71898u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x0u;
    static constexpr ::std::size_t kField_Value1 = 0x4u;
    static constexpr ::std::size_t kField_Value2 = 0x8u;
    static constexpr ::std::size_t kField_Position = 0xCu;
    static constexpr ::std::size_t kField_Scale = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTargetScoreResult_TypeDefinitionIndex = 71898u;
#pragma pack(push, 1)
struct WolfBroGunPlayTargetScoreResult {
    ::RPG::Client::EWolfBroGunPlayTargetScoreMode Mode; // 0x0
    ::System::Single Value1; // 0x4
    ::System::Single Value2; // 0x8
    ::UnityEngine::Vector3 Position; // 0xC
    ::System::Single Scale; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTargetScoreResult) == 0x1C, "WolfBroGunPlayTargetScoreResult size mismatch");
static_assert(offsetof(WolfBroGunPlayTargetScoreResult, Mode) == 0x0, "WolfBroGunPlayTargetScoreResult.Mode offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetScoreResult, Value1) == 0x4, "WolfBroGunPlayTargetScoreResult.Value1 offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetScoreResult, Value2) == 0x8, "WolfBroGunPlayTargetScoreResult.Value2 offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetScoreResult, Position) == 0xC, "WolfBroGunPlayTargetScoreResult.Position offset mismatch");
static_assert(offsetof(WolfBroGunPlayTargetScoreResult, Scale) == 0x18, "WolfBroGunPlayTargetScoreResult.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
