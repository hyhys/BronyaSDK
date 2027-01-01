#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/Airline.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAirlineMoorState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRLINESTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xD88B300)
#define RPG_CLIENT_AIRLINESTATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xD88B460)
#define RPG_CLIENT_AIRLINESTATION_GET_AIRSHIP_OFFSET UNITYSDK_OFFSET(0xD888D50)
#define RPG_CLIENT_AIRLINESTATION_GET_ISMOORINGTRANSITION_OFFSET UNITYSDK_OFFSET(0xD888D60)
#define RPG_CLIENT_AIRLINESTATION_GET_MOORENTERPOINT_OFFSET UNITYSDK_OFFSET(0xD888EE0)
#define RPG_CLIENT_AIRLINESTATION_GET_MOOREXITPOINT_OFFSET UNITYSDK_OFFSET(0xD888F80)
#define RPG_CLIENT_AIRLINESTATION_GET_REQUESTMOOR_OFFSET UNITYSDK_OFFSET(0xD889020)
#define RPG_CLIENT_AIRLINESTATION_GET_REQUESTBACK_OFFSET UNITYSDK_OFFSET(0xD889080)
#define RPG_CLIENT_AIRLINESTATION_GET_ISMOOREDSTATE_OFFSET UNITYSDK_OFFSET(0xD8890F0)
#define RPG_CLIENT_AIRLINESTATION_INIT_OFFSET UNITYSDK_OFFSET(0xD889140)
#define RPG_CLIENT_AIRLINESTATION_SETAIRSHIP_OFFSET UNITYSDK_OFFSET(0xD8891C0)
#define RPG_CLIENT_AIRLINESTATION_TICK_OFFSET UNITYSDK_OFFSET(0xD8892D0)
#define RPG_CLIENT_AIRLINESTATION_GETCURRENTTRANSITIONPOSITION_OFFSET UNITYSDK_OFFSET(0xD88ADC0)
#define RPG_CLIENT_AIRLINESTATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xD88AEC0)
#define RPG_CLIENT_AIRLINESTATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD88B2A0)

