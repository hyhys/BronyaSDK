#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airline.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineWay__ETailMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOKNEGNIBGI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRLINEWAY_CTOR_OFFSET UNITYSDK_OFFSET(0xD890540)
#define RPG_CLIENT_AIRLINEWAY_GET_LEAVEDISSOLVEPOINT_OFFSET UNITYSDK_OFFSET(0xD88B530)
#define RPG_CLIENT_AIRLINEWAY_SET_LEAVEDISSOLVEPOINT_OFFSET UNITYSDK_OFFSET(0xD88B540)
#define RPG_CLIENT_AIRLINEWAY_GET_HASTURNSPEEDCONTROL_OFFSET UNITYSDK_OFFSET(0xD88B550)
#define RPG_CLIENT_AIRLINEWAY_GET_HASBODYLOOKAHEADSTEERING_OFFSET UNITYSDK_OFFSET(0xD88B560)
#define RPG_CLIENT_AIRLINEWAY_GET_BODYLOOKAHEADDISTANCE_OFFSET UNITYSDK_OFFSET(0xD88B580)
#define RPG_CLIENT_AIRLINEWAY_GET_HASCUSTOMSAILBOATWINDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD88B5D0)
#define RPG_CLIENT_AIRLINEWAY_GET_SAILBOATWINDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD88B630)
#define RPG_CLIENT_AIRLINEWAY_GET_RACINGDRIVESETTINGS_OFFSET UNITYSDK_OFFSET(0xD88B6B0)
#define RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTRINGS_OFFSET UNITYSDK_OFFSET(0xD88B740)
#define RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTMOVETRIGGERHASH_OFFSET UNITYSDK_OFFSET(0xD88B7A0)
#define RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTSPEEDCONFIG_OFFSET UNITYSDK_OFFSET(0xD88B910)
#define RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTSPEEDDURATION_OFFSET UNITYSDK_OFFSET(0xD88B980)
#define RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTTRIGGERDISTANCEOFFSET_OFFSET UNITYSDK_OFFSET(0xD88B9E0)
#define RPG_CLIENT_AIRLINEWAY_AWAKE_OFFSET UNITYSDK_OFFSET(0xD88BA40)
#define RPG_CLIENT_AIRLINEWAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD88C580)
#define RPG_CLIENT_AIRLINEWAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD88C7F0)
#define RPG_CLIENT_AIRLINEWAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD88C840)
#define RPG_CLIENT_AIRLINEWAY_START_OFFSET UNITYSDK_OFFSET(0xD88CAE0)
#define RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKANCHOR_OFFSET UNITYSDK_OFFSET(0xD88CED0)
#define RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKPOSITION_OFFSET UNITYSDK_OFFSET(0xD88D930)
#define RPG_CLIENT_AIRLINEWAY_GET_ISRACINGMODEENABLED_OFFSET UNITYSDK_OFFSET(0xD88DAF0)
#define RPG_CLIENT_AIRLINEWAY_INITRACINGBOOSTRINGS_OFFSET UNITYSDK_OFFSET(0xD88DB50)
#define RPG_CLIENT_AIRLINEWAY_RELEASERACINGBOOSTRINGS_OFFSET UNITYSDK_OFFSET(0xD88C890)
#define RPG_CLIENT_AIRLINEWAY_GETNEXTRACINGBOOSTRINGINDEX_OFFSET UNITYSDK_OFFSET(0xD88E5C0)
#define RPG_CLIENT_AIRLINEWAY_TRYGETRACINGBOOSTRINGDISTANCE_OFFSET UNITYSDK_OFFSET(0xD88E680)
#define RPG_CLIENT_AIRLINEWAY_TRIGGERRACINGBOOSTRING_OFFSET UNITYSDK_OFFSET(0xD88E730)
#define RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTSPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD88E8C0)
#define RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTTRIGGERDISTANCE_OFFSET UNITYSDK_OFFSET(0xD88EA40)
#define RPG_CLIENT_AIRLINEWAY_CLAMPRACINGOFFSET_OFFSET UNITYSDK_OFFSET(0xD88EB10)
#define RPG_CLIENT_AIRLINEWAY_GETRACINGTURNSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD88EC50)
#define RPG_CLIENT_AIRLINEWAY_GETOPTIMALRACINGLINEOFFSET_OFFSET UNITYSDK_OFFSET(0xD88F660)
#define RPG_CLIENT_AIRLINEWAY_MJKGJMCJBBB_OFFSET UNITYSDK_OFFSET(0xD88F750)
#define RPG_CLIENT_AIRLINEWAY_GET_HASBAKEDRACINGLINE_OFFSET UNITYSDK_OFFSET(0xD88F930)
#define RPG_CLIENT_AIRLINEWAY_TRYGETBAKEDRACINGLINEPOSE_OFFSET UNITYSDK_OFFSET(0xD88F990)
#define RPG_CLIENT_AIRLINEWAY_GETBAKEDRACINGLINELATERALOFFSET_OFFSET UNITYSDK_OFFSET(0xD890020)
#define RPG_CLIENT_AIRLINEWAY_EOIIPNNCMBO_OFFSET UNITYSDK_OFFSET(0xD890180)
#define RPG_CLIENT_AIRLINEWAY_DJJBNHJEFJK_OFFSET UNITYSDK_OFFSET(0xD890270)
#define RPG_CLIENT_AIRLINEWAY_FAOKDFNFBLM_OFFSET UNITYSDK_OFFSET(0xD88FCD0)
#define RPG_CLIENT_AIRLINEWAY_NLFCPKOGJPG_OFFSET UNITYSDK_OFFSET(0xD88ED30)
#define RPG_CLIENT_AIRLINEWAY_JJONIPBPEBJ_OFFSET UNITYSDK_OFFSET(0xD890420)
#define RPG_CLIENT_AIRLINEWAY_LLLLAHFJFJG_OFFSET UNITYSDK_OFFSET(0xD890460)
#define RPG_CLIENT_AIRLINEWAY_AGKDEAMIDEM_OFFSET UNITYSDK_OFFSET(0xD88B870)
#define RPG_CLIENT_AIRLINEWAY_CCCGHFPBNNL_OFFSET UNITYSDK_OFFSET(0xD88C5D0)

