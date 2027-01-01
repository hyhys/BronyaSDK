#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRSHIPCARAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD89A3F0)
#define RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOPLAYER_OFFSET UNITYSDK_OFFSET(0xD899800)
#define RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOPLAYER_OFFSET UNITYSDK_OFFSET(0xD899810)
#define RPG_CLIENT_AIRSHIPCARAUDIO_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xD899820)
#define RPG_CLIENT_AIRSHIPCARAUDIO_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xD899830)
#define RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOTANGENT_OFFSET UNITYSDK_OFFSET(0xD899840)
#define RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOTANGENT_OFFSET UNITYSDK_OFFSET(0xD899850)
#define RPG_CLIENT_AIRSHIPCARAUDIO_GET_ENABLELISTENER_OFFSET UNITYSDK_OFFSET(0xD899860)
#define RPG_CLIENT_AIRSHIPCARAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD899870)
#define RPG_CLIENT_AIRSHIPCARAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD899B40)
#define RPG_CLIENT_AIRSHIPCARAUDIO_INIT_OFFSET UNITYSDK_OFFSET(0xD8998D0)
#define RPG_CLIENT_AIRSHIPCARAUDIO_UNINIT_OFFSET UNITYSDK_OFFSET(0xD899C40)
#define RPG_CLIENT_AIRSHIPCARAUDIO_TICK_OFFSET UNITYSDK_OFFSET(0xD899D50)
#define RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERAVOID_OFFSET UNITYSDK_OFFSET(0xD89A0C0)
#define RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSTARTUP_OFFSET UNITYSDK_OFFSET(0xD89A1D0)
#define RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSHUTDOWN_OFFSET UNITYSDK_OFFSET(0xD89A2E0)