namespace RPG::Client {
namespace offsets {
struct AirlineStation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62184u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isMoorHorizontal = 0x30u;
    static constexpr ::std::size_t kField_moorEnterPointIndex = 0x34u;
    static constexpr ::std::size_t kField_moorTransitionEnterPointIndex = 0x38u;
    static constexpr ::std::size_t kField_moorExitPointIndex = 0x3Cu;
    static constexpr ::std::size_t kField_moorTransitionExitPointIndex = 0x40u;
    static constexpr ::std::size_t kField_mooredToStationTiltCurve = 0x48u;
    static constexpr ::std::size_t kField_enterStationVerticalTiltCurve = 0x50u;
    static constexpr ::std::size_t kField_exitStationVerticalTiltCurve = 0x58u;
    static constexpr ::std::size_t kField_stationPoint = 0x60u;
    static constexpr ::std::size_t kField_mooredToStationDuration = 0x68u;
    static constexpr ::std::size_t kField_stationWaitDuration = 0x6Cu;
    static constexpr ::std::size_t kField_mooredStopEventNormalizedTime = 0x70u;
    static constexpr ::std::size_t kField_mooredEnterStationCurve = 0x78u;
    static constexpr ::std::size_t kField_mooredExitStationCurve = 0x80u;
    static constexpr ::std::size_t kField_mooringRequestTimeRange = 0x88u;
    static constexpr ::std::size_t kField_JFJPIBHCGNK = 0x90u;
    static constexpr ::std::size_t kField_LBBIIBDKOKI = 0x98u;
    static constexpr ::std::size_t kField_EKBLJDFIHAC = 0x9Cu;
    static constexpr ::std::size_t kField_ANCCFCLMLKH = 0xA0u;
    static constexpr ::std::size_t kField_FPGLMKDOPPG = 0xA4u;
    static constexpr ::std::size_t kField_EHHCPMFKNKP = 0xA8u;
    static constexpr ::std::size_t kField_EHKCBIBNLHK = 0xB0u;
    static constexpr ::std::size_t kField_FBMHAAKGMPJ = 0xB4u;
    static constexpr ::std::uint32_t kStatic_LerpCurve = 0x49190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88B300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD88B460u;
    static constexpr ::std::uintptr_t kRva_get_Airship = 0xD888D50u;
    static constexpr ::std::uintptr_t kRva_get_IsMooringTransition = 0xD888D60u;
    static constexpr ::std::uintptr_t kRva_get_MoorEnterPoint = 0xD888EE0u;
    static constexpr ::std::uintptr_t kRva_get_MoorExitPoint = 0xD888F80u;
    static constexpr ::std::uintptr_t kRva_get_RequestMoor = 0xD889020u;
    static constexpr ::std::uintptr_t kRva_get_RequestBack = 0xD889080u;
    static constexpr ::std::uintptr_t kRva_get_IsMooredState = 0xD8890F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD889140u;
    static constexpr ::std::uintptr_t kRva_SetAirship = 0xD8891C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD8892D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTransitionPosition = 0xD88ADC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD88AEC0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD88B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineStation_TypeDefinitionIndex = 62184u;
#pragma pack(push, 1)
class AirlineStation : public ::RPG::Client::Airline {
public:
    ::System::Boolean isMoorHorizontal; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 moorEnterPointIndex; // 0x34
    ::System::Int32 moorTransitionEnterPointIndex; // 0x38
    ::System::Int32 moorExitPointIndex; // 0x3C
    ::System::Int32 moorTransitionExitPointIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::AnimationCurve* mooredToStationTiltCurve; // 0x48
    ::UnityEngine::AnimationCurve* enterStationVerticalTiltCurve; // 0x50
    ::UnityEngine::AnimationCurve* exitStationVerticalTiltCurve; // 0x58
    ::UnityEngine::Transform* stationPoint; // 0x60
    ::System::Single mooredToStationDuration; // 0x68
    ::System::Single stationWaitDuration; // 0x6C
    ::System::Single mooredStopEventNormalizedTime; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::AnimationCurve* mooredEnterStationCurve; // 0x78
    ::UnityEngine::AnimationCurve* mooredExitStationCurve; // 0x80
    ::UnityEngine::Vector2 mooringRequestTimeRange; // 0x88
    ::DBCCLMILLOB* JFJPIBHCGNK; // 0x90
    ::System::Single LBBIIBDKOKI; // 0x98
    ::System::Single EKBLJDFIHAC; // 0x9C
    ::System::Single ANCCFCLMLKH; // 0xA0
    ::RPG::Client::EAirlineMoorState FPGLMKDOPPG; // 0xA4
    ::NBJNPBNNLBH* EHHCPMFKNKP; // 0xA8
    ::System::Single EHKCBIBNLHK; // 0xB0
    ::System::Single FBMHAAKGMPJ; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AnimationCurve** StaticGet_LerpCurve() noexcept {
        return reinterpret_cast<::UnityEngine::AnimationCurve**>(::Il2CppClass::GetStaticFieldFromIndex(AirlineStation_TypeDefinitionIndex, 0x49190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD88B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Airship = ::NBJNPBNNLBH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Airship { static constexpr ::std::uintptr_t rva = 0xD888D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Airship"; using Fn = Fn_get_Airship; };
    ::NBJNPBNNLBH* get_Airship(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_AIRSHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBJNPBNNLBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_AIRSHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMooringTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMooringTransition { static constexpr ::std::uintptr_t rva = 0xD888D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMooringTransition"; using Fn = Fn_get_IsMooringTransition; };
    ::System::Boolean get_IsMooringTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_ISMOORINGTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_ISMOORINGTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoorEnterPoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoorEnterPoint { static constexpr ::std::uintptr_t rva = 0xD888EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoorEnterPoint"; using Fn = Fn_get_MoorEnterPoint; };
    ::System::Single get_MoorEnterPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_MOORENTERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_MOORENTERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoorExitPoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoorExitPoint { static constexpr ::std::uintptr_t rva = 0xD888F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoorExitPoint"; using Fn = Fn_get_MoorExitPoint; };
    ::System::Single get_MoorExitPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_MOOREXITPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_MOOREXITPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequestMoor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestMoor { static constexpr ::std::uintptr_t rva = 0xD889020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestMoor"; using Fn = Fn_get_RequestMoor; };
    ::System::Boolean get_RequestMoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_REQUESTMOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_REQUESTMOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequestBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestBack { static constexpr ::std::uintptr_t rva = 0xD889080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestBack"; using Fn = Fn_get_RequestBack; };
    ::System::Boolean get_RequestBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_REQUESTBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_REQUESTBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMooredState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMooredState { static constexpr ::std::uintptr_t rva = 0xD8890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMooredState"; using Fn = Fn_get_IsMooredState; };
    ::System::Boolean get_IsMooredState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GET_ISMOOREDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GET_ISMOOREDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::DBCCLMILLOB*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD889140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::DBCCLMILLOB* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBCCLMILLOB*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAirship = ::System::Void (*)(void*, ::NBJNPBNNLBH*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAirship { static constexpr ::std::uintptr_t rva = 0xD8891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAirship"; using Fn = Fn_SetAirship; };
    ::System::Void SetAirship(::NBJNPBNNLBH* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_SETAIRSHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBJNPBNNLBH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_SETAIRSHIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD8892D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentTransitionPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTransitionPosition { static constexpr ::std::uintptr_t rva = 0xD88ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTransitionPosition"; using Fn = Fn_GetCurrentTransitionPosition; };
    ::UnityEngine::Vector3 GetCurrentTransitionPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_GETCURRENTTRANSITIONPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_GETCURRENTTRANSITIONPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD88AEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD88B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineStation) == 0xB8, "AirlineStation size mismatch");
static_assert(offsetof(AirlineStation, isMoorHorizontal) == 0x30, "AirlineStation.isMoorHorizontal offset mismatch");
static_assert(offsetof(AirlineStation, moorEnterPointIndex) == 0x34, "AirlineStation.moorEnterPointIndex offset mismatch");
static_assert(offsetof(AirlineStation, moorTransitionEnterPointIndex) == 0x38, "AirlineStation.moorTransitionEnterPointIndex offset mismatch");
static_assert(offsetof(AirlineStation, moorExitPointIndex) == 0x3C, "AirlineStation.moorExitPointIndex offset mismatch");
static_assert(offsetof(AirlineStation, moorTransitionExitPointIndex) == 0x40, "AirlineStation.moorTransitionExitPointIndex offset mismatch");
static_assert(offsetof(AirlineStation, mooredToStationTiltCurve) == 0x48, "AirlineStation.mooredToStationTiltCurve offset mismatch");
static_assert(offsetof(AirlineStation, enterStationVerticalTiltCurve) == 0x50, "AirlineStation.enterStationVerticalTiltCurve offset mismatch");
static_assert(offsetof(AirlineStation, exitStationVerticalTiltCurve) == 0x58, "AirlineStation.exitStationVerticalTiltCurve offset mismatch");
static_assert(offsetof(AirlineStation, stationPoint) == 0x60, "AirlineStation.stationPoint offset mismatch");
static_assert(offsetof(AirlineStation, mooredToStationDuration) == 0x68, "AirlineStation.mooredToStationDuration offset mismatch");
static_assert(offsetof(AirlineStation, stationWaitDuration) == 0x6C, "AirlineStation.stationWaitDuration offset mismatch");
static_assert(offsetof(AirlineStation, mooredStopEventNormalizedTime) == 0x70, "AirlineStation.mooredStopEventNormalizedTime offset mismatch");
static_assert(offsetof(AirlineStation, mooredEnterStationCurve) == 0x78, "AirlineStation.mooredEnterStationCurve offset mismatch");
static_assert(offsetof(AirlineStation, mooredExitStationCurve) == 0x80, "AirlineStation.mooredExitStationCurve offset mismatch");
static_assert(offsetof(AirlineStation, mooringRequestTimeRange) == 0x88, "AirlineStation.mooringRequestTimeRange offset mismatch");
static_assert(offsetof(AirlineStation, JFJPIBHCGNK) == 0x90, "AirlineStation.JFJPIBHCGNK offset mismatch");
static_assert(offsetof(AirlineStation, LBBIIBDKOKI) == 0x98, "AirlineStation.LBBIIBDKOKI offset mismatch");
static_assert(offsetof(AirlineStation, EKBLJDFIHAC) == 0x9C, "AirlineStation.EKBLJDFIHAC offset mismatch");
static_assert(offsetof(AirlineStation, ANCCFCLMLKH) == 0xA0, "AirlineStation.ANCCFCLMLKH offset mismatch");
static_assert(offsetof(AirlineStation, FPGLMKDOPPG) == 0xA4, "AirlineStation.FPGLMKDOPPG offset mismatch");
static_assert(offsetof(AirlineStation, EHHCPMFKNKP) == 0xA8, "AirlineStation.EHHCPMFKNKP offset mismatch");
static_assert(offsetof(AirlineStation, EHKCBIBNLHK) == 0xB0, "AirlineStation.EHKCBIBNLHK offset mismatch");
static_assert(offsetof(AirlineStation, FBMHAAKGMPJ) == 0xB4, "AirlineStation.FBMHAAKGMPJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
