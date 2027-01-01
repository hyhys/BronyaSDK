#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airline.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineSubwayWay__DoorSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F0340)
#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_GET_STOPDISTANCE_OFFSET UNITYSDK_OFFSET(0xF5EFFE0)
#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SET_STOPDISTANCE_OFFSET UNITYSDK_OFFSET(0xF5EFFF0)
#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_AWAKE_OFFSET UNITYSDK_OFFSET(0xF5F0000)
#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SAMPLESTOPPINGDURATION_OFFSET UNITYSDK_OFFSET(0xF5F00B0)
#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_TRYGETSTOPROTATION_OFFSET UNITYSDK_OFFSET(0xF5F0180)

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88425u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stoppingDuration = 0x30u;
    static constexpr ::std::size_t kField_randomizeStoppingDuration = 0x34u;
    static constexpr ::std::size_t kField_stoppingDurationRange = 0x38u;
    static constexpr ::std::size_t kField_stopIndex = 0x40u;
    static constexpr ::std::size_t kField_useStopRotation = 0x44u;
    static constexpr ::std::size_t kField_stopRotation = 0x48u;
    static constexpr ::std::size_t kField_stopRotationBlendDistance = 0x54u;
    static constexpr ::std::size_t kField_enterCurve = 0x58u;
    static constexpr ::std::size_t kField_enterDuration = 0x60u;
    static constexpr ::std::size_t kField_exitCurve = 0x68u;
    static constexpr ::std::size_t kField_exitDuration = 0x70u;
    static constexpr ::std::size_t kField_arrivedDuration = 0x74u;
    static constexpr ::std::size_t kField_pedestrianMotionDuration = 0x78u;
    static constexpr ::std::size_t kField_subwayStationName = 0x80u;
    static constexpr ::std::size_t kField_subwayDoorSignName = 0x88u;
    static constexpr ::std::size_t kField_OpenDoorSide = 0x90u;
    static constexpr ::std::size_t kField_arrivalAudioEvent = 0x98u;
    static constexpr ::std::size_t kField_exitAudioEvent = 0xA0u;
    static constexpr ::std::size_t kField_memberConfigs = 0xA8u;
    static constexpr ::std::size_t kField_FCVName_Waitting = 0xB0u;
    static constexpr ::std::size_t kField_m_StopDistance_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F0340u;
    static constexpr ::std::uintptr_t kRva_get_StopDistance = 0xF5EFFE0u;
    static constexpr ::std::uintptr_t kRva_set_StopDistance = 0xF5EFFF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF5F0000u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_SampleStoppingDuration = 0xF5F00B0u;
    static constexpr ::std::uintptr_t kRva_TryGetStopRotation = 0xF5F0180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay_TypeDefinitionIndex = 88425u;
