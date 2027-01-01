#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameCharacterMoveDirection.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelFloorPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMECHARACTERMOVEMENTPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA27480)

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameCharacterMovementPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44113u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveBaseEntity = 0x10u;
    static constexpr ::std::size_t kField_IsFalling = 0x18u;
    static constexpr ::std::size_t kField_MoveTime = 0x1Cu;
    static constexpr ::std::size_t kField_CostTime = 0x20u;
    static constexpr ::std::size_t kField_DirectionVector = 0x24u;
    static constexpr ::std::size_t kField_Direction = 0x30u;
    static constexpr ::std::size_t kField_SourceOffset = 0x34u;
    static constexpr ::std::size_t kField_TargetPoint = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA27480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameCharacterMovementPath_TypeDefinitionIndex = 44113u;
#pragma pack(push, 1)
class TimelineControlGameCharacterMovementPath : public ::Il2CppObject {
public:
    ::HPCKCJDCNFM* MoveBaseEntity; // 0x10
    ::System::Boolean IsFalling; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MoveTime; // 0x1C
    ::System::Single CostTime; // 0x20
    ::UnityEngine::Vector3 DirectionVector; // 0x24
    ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection Direction; // 0x30
    ::UnityEngine::Vector3 SourceOffset; // 0x34
    ::RPG::Client::LittleGame::ETimelineControlGameLevelFloorPoint TargetPoint; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA27480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMECHARACTERMOVEMENTPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMECHARACTERMOVEMENTPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameCharacterMovementPath) == 0x48, "TimelineControlGameCharacterMovementPath size mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, MoveBaseEntity) == 0x10, "TimelineControlGameCharacterMovementPath.MoveBaseEntity offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, IsFalling) == 0x18, "TimelineControlGameCharacterMovementPath.IsFalling offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, MoveTime) == 0x1C, "TimelineControlGameCharacterMovementPath.MoveTime offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, CostTime) == 0x20, "TimelineControlGameCharacterMovementPath.CostTime offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, DirectionVector) == 0x24, "TimelineControlGameCharacterMovementPath.DirectionVector offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, Direction) == 0x30, "TimelineControlGameCharacterMovementPath.Direction offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, SourceOffset) == 0x34, "TimelineControlGameCharacterMovementPath.SourceOffset offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPath, TargetPoint) == 0x40, "TimelineControlGameCharacterMovementPath.TargetPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
