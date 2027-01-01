#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ea/EAIBehindBehavior.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ea/EAICarState.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct AICarRuntimeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44539u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x0u;
    static constexpr ::std::size_t kField_Timer = 0x4u;
    static constexpr ::std::size_t kField_BehaviorCooldownTimer = 0x8u;
    static constexpr ::std::size_t kField_BehindBehavior = 0xCu;
    static constexpr ::std::size_t kField_BuffTimer = 0x10u;
    static constexpr ::std::size_t kField_BuffSpeedBoost = 0x14u;
    static constexpr ::std::size_t kField_WasAheadLastFrame = 0x18u;
    static constexpr ::std::size_t kField_TutorialSpeedOverrideActive = 0x19u;
    static constexpr ::std::size_t kField_MatchSpeedOverrideActive = 0x1Au;
    static constexpr ::std::size_t kField_OvertakenConfirmTimer = 0x1Cu;
    static constexpr ::std::size_t kField_LaneOffsetHoldActive = 0x20u;
    static constexpr ::std::size_t kField_HighSpeedChaseActive = 0x21u;
    static constexpr ::std::size_t kField_SmoothedTargetSpeed = 0x24u;
    static constexpr ::std::size_t kField_DesiredRoadOffsetOverrideActive = 0x28u;
    static constexpr ::std::size_t kField_DesiredRoadOffsetOverride = 0x2Cu;
    static constexpr ::std::size_t kField_DesiredDistanceOverrideActive = 0x30u;
    static constexpr ::std::size_t kField_DesiredSignedDistanceOverride = 0x34u;
    static constexpr ::std::size_t kField_DesiredDistanceOverridePlayerAdvance = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICarRuntimeState_TypeDefinitionIndex = 44539u;
#pragma pack(push, 1)
struct AICarRuntimeState {
    ::RPG::Client::LittleGame::RoadRash::EAICarState State; // 0x0
    ::System::Single Timer; // 0x4
    ::System::Single BehaviorCooldownTimer; // 0x8
    ::RPG::Client::LittleGame::RoadRash::EAIBehindBehavior BehindBehavior; // 0xC
    ::System::Single BuffTimer; // 0x10
    ::System::Single BuffSpeedBoost; // 0x14
    ::System::Boolean WasAheadLastFrame; // 0x18
    ::System::Boolean TutorialSpeedOverrideActive; // 0x19
    ::System::Boolean MatchSpeedOverrideActive; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Single OvertakenConfirmTimer; // 0x1C
    ::System::Boolean LaneOffsetHoldActive; // 0x20
    ::System::Boolean HighSpeedChaseActive; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single SmoothedTargetSpeed; // 0x24
    ::System::Boolean DesiredRoadOffsetOverrideActive; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single DesiredRoadOffsetOverride; // 0x2C
    ::System::Boolean DesiredDistanceOverrideActive; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single DesiredSignedDistanceOverride; // 0x34
    ::System::Single DesiredDistanceOverridePlayerAdvance; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICarRuntimeState) == 0x3C, "AICarRuntimeState size mismatch");
static_assert(offsetof(AICarRuntimeState, State) == 0x0, "AICarRuntimeState.State offset mismatch");
static_assert(offsetof(AICarRuntimeState, Timer) == 0x4, "AICarRuntimeState.Timer offset mismatch");
static_assert(offsetof(AICarRuntimeState, BehaviorCooldownTimer) == 0x8, "AICarRuntimeState.BehaviorCooldownTimer offset mismatch");
static_assert(offsetof(AICarRuntimeState, BehindBehavior) == 0xC, "AICarRuntimeState.BehindBehavior offset mismatch");
static_assert(offsetof(AICarRuntimeState, BuffTimer) == 0x10, "AICarRuntimeState.BuffTimer offset mismatch");
static_assert(offsetof(AICarRuntimeState, BuffSpeedBoost) == 0x14, "AICarRuntimeState.BuffSpeedBoost offset mismatch");
static_assert(offsetof(AICarRuntimeState, WasAheadLastFrame) == 0x18, "AICarRuntimeState.WasAheadLastFrame offset mismatch");
static_assert(offsetof(AICarRuntimeState, TutorialSpeedOverrideActive) == 0x19, "AICarRuntimeState.TutorialSpeedOverrideActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, MatchSpeedOverrideActive) == 0x1A, "AICarRuntimeState.MatchSpeedOverrideActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, OvertakenConfirmTimer) == 0x1C, "AICarRuntimeState.OvertakenConfirmTimer offset mismatch");
static_assert(offsetof(AICarRuntimeState, LaneOffsetHoldActive) == 0x20, "AICarRuntimeState.LaneOffsetHoldActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, HighSpeedChaseActive) == 0x21, "AICarRuntimeState.HighSpeedChaseActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, SmoothedTargetSpeed) == 0x24, "AICarRuntimeState.SmoothedTargetSpeed offset mismatch");
static_assert(offsetof(AICarRuntimeState, DesiredRoadOffsetOverrideActive) == 0x28, "AICarRuntimeState.DesiredRoadOffsetOverrideActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, DesiredRoadOffsetOverride) == 0x2C, "AICarRuntimeState.DesiredRoadOffsetOverride offset mismatch");
static_assert(offsetof(AICarRuntimeState, DesiredDistanceOverrideActive) == 0x30, "AICarRuntimeState.DesiredDistanceOverrideActive offset mismatch");
static_assert(offsetof(AICarRuntimeState, DesiredSignedDistanceOverride) == 0x34, "AICarRuntimeState.DesiredSignedDistanceOverride offset mismatch");
static_assert(offsetof(AICarRuntimeState, DesiredDistanceOverridePlayerAdvance) == 0x38, "AICarRuntimeState.DesiredDistanceOverridePlayerAdvance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