namespace RPG::Client {
namespace offsets {
struct AirlineWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62191u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tailMode = 0x30u;
    static constexpr ::std::size_t kField_width = 0x34u;
    static constexpr ::std::size_t kField_enableRacingBehavior = 0x38u;
    static constexpr ::std::size_t kField_racingDriveConfig = 0x40u;
    static constexpr ::std::size_t kField_racingBoostRingConfig = 0x48u;
    static constexpr ::std::size_t kField_fullSpeed = 0x50u;
    static constexpr ::std::size_t kField_variableSpeedRanges = 0x58u;
    static constexpr ::std::size_t kField_variableScalePoints = 0x60u;
    static constexpr ::std::size_t kField_stations = 0x68u;
    static constexpr ::std::size_t kField_subwayHiddenSegments = 0x70u;
    static constexpr ::std::size_t kField_leaveDissolvePointIndex = 0x78u;
    static constexpr ::std::size_t kField_leaveDissolvePlanet = 0x80u;
    static constexpr ::std::size_t kField_enableWaterSurface = 0x88u;
    static constexpr ::std::size_t kField_waterSurfaceHeight = 0x8Cu;
    static constexpr ::std::size_t kField_enableTurnSpeedControl = 0x90u;
    static constexpr ::std::size_t kField_turnSpeedLookAheadNear = 0x94u;
    static constexpr ::std::size_t kField_turnSpeedLookAheadFar = 0x98u;
    static constexpr ::std::size_t kField_turnSpeedCurve = 0xA0u;
    static constexpr ::std::size_t kField_bodyLookAheadDistance = 0xA8u;
    static constexpr ::std::size_t kField_sailboatWindDirection = 0xACu;
    static constexpr ::std::size_t kField_m_LeaveDissolvePoint_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField__bakedRacingLinePoints = 0xB8u;
    static constexpr ::std::size_t kField__bakedRacingLinePointSpacing = 0xC0u;
    static constexpr ::std::size_t kField_BOACCCCFJEE = 0xC8u;
    static constexpr ::std::size_t kField_ACAKGFGOKJK = 0xD0u;
    static constexpr ::std::size_t kField_DHIJHMHAHCI = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD890540u;
    static constexpr ::std::uintptr_t kRva_get_LeaveDissolvePoint = 0xD88B530u;
    static constexpr ::std::uintptr_t kRva_set_LeaveDissolvePoint = 0xD88B540u;
    static constexpr ::std::uintptr_t kRva_get_HasTurnSpeedControl = 0xD88B550u;
    static constexpr ::std::uintptr_t kRva_get_HasBodyLookAheadSteering = 0xD88B560u;
    static constexpr ::std::uintptr_t kRva_get_BodyLookAheadDistance = 0xD88B580u;
    static constexpr ::std::uintptr_t kRva_get_HasCustomSailboatWindDirection = 0xD88B5D0u;
    static constexpr ::std::uintptr_t kRva_get_SailboatWindDirection = 0xD88B630u;
    static constexpr ::std::uintptr_t kRva_get_RacingDriveSettings = 0xD88B6B0u;
    static constexpr ::std::uintptr_t kRva_get_HasRacingBoostRings = 0xD88B740u;
    static constexpr ::std::uintptr_t kRva_get_RacingBoostMoveTriggerHash = 0xD88B7A0u;
    static constexpr ::std::uintptr_t kRva_get_HasRacingBoostSpeedConfig = 0xD88B910u;
    static constexpr ::std::uintptr_t kRva_get_RacingBoostSpeedDuration = 0xD88B980u;
    static constexpr ::std::uintptr_t kRva_get_RacingBoostTriggerDistanceOffset = 0xD88B9E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD88BA40u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD88C580u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD88C7F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD88C840u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD88CAE0u;
    static constexpr ::std::uintptr_t kRva_GetRacingTrackAnchor = 0xD88CED0u;
    static constexpr ::std::uintptr_t kRva_GetRacingTrackPosition = 0xD88D930u;
    static constexpr ::std::uintptr_t kRva_get_IsRacingModeEnabled = 0xD88DAF0u;
    static constexpr ::std::uintptr_t kRva_InitRacingBoostRings = 0xD88DB50u;
    static constexpr ::std::uintptr_t kRva_ReleaseRacingBoostRings = 0xD88C890u;
    static constexpr ::std::uintptr_t kRva_GetNextRacingBoostRingIndex = 0xD88E5C0u;
    static constexpr ::std::uintptr_t kRva_TryGetRacingBoostRingDistance = 0xD88E680u;
    static constexpr ::std::uintptr_t kRva_TriggerRacingBoostRing = 0xD88E730u;
    static constexpr ::std::uintptr_t kRva_EvaluateRacingBoostSpeedMultiplier = 0xD88E8C0u;
    static constexpr ::std::uintptr_t kRva_EvaluateRacingBoostTriggerDistance = 0xD88EA40u;
    static constexpr ::std::uintptr_t kRva_ClampRacingOffset = 0xD88EB10u;
    static constexpr ::std::uintptr_t kRva_GetRacingTurnStrength = 0xD88EC50u;
    static constexpr ::std::uintptr_t kRva_GetOptimalRacingLineOffset = 0xD88F660u;
    static constexpr ::std::uintptr_t kRva_MJKGJMCJBBB = 0xD88F750u;
    static constexpr ::std::uintptr_t kRva_get_HasBakedRacingLine = 0xD88F930u;
    static constexpr ::std::uintptr_t kRva_TryGetBakedRacingLinePose = 0xD88F990u;
    static constexpr ::std::uintptr_t kRva_GetBakedRacingLineLateralOffset = 0xD890020u;
    static constexpr ::std::uintptr_t kRva_EOIIPNNCMBO = 0xD890180u;
    static constexpr ::std::uintptr_t kRva_DJJBNHJEFJK = 0xD890270u;
    static constexpr ::std::uintptr_t kRva_FAOKDFNFBLM = 0xD88FCD0u;
    static constexpr ::std::uintptr_t kRva_NLFCPKOGJPG = 0xD88ED30u;
    static constexpr ::std::uintptr_t kRva_JJONIPBPEBJ = 0xD890420u;
    static constexpr ::std::uintptr_t kRva_LLLLAHFJFJG = 0xD890460u;
    static constexpr ::std::uintptr_t kRva_AGKDEAMIDEM = 0xD88B870u;
    static constexpr ::std::uintptr_t kRva_CCCGHFPBNNL = 0xD88C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineWay_TypeDefinitionIndex = 62191u;
#pragma pack(push, 1)
class AirlineWay : public ::RPG::Client::Airline {
public:
    using BKDFMLDIINE = ::RPG::Client::AirlineWay__BKDFMLDIINE;
    using ETailMode = ::RPG::Client::AirlineWay__ETailMode;
    using u_u_c = ::RPG::Client::AirlineWay__u_u_c;
    ::RPG::Client::AirlineWay__ETailMode tailMode; // 0x30
    ::System::Single width; // 0x34
    ::System::Boolean enableRacingBehavior; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::RacingDriveConfig* racingDriveConfig; // 0x40
    ::RPG::Client::RacingBoostRingConfig* racingBoostRingConfig; // 0x48
    ::System::Boolean fullSpeed; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppList<::RPG::Client::AirlineVariableSpeedRange*>* variableSpeedRanges; // 0x58
    ::Il2CppList<::RPG::Client::AirlineVariableScalePoint*>* variableScalePoints; // 0x60
    ::Il2CppList<::RPG::Client::AirlineStationInfo*>* stations; // 0x68
    ::Il2CppList<::UnityEngine::Vector2>* subwayHiddenSegments; // 0x70
    ::System::Int32 leaveDissolvePointIndex; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Transform* leaveDissolvePlanet; // 0x80
    ::System::Boolean enableWaterSurface; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single waterSurfaceHeight; // 0x8C
    ::System::Boolean enableTurnSpeedControl; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single turnSpeedLookAheadNear; // 0x94
    ::System::Single turnSpeedLookAheadFar; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::AnimationCurve* turnSpeedCurve; // 0xA0
    ::System::Single bodyLookAheadDistance; // 0xA8
    ::UnityEngine::Vector2 sailboatWindDirection; // 0xAC
    ::System::Single m_LeaveDissolvePoint_k_u_BackingField; // 0xB4
    ::Il2CppList<::UnityEngine::Vector3>* _bakedRacingLinePoints; // 0xB8
    ::System::Single _bakedRacingLinePointSpacing; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::BansheeGz::BGSpline::Components::BGCcMath* BOACCCCFJEE; // 0xC8
    ::System::Boolean ACAKGFGOKJK; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::Il2CppList<::RPG::Client::AirlineWay__BKDFMLDIINE*>* DHIJHMHAHCI; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD890540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaveDissolvePoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveDissolvePoint { static constexpr ::std::uintptr_t rva = 0xD88B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveDissolvePoint"; using Fn = Fn_get_LeaveDissolvePoint; };
    ::System::Single get_LeaveDissolvePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_LEAVEDISSOLVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_LEAVEDISSOLVEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaveDissolvePoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LeaveDissolvePoint { static constexpr ::std::uintptr_t rva = 0xD88B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaveDissolvePoint"; using Fn = Fn_set_LeaveDissolvePoint; };
    ::System::Void set_LeaveDissolvePoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_SET_LEAVEDISSOLVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_SET_LEAVEDISSOLVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTurnSpeedControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTurnSpeedControl { static constexpr ::std::uintptr_t rva = 0xD88B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTurnSpeedControl"; using Fn = Fn_get_HasTurnSpeedControl; };
    ::System::Boolean get_HasTurnSpeedControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASTURNSPEEDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASTURNSPEEDCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBodyLookAheadSteering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBodyLookAheadSteering { static constexpr ::std::uintptr_t rva = 0xD88B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBodyLookAheadSteering"; using Fn = Fn_get_HasBodyLookAheadSteering; };
    ::System::Boolean get_HasBodyLookAheadSteering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASBODYLOOKAHEADSTEERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASBODYLOOKAHEADSTEERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodyLookAheadDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyLookAheadDistance { static constexpr ::std::uintptr_t rva = 0xD88B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BodyLookAheadDistance"; using Fn = Fn_get_BodyLookAheadDistance; };
    ::System::Single get_BodyLookAheadDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_BODYLOOKAHEADDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_BODYLOOKAHEADDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCustomSailboatWindDirection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCustomSailboatWindDirection { static constexpr ::std::uintptr_t rva = 0xD88B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCustomSailboatWindDirection"; using Fn = Fn_get_HasCustomSailboatWindDirection; };
    ::System::Boolean get_HasCustomSailboatWindDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASCUSTOMSAILBOATWINDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASCUSTOMSAILBOATWINDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SailboatWindDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SailboatWindDirection { static constexpr ::std::uintptr_t rva = 0xD88B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SailboatWindDirection"; using Fn = Fn_get_SailboatWindDirection; };
    ::UnityEngine::Vector3 get_SailboatWindDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_SAILBOATWINDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_SAILBOATWINDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RacingDriveSettings = ::RPG::Client::RacingDriveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RacingDriveSettings { static constexpr ::std::uintptr_t rva = 0xD88B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RacingDriveSettings"; using Fn = Fn_get_RacingDriveSettings; };
    ::RPG::Client::RacingDriveConfig* get_RacingDriveSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_RACINGDRIVESETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RacingDriveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_RACINGDRIVESETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRacingBoostRings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRacingBoostRings { static constexpr ::std::uintptr_t rva = 0xD88B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRacingBoostRings"; using Fn = Fn_get_HasRacingBoostRings; };
    ::System::Boolean get_HasRacingBoostRings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTRINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTRINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RacingBoostMoveTriggerHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RacingBoostMoveTriggerHash { static constexpr ::std::uintptr_t rva = 0xD88B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RacingBoostMoveTriggerHash"; using Fn = Fn_get_RacingBoostMoveTriggerHash; };
    ::System::Int32 get_RacingBoostMoveTriggerHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTMOVETRIGGERHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTMOVETRIGGERHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRacingBoostSpeedConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRacingBoostSpeedConfig { static constexpr ::std::uintptr_t rva = 0xD88B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRacingBoostSpeedConfig"; using Fn = Fn_get_HasRacingBoostSpeedConfig; };
    ::System::Boolean get_HasRacingBoostSpeedConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTSPEEDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASRACINGBOOSTSPEEDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RacingBoostSpeedDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RacingBoostSpeedDuration { static constexpr ::std::uintptr_t rva = 0xD88B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RacingBoostSpeedDuration"; using Fn = Fn_get_RacingBoostSpeedDuration; };
    ::System::Single get_RacingBoostSpeedDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTSPEEDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTSPEEDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RacingBoostTriggerDistanceOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RacingBoostTriggerDistanceOffset { static constexpr ::std::uintptr_t rva = 0xD88B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RacingBoostTriggerDistanceOffset"; using Fn = Fn_get_RacingBoostTriggerDistanceOffset; };
    ::System::Single get_RacingBoostTriggerDistanceOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTTRIGGERDISTANCEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_RACINGBOOSTTRIGGERDISTANCEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD88BA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD88C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD88C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD88C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD88CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRacingTrackAnchor = ::MOKNEGNIBGI (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRacingTrackAnchor { static constexpr ::std::uintptr_t rva = 0xD88CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRacingTrackAnchor"; using Fn = Fn_GetRacingTrackAnchor; };
    ::MOKNEGNIBGI GetRacingTrackAnchor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MOKNEGNIBGI (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRacingTrackPosition = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetRacingTrackPosition { static constexpr ::std::uintptr_t rva = 0xD88D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRacingTrackPosition"; using Fn = Fn_GetRacingTrackPosition; };
    ::System::Void GetRacingTrackPosition(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETRACINGTRACKPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsRacingModeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRacingModeEnabled { static constexpr ::std::uintptr_t rva = 0xD88DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRacingModeEnabled"; using Fn = Fn_get_IsRacingModeEnabled; };
    ::System::Boolean get_IsRacingModeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_ISRACINGMODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_ISRACINGMODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRacingBoostRings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRacingBoostRings { static constexpr ::std::uintptr_t rva = 0xD88DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRacingBoostRings"; using Fn = Fn_InitRacingBoostRings; };
    ::System::Void InitRacingBoostRings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_INITRACINGBOOSTRINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_INITRACINGBOOSTRINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseRacingBoostRings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseRacingBoostRings { static constexpr ::std::uintptr_t rva = 0xD88C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseRacingBoostRings"; using Fn = Fn_ReleaseRacingBoostRings; };
    ::System::Void ReleaseRacingBoostRings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_RELEASERACINGBOOSTRINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_RELEASERACINGBOOSTRINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextRacingBoostRingIndex = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetNextRacingBoostRingIndex { static constexpr ::std::uintptr_t rva = 0xD88E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextRacingBoostRingIndex"; using Fn = Fn_GetNextRacingBoostRingIndex; };
    ::System::Int32 GetNextRacingBoostRingIndex(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETNEXTRACINGBOOSTRINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETNEXTRACINGBOOSTRINGINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetRacingBoostRingDistance = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryGetRacingBoostRingDistance { static constexpr ::std::uintptr_t rva = 0xD88E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRacingBoostRingDistance"; using Fn = Fn_TryGetRacingBoostRingDistance; };
    ::System::Boolean TryGetRacingBoostRingDistance(::System::Int32 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_TRYGETRACINGBOOSTRINGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_TRYGETRACINGBOOSTRINGDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerRacingBoostRing = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TriggerRacingBoostRing { static constexpr ::std::uintptr_t rva = 0xD88E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRacingBoostRing"; using Fn = Fn_TriggerRacingBoostRing; };
    ::System::Void TriggerRacingBoostRing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_TRIGGERRACINGBOOSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_TRIGGERRACINGBOOSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateRacingBoostSpeedMultiplier = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateRacingBoostSpeedMultiplier { static constexpr ::std::uintptr_t rva = 0xD88E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateRacingBoostSpeedMultiplier"; using Fn = Fn_EvaluateRacingBoostSpeedMultiplier; };
    ::System::Single EvaluateRacingBoostSpeedMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTSPEEDMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTSPEEDMULTIPLIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateRacingBoostTriggerDistance = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateRacingBoostTriggerDistance { static constexpr ::std::uintptr_t rva = 0xD88EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateRacingBoostTriggerDistance"; using Fn = Fn_EvaluateRacingBoostTriggerDistance; };
    ::System::Single EvaluateRacingBoostTriggerDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTTRIGGERDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_EVALUATERACINGBOOSTTRIGGERDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampRacingOffset = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampRacingOffset { static constexpr ::std::uintptr_t rva = 0xD88EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampRacingOffset"; using Fn = Fn_ClampRacingOffset; };
    ::System::Single ClampRacingOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_CLAMPRACINGOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_CLAMPRACINGOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRacingTurnStrength = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRacingTurnStrength { static constexpr ::std::uintptr_t rva = 0xD88EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRacingTurnStrength"; using Fn = Fn_GetRacingTurnStrength; };
    ::System::Single GetRacingTurnStrength(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETRACINGTURNSTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETRACINGTURNSTRENGTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOptimalRacingLineOffset = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetOptimalRacingLineOffset { static constexpr ::std::uintptr_t rva = 0xD88F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptimalRacingLineOffset"; using Fn = Fn_GetOptimalRacingLineOffset; };
    ::System::Single GetOptimalRacingLineOffset(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETOPTIMALRACINGLINEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETOPTIMALRACINGLINEOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MJKGJMCJBBB = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MJKGJMCJBBB { static constexpr ::std::uintptr_t rva = 0xD88F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJKGJMCJBBB"; using Fn = Fn_MJKGJMCJBBB; };
    ::System::Single MJKGJMCJBBB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_MJKGJMCJBBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_MJKGJMCJBBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HasBakedRacingLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBakedRacingLine { static constexpr ::std::uintptr_t rva = 0xD88F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBakedRacingLine"; using Fn = Fn_get_HasBakedRacingLine; };
    ::System::Boolean get_HasBakedRacingLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GET_HASBAKEDRACINGLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GET_HASBAKEDRACINGLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetBakedRacingLinePose = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetBakedRacingLinePose { static constexpr ::std::uintptr_t rva = 0xD88F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBakedRacingLinePose"; using Fn = Fn_TryGetBakedRacingLinePose; };
    ::System::Boolean TryGetBakedRacingLinePose(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_TRYGETBAKEDRACINGLINEPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_TRYGETBAKEDRACINGLINEPOSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBakedRacingLineLateralOffset = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetBakedRacingLineLateralOffset { static constexpr ::std::uintptr_t rva = 0xD890020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedRacingLineLateralOffset"; using Fn = Fn_GetBakedRacingLineLateralOffset; };
    ::System::Single GetBakedRacingLineLateralOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_GETBAKEDRACINGLINELATERALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_GETBAKEDRACINGLINELATERALOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIIPNNCMBO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EOIIPNNCMBO { static constexpr ::std::uintptr_t rva = 0xD890180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIIPNNCMBO"; using Fn = Fn_EOIIPNNCMBO; };
    ::System::Single EOIIPNNCMBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_EOIIPNNCMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_EOIIPNNCMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJJBNHJEFJK = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DJJBNHJEFJK { static constexpr ::std::uintptr_t rva = 0xD890270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJBNHJEFJK"; using Fn = Fn_DJJBNHJEFJK; };
    ::System::Int32 DJJBNHJEFJK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_DJJBNHJEFJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_DJJBNHJEFJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAOKDFNFBLM = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_FAOKDFNFBLM { static constexpr ::std::uintptr_t rva = 0xD88FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAOKDFNFBLM"; using Fn = Fn_FAOKDFNFBLM; };
    ::System::Boolean FAOKDFNFBLM(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_FAOKDFNFBLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_FAOKDFNFBLM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLFCPKOGJPG = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_NLFCPKOGJPG { static constexpr ::std::uintptr_t rva = 0xD88ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFCPKOGJPG"; using Fn = Fn_NLFCPKOGJPG; };
    ::System::Boolean NLFCPKOGJPG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_NLFCPKOGJPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_NLFCPKOGJPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JJONIPBPEBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJONIPBPEBJ { static constexpr ::std::uintptr_t rva = 0xD890420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJONIPBPEBJ"; using Fn = Fn_JJONIPBPEBJ; };
    ::System::Void JJONIPBPEBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_JJONIPBPEBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_JJONIPBPEBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLLAHFJFJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLLLAHFJFJG { static constexpr ::std::uintptr_t rva = 0xD890460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLLAHFJFJG"; using Fn = Fn_LLLLAHFJFJG; };
    ::System::Void LLLLAHFJFJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_LLLLAHFJFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_LLLLAHFJFJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGKDEAMIDEM = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGKDEAMIDEM { static constexpr ::std::uintptr_t rva = 0xD88B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKDEAMIDEM"; using Fn = Fn_AGKDEAMIDEM; };
    static ::System::Int32 AGKDEAMIDEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_AGKDEAMIDEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_AGKDEAMIDEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCCGHFPBNNL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCCGHFPBNNL { static constexpr ::std::uintptr_t rva = 0xD88C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGHFPBNNL"; using Fn = Fn_CCCGHFPBNNL; };
    ::System::Void CCCGHFPBNNL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEWAY_CCCGHFPBNNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEWAY_CCCGHFPBNNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineWay) == 0xE0, "AirlineWay size mismatch");
static_assert(offsetof(AirlineWay, tailMode) == 0x30, "AirlineWay.tailMode offset mismatch");
static_assert(offsetof(AirlineWay, width) == 0x34, "AirlineWay.width offset mismatch");
static_assert(offsetof(AirlineWay, enableRacingBehavior) == 0x38, "AirlineWay.enableRacingBehavior offset mismatch");
static_assert(offsetof(AirlineWay, racingDriveConfig) == 0x40, "AirlineWay.racingDriveConfig offset mismatch");
static_assert(offsetof(AirlineWay, racingBoostRingConfig) == 0x48, "AirlineWay.racingBoostRingConfig offset mismatch");
static_assert(offsetof(AirlineWay, fullSpeed) == 0x50, "AirlineWay.fullSpeed offset mismatch");
static_assert(offsetof(AirlineWay, variableSpeedRanges) == 0x58, "AirlineWay.variableSpeedRanges offset mismatch");
static_assert(offsetof(AirlineWay, variableScalePoints) == 0x60, "AirlineWay.variableScalePoints offset mismatch");
static_assert(offsetof(AirlineWay, stations) == 0x68, "AirlineWay.stations offset mismatch");
static_assert(offsetof(AirlineWay, subwayHiddenSegments) == 0x70, "AirlineWay.subwayHiddenSegments offset mismatch");
static_assert(offsetof(AirlineWay, leaveDissolvePointIndex) == 0x78, "AirlineWay.leaveDissolvePointIndex offset mismatch");
static_assert(offsetof(AirlineWay, leaveDissolvePlanet) == 0x80, "AirlineWay.leaveDissolvePlanet offset mismatch");
static_assert(offsetof(AirlineWay, enableWaterSurface) == 0x88, "AirlineWay.enableWaterSurface offset mismatch");
static_assert(offsetof(AirlineWay, waterSurfaceHeight) == 0x8C, "AirlineWay.waterSurfaceHeight offset mismatch");
static_assert(offsetof(AirlineWay, enableTurnSpeedControl) == 0x90, "AirlineWay.enableTurnSpeedControl offset mismatch");
static_assert(offsetof(AirlineWay, turnSpeedLookAheadNear) == 0x94, "AirlineWay.turnSpeedLookAheadNear offset mismatch");
static_assert(offsetof(AirlineWay, turnSpeedLookAheadFar) == 0x98, "AirlineWay.turnSpeedLookAheadFar offset mismatch");
static_assert(offsetof(AirlineWay, turnSpeedCurve) == 0xA0, "AirlineWay.turnSpeedCurve offset mismatch");
static_assert(offsetof(AirlineWay, bodyLookAheadDistance) == 0xA8, "AirlineWay.bodyLookAheadDistance offset mismatch");
static_assert(offsetof(AirlineWay, sailboatWindDirection) == 0xAC, "AirlineWay.sailboatWindDirection offset mismatch");
static_assert(offsetof(AirlineWay, m_LeaveDissolvePoint_k_u_BackingField) == 0xB4, "AirlineWay.m_LeaveDissolvePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(AirlineWay, _bakedRacingLinePoints) == 0xB8, "AirlineWay._bakedRacingLinePoints offset mismatch");
static_assert(offsetof(AirlineWay, _bakedRacingLinePointSpacing) == 0xC0, "AirlineWay._bakedRacingLinePointSpacing offset mismatch");
static_assert(offsetof(AirlineWay, BOACCCCFJEE) == 0xC8, "AirlineWay.BOACCCCFJEE offset mismatch");
static_assert(offsetof(AirlineWay, ACAKGFGOKJK) == 0xD0, "AirlineWay.ACAKGFGOKJK offset mismatch");
static_assert(offsetof(AirlineWay, DHIJHMHAHCI) == 0xD8, "AirlineWay.DHIJHMHAHCI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
