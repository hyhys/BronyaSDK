#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

namespace RPG::Client {
namespace offsets {
struct MovementStoppedRootMotionBakedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startStateName = 0x0u;
    static constexpr ::std::size_t kField_finishStateName = 0x8u;
    static constexpr ::std::size_t kField_Info = 0x10u;
    static constexpr ::std::size_t kField_motionFlag = 0x18u;
    static constexpr ::std::size_t kField_rootMotionCurves = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovementStoppedRootMotionBakedData_TypeDefinitionIndex = 71968u;
#pragma pack(push, 1)
struct MovementStoppedRootMotionBakedData {
    using RootMotionCurve = ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve;
    using OAKCINDCPAJ = ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ;
    ::System::String* startStateName; // 0x0
    ::System::String* finishStateName; // 0x8
    ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ* Info; // 0x10
    ::RPG::GameCore::CharacterMotionFlag motionFlag; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve>* rootMotionCurves; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovementStoppedRootMotionBakedData) == 0x28, "MovementStoppedRootMotionBakedData size mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData, startStateName) == 0x0, "MovementStoppedRootMotionBakedData.startStateName offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData, finishStateName) == 0x8, "MovementStoppedRootMotionBakedData.finishStateName offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData, Info) == 0x10, "MovementStoppedRootMotionBakedData.Info offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData, motionFlag) == 0x18, "MovementStoppedRootMotionBakedData.motionFlag offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData, rootMotionCurves) == 0x20, "MovementStoppedRootMotionBakedData.rootMotionCurves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
