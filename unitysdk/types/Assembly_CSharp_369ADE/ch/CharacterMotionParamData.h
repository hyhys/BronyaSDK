#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CharacterMotionParamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76606u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WalkSpeed = 0x0u;
    static constexpr ::std::size_t kField_RunSpeed = 0x8u;
    static constexpr ::std::size_t kField_FastRunSpeed = 0x10u;
    static constexpr ::std::size_t kField_RunStartTime = 0x18u;
    static constexpr ::std::size_t kField_RunStartSpeed = 0x20u;
    static constexpr ::std::size_t kField_RunStartAcc = 0x28u;
    static constexpr ::std::size_t kField_RunStopTime = 0x30u;
    static constexpr ::std::size_t kField_RunStopSpeed = 0x38u;
    static constexpr ::std::size_t kField_RunStopAcc = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterMotionParamData_TypeDefinitionIndex = 76606u;
#pragma pack(push, 1)
struct CharacterMotionParamData {
    ::System::Double WalkSpeed; // 0x0
    ::System::Double RunSpeed; // 0x8
    ::System::Double FastRunSpeed; // 0x10
    ::System::Double RunStartTime; // 0x18
    ::System::Double RunStartSpeed; // 0x20
    ::System::Double RunStartAcc; // 0x28
    ::System::Double RunStopTime; // 0x30
    ::System::Double RunStopSpeed; // 0x38
    ::System::Double RunStopAcc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterMotionParamData) == 0x48, "CharacterMotionParamData size mismatch");
static_assert(offsetof(CharacterMotionParamData, WalkSpeed) == 0x0, "CharacterMotionParamData.WalkSpeed offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunSpeed) == 0x8, "CharacterMotionParamData.RunSpeed offset mismatch");
static_assert(offsetof(CharacterMotionParamData, FastRunSpeed) == 0x10, "CharacterMotionParamData.FastRunSpeed offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStartTime) == 0x18, "CharacterMotionParamData.RunStartTime offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStartSpeed) == 0x20, "CharacterMotionParamData.RunStartSpeed offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStartAcc) == 0x28, "CharacterMotionParamData.RunStartAcc offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStopTime) == 0x30, "CharacterMotionParamData.RunStopTime offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStopSpeed) == 0x38, "CharacterMotionParamData.RunStopSpeed offset mismatch");
static_assert(offsetof(CharacterMotionParamData, RunStopAcc) == 0x40, "CharacterMotionParamData.RunStopAcc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