#pragma pack(push, 1)
class AirlineSubwayWay : public ::RPG::Client::Airline {
public:
    using DoorSide = ::RPG::Client::Subway::AirlineSubwayWay__DoorSide;
    using MemberConfig = ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig;
    using BatchAnimationMemberConfig = ::RPG::Client::Subway::AirlineSubwayWay__BatchAnimationMemberConfig;
    using BatchAnimationInfo = ::RPG::Client::Subway::AirlineSubwayWay__BatchAnimationInfo;
    using MemberRandomConfig = ::RPG::Client::Subway::AirlineSubwayWay__MemberRandomConfig;
    using PossessionConfig = ::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig;
    ::System::Single stoppingDuration; // 0x30
    ::System::Boolean randomizeStoppingDuration; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Vector2 stoppingDurationRange; // 0x38
    ::System::Int32 stopIndex; // 0x40
    ::System::Boolean useStopRotation; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 stopRotation; // 0x48
    ::System::Single stopRotationBlendDistance; // 0x54
    ::UnityEngine::AnimationCurve* enterCurve; // 0x58
    ::System::Single enterDuration; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* exitCurve; // 0x68
    ::System::Single exitDuration; // 0x70
    ::System::Single arrivedDuration; // 0x74
    ::System::Single pedestrianMotionDuration; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* subwayStationName; // 0x80
    ::System::String* subwayDoorSignName; // 0x88
    ::RPG::Client::Subway::AirlineSubwayWay__DoorSide OpenDoorSide; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* arrivalAudioEvent; // 0x98
    ::System::String* exitAudioEvent; // 0xA0
    ::Il2CppArray<::RPG::Client::Subway::AirlineSubwayWay__MemberConfig*>* memberConfigs; // 0xA8
    ::System::String* FCVName_Waitting; // 0xB0
    ::System::Single m_StopDistance_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StopDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopDistance { static constexpr ::std::uintptr_t rva = 0xF5EFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopDistance"; using Fn = Fn_get_StopDistance; };
    ::System::Single get_StopDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_GET_STOPDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_GET_STOPDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StopDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StopDistance { static constexpr ::std::uintptr_t rva = 0xF5EFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StopDistance"; using Fn = Fn_set_StopDistance; };
    ::System::Void set_StopDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SET_STOPDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SET_STOPDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF5F0000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SampleStoppingDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SampleStoppingDuration { static constexpr ::std::uintptr_t rva = 0xF5F00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleStoppingDuration"; using Fn = Fn_SampleStoppingDuration; };
    ::System::Single SampleStoppingDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SAMPLESTOPPINGDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_SAMPLESTOPPINGDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStopRotation = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_TryGetStopRotation { static constexpr ::std::uintptr_t rva = 0xF5F0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStopRotation"; using Fn = Fn_TryGetStopRotation; };
    ::System::Boolean TryGetStopRotation(::System::Single a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_TRYGETSTOPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_TRYGETSTOPROTATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay) == 0xC0, "AirlineSubwayWay size mismatch");
static_assert(offsetof(AirlineSubwayWay, stoppingDuration) == 0x30, "AirlineSubwayWay.stoppingDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, randomizeStoppingDuration) == 0x34, "AirlineSubwayWay.randomizeStoppingDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, stoppingDurationRange) == 0x38, "AirlineSubwayWay.stoppingDurationRange offset mismatch");
static_assert(offsetof(AirlineSubwayWay, stopIndex) == 0x40, "AirlineSubwayWay.stopIndex offset mismatch");
static_assert(offsetof(AirlineSubwayWay, useStopRotation) == 0x44, "AirlineSubwayWay.useStopRotation offset mismatch");
static_assert(offsetof(AirlineSubwayWay, stopRotation) == 0x48, "AirlineSubwayWay.stopRotation offset mismatch");
static_assert(offsetof(AirlineSubwayWay, stopRotationBlendDistance) == 0x54, "AirlineSubwayWay.stopRotationBlendDistance offset mismatch");
static_assert(offsetof(AirlineSubwayWay, enterCurve) == 0x58, "AirlineSubwayWay.enterCurve offset mismatch");
static_assert(offsetof(AirlineSubwayWay, enterDuration) == 0x60, "AirlineSubwayWay.enterDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, exitCurve) == 0x68, "AirlineSubwayWay.exitCurve offset mismatch");
static_assert(offsetof(AirlineSubwayWay, exitDuration) == 0x70, "AirlineSubwayWay.exitDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, arrivedDuration) == 0x74, "AirlineSubwayWay.arrivedDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, pedestrianMotionDuration) == 0x78, "AirlineSubwayWay.pedestrianMotionDuration offset mismatch");
static_assert(offsetof(AirlineSubwayWay, subwayStationName) == 0x80, "AirlineSubwayWay.subwayStationName offset mismatch");
static_assert(offsetof(AirlineSubwayWay, subwayDoorSignName) == 0x88, "AirlineSubwayWay.subwayDoorSignName offset mismatch");
static_assert(offsetof(AirlineSubwayWay, OpenDoorSide) == 0x90, "AirlineSubwayWay.OpenDoorSide offset mismatch");
static_assert(offsetof(AirlineSubwayWay, arrivalAudioEvent) == 0x98, "AirlineSubwayWay.arrivalAudioEvent offset mismatch");
static_assert(offsetof(AirlineSubwayWay, exitAudioEvent) == 0xA0, "AirlineSubwayWay.exitAudioEvent offset mismatch");
static_assert(offsetof(AirlineSubwayWay, memberConfigs) == 0xA8, "AirlineSubwayWay.memberConfigs offset mismatch");
static_assert(offsetof(AirlineSubwayWay, FCVName_Waitting) == 0xB0, "AirlineSubwayWay.FCVName_Waitting offset mismatch");
static_assert(offsetof(AirlineSubwayWay, m_StopDistance_k_u_BackingField) == 0xB8, "AirlineSubwayWay.m_StopDistance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
