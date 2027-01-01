#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_ASSISTWAYPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B38F0)
#define RPG_GAMECORE_ASSISTWAYPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B32D0)
#define RPG_GAMECORE_ASSISTWAYPOINT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B39F0)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19813u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WayPointType = 0x10u;
    static constexpr ::std::size_t kField_WayPointGroupID = 0x14u;
    static constexpr ::std::size_t kField_WayPointEntityID = 0x18u;
    static constexpr ::std::size_t kField_WayPointLittleGameEntityID = 0x1Cu;
    static constexpr ::std::size_t kField_SubmissionID = 0x20u;
    static constexpr ::std::size_t kField_SkipWhenSubMissionFinish = 0x24u;
    static constexpr ::std::size_t kField_UseDistance = 0x25u;
    static constexpr ::std::size_t kField_DistanceCondition = 0x28u;
    static constexpr ::std::size_t kField_CanBacktrace = 0x30u;
    static constexpr ::std::size_t kField_FinishConditionMain = 0x38u;
    static constexpr ::std::size_t kField_UsePropState = 0x40u;
    static constexpr ::std::size_t kField_UsePropStateBacktrace = 0x41u;
    static constexpr ::std::size_t kField_TargetPropState = 0x44u;
    static constexpr ::std::size_t kField_UseLogicProp = 0x48u;
    static constexpr ::std::size_t kField_LogciWayPointGroupID = 0x4Cu;
    static constexpr ::std::size_t kField_LogciWayPointEntityID = 0x50u;
    static constexpr ::std::size_t kField_UseOverrideRangeMin = 0x54u;
    static constexpr ::std::size_t kField_OverrideRangeMin = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B38F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B32D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B39F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPoint_TypeDefinitionIndex = 19813u;
#pragma pack(push, 1)
class AssistWayPoint : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MissionWayPointType WayPointType; // 0x10
    ::System::UInt32 WayPointGroupID; // 0x14
    ::System::UInt32 WayPointEntityID; // 0x18
    ::System::UInt32 WayPointLittleGameEntityID; // 0x1C
    ::System::UInt32 SubmissionID; // 0x20
    ::System::Boolean SkipWhenSubMissionFinish; // 0x24
    ::System::Boolean UseDistance; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::GameCore::AssistWayPointDistanceCondition* DistanceCondition; // 0x28
    ::System::Boolean CanBacktrace; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::AssistWayPointConditionMain* FinishConditionMain; // 0x38
    ::System::Boolean UsePropState; // 0x40
    ::System::Boolean UsePropStateBacktrace; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::GameCore::PropState TargetPropState; // 0x44
    ::System::Boolean UseLogicProp; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 LogciWayPointGroupID; // 0x4C
    ::System::UInt32 LogciWayPointEntityID; // 0x50
    ::System::Boolean UseOverrideRangeMin; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 OverrideRangeMin; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPoint**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPoint) == 0x60, "AssistWayPoint size mismatch");
static_assert(offsetof(AssistWayPoint, WayPointType) == 0x10, "AssistWayPoint.WayPointType offset mismatch");
static_assert(offsetof(AssistWayPoint, WayPointGroupID) == 0x14, "AssistWayPoint.WayPointGroupID offset mismatch");
static_assert(offsetof(AssistWayPoint, WayPointEntityID) == 0x18, "AssistWayPoint.WayPointEntityID offset mismatch");
static_assert(offsetof(AssistWayPoint, WayPointLittleGameEntityID) == 0x1C, "AssistWayPoint.WayPointLittleGameEntityID offset mismatch");
static_assert(offsetof(AssistWayPoint, SubmissionID) == 0x20, "AssistWayPoint.SubmissionID offset mismatch");
static_assert(offsetof(AssistWayPoint, SkipWhenSubMissionFinish) == 0x24, "AssistWayPoint.SkipWhenSubMissionFinish offset mismatch");
static_assert(offsetof(AssistWayPoint, UseDistance) == 0x25, "AssistWayPoint.UseDistance offset mismatch");
static_assert(offsetof(AssistWayPoint, DistanceCondition) == 0x28, "AssistWayPoint.DistanceCondition offset mismatch");
static_assert(offsetof(AssistWayPoint, CanBacktrace) == 0x30, "AssistWayPoint.CanBacktrace offset mismatch");
static_assert(offsetof(AssistWayPoint, FinishConditionMain) == 0x38, "AssistWayPoint.FinishConditionMain offset mismatch");
static_assert(offsetof(AssistWayPoint, UsePropState) == 0x40, "AssistWayPoint.UsePropState offset mismatch");
static_assert(offsetof(AssistWayPoint, UsePropStateBacktrace) == 0x41, "AssistWayPoint.UsePropStateBacktrace offset mismatch");
static_assert(offsetof(AssistWayPoint, TargetPropState) == 0x44, "AssistWayPoint.TargetPropState offset mismatch");
static_assert(offsetof(AssistWayPoint, UseLogicProp) == 0x48, "AssistWayPoint.UseLogicProp offset mismatch");
static_assert(offsetof(AssistWayPoint, LogciWayPointGroupID) == 0x4C, "AssistWayPoint.LogciWayPointGroupID offset mismatch");
static_assert(offsetof(AssistWayPoint, LogciWayPointEntityID) == 0x50, "AssistWayPoint.LogciWayPointEntityID offset mismatch");
static_assert(offsetof(AssistWayPoint, UseOverrideRangeMin) == 0x54, "AssistWayPoint.UseOverrideRangeMin offset mismatch");
static_assert(offsetof(AssistWayPoint, OverrideRangeMin) == 0x58, "AssistWayPoint.OverrideRangeMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