namespace RPG::Client {
namespace offsets {
struct AirshipCarAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62226u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startListenDistance = 0x18u;
    static constexpr ::std::size_t kField_stopListenDistance = 0x1Cu;
    static constexpr ::std::size_t kField_maxListenTangentDistance = 0x20u;
    static constexpr ::std::size_t kField_typeGroupName = 0x28u;
    static constexpr ::std::size_t kField_typeSwitchName = 0x30u;
    static constexpr ::std::size_t kField_drivingLoopEvent = 0x38u;
    static constexpr ::std::size_t kField_drivingAvoidEvent = 0x40u;
    static constexpr ::std::size_t kField_drivingStartEvent = 0x48u;
    static constexpr ::std::size_t kField_drivingStopEvent = 0x50u;
    static constexpr ::std::size_t kField_drivingHide = 0x58u;
    static constexpr ::std::size_t kField_drivingShow = 0x60u;
    static constexpr ::std::size_t kField_drivingSpeedRTPC = 0x68u;
    static constexpr ::std::size_t kField_drivingTangentDistanceRTPC = 0x70u;
    static constexpr ::std::size_t kField_m_DistanceToPlayer_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Speed_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_DistanceToTangent_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_FJAGHJAJJGP = 0x84u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89A3F0u;
    static constexpr ::std::uintptr_t kRva_get_DistanceToPlayer = 0xD899800u;
    static constexpr ::std::uintptr_t kRva_set_DistanceToPlayer = 0xD899810u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xD899820u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xD899830u;
    static constexpr ::std::uintptr_t kRva_get_DistanceToTangent = 0xD899840u;
    static constexpr ::std::uintptr_t kRva_set_DistanceToTangent = 0xD899850u;
    static constexpr ::std::uintptr_t kRva_get_EnableListener = 0xD899860u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD899870u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD899B40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8998D0u;
    static constexpr ::std::uintptr_t kRva_Uninit = 0xD899C40u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD899D50u;
    static constexpr ::std::uintptr_t kRva_TriggerAvoid = 0xD89A0C0u;
    static constexpr ::std::uintptr_t kRva_TriggerStartup = 0xD89A1D0u;
    static constexpr ::std::uintptr_t kRva_TriggerShutdown = 0xD89A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarAudio_TypeDefinitionIndex = 62226u;
#pragma pack(push, 1)
class AirshipCarAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single startListenDistance; // 0x18
    ::System::Single stopListenDistance; // 0x1C
    ::System::Single maxListenTangentDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* typeGroupName; // 0x28
    ::System::String* typeSwitchName; // 0x30
    ::System::String* drivingLoopEvent; // 0x38
    ::System::String* drivingAvoidEvent; // 0x40
    ::System::String* drivingStartEvent; // 0x48
    ::System::String* drivingStopEvent; // 0x50
    ::System::String* drivingHide; // 0x58
    ::System::String* drivingShow; // 0x60
    ::System::String* drivingSpeedRTPC; // 0x68
    ::System::String* drivingTangentDistanceRTPC; // 0x70
    ::System::Single m_DistanceToPlayer_k_u_BackingField; // 0x78
    ::System::Single m_Speed_k_u_BackingField; // 0x7C
    ::System::Single m_DistanceToTangent_k_u_BackingField; // 0x80
    ::System::Boolean FJAGHJAJJGP; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::DJPBNHAADAF* CPIIOIPAAKK; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DistanceToPlayer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceToPlayer { static constexpr ::std::uintptr_t rva = 0xD899800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceToPlayer"; using Fn = Fn_get_DistanceToPlayer; };
    ::System::Single get_DistanceToPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceToPlayer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceToPlayer { static constexpr ::std::uintptr_t rva = 0xD899810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceToPlayer"; using Fn = Fn_set_DistanceToPlayer; };
    ::System::Void set_DistanceToPlayer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xD899820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xD899830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceToTangent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceToTangent { static constexpr ::std::uintptr_t rva = 0xD899840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceToTangent"; using Fn = Fn_get_DistanceToTangent; };
    ::System::Single get_DistanceToTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_GET_DISTANCETOTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceToTangent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceToTangent { static constexpr ::std::uintptr_t rva = 0xD899850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceToTangent"; using Fn = Fn_set_DistanceToTangent; };
    ::System::Void set_DistanceToTangent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_SET_DISTANCETOTANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableListener = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableListener { static constexpr ::std::uintptr_t rva = 0xD899860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableListener"; using Fn = Fn_get_EnableListener; };
    ::System::Boolean get_EnableListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_GET_ENABLELISTENER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_GET_ENABLELISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD899870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD899B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::DJPBNHAADAF*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8998D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::DJPBNHAADAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJPBNHAADAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Uninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Uninit { static constexpr ::std::uintptr_t rva = 0xD899C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uninit"; using Fn = Fn_Uninit; };
    ::System::Void Uninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD899D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerAvoid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAvoid { static constexpr ::std::uintptr_t rva = 0xD89A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAvoid"; using Fn = Fn_TriggerAvoid; };
    ::System::Void TriggerAvoid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERAVOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERAVOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerStartup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerStartup { static constexpr ::std::uintptr_t rva = 0xD89A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStartup"; using Fn = Fn_TriggerStartup; };
    ::System::Void TriggerStartup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSTARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSTARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerShutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerShutdown { static constexpr ::std::uintptr_t rva = 0xD89A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerShutdown"; using Fn = Fn_TriggerShutdown; };
    ::System::Void TriggerShutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARAUDIO_TRIGGERSHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarAudio) == 0x90, "AirshipCarAudio size mismatch");
static_assert(offsetof(AirshipCarAudio, startListenDistance) == 0x18, "AirshipCarAudio.startListenDistance offset mismatch");
static_assert(offsetof(AirshipCarAudio, stopListenDistance) == 0x1C, "AirshipCarAudio.stopListenDistance offset mismatch");
static_assert(offsetof(AirshipCarAudio, maxListenTangentDistance) == 0x20, "AirshipCarAudio.maxListenTangentDistance offset mismatch");
static_assert(offsetof(AirshipCarAudio, typeGroupName) == 0x28, "AirshipCarAudio.typeGroupName offset mismatch");
static_assert(offsetof(AirshipCarAudio, typeSwitchName) == 0x30, "AirshipCarAudio.typeSwitchName offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingLoopEvent) == 0x38, "AirshipCarAudio.drivingLoopEvent offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingAvoidEvent) == 0x40, "AirshipCarAudio.drivingAvoidEvent offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingStartEvent) == 0x48, "AirshipCarAudio.drivingStartEvent offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingStopEvent) == 0x50, "AirshipCarAudio.drivingStopEvent offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingHide) == 0x58, "AirshipCarAudio.drivingHide offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingShow) == 0x60, "AirshipCarAudio.drivingShow offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingSpeedRTPC) == 0x68, "AirshipCarAudio.drivingSpeedRTPC offset mismatch");
static_assert(offsetof(AirshipCarAudio, drivingTangentDistanceRTPC) == 0x70, "AirshipCarAudio.drivingTangentDistanceRTPC offset mismatch");
static_assert(offsetof(AirshipCarAudio, m_DistanceToPlayer_k_u_BackingField) == 0x78, "AirshipCarAudio.m_DistanceToPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCarAudio, m_Speed_k_u_BackingField) == 0x7C, "AirshipCarAudio.m_Speed_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCarAudio, m_DistanceToTangent_k_u_BackingField) == 0x80, "AirshipCarAudio.m_DistanceToTangent_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCarAudio, FJAGHJAJJGP) == 0x84, "AirshipCarAudio.FJAGHJAJJGP offset mismatch");
static_assert(offsetof(AirshipCarAudio, CPIIOIPAAKK) == 0x88, "AirshipCarAudio.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
