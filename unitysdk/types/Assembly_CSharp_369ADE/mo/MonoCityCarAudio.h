#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE11E00)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDE10F90)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE11250)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_STARTUP_OFFSET UNITYSDK_OFFSET(0xDE10FF0)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0xDE11350)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_UPDATEEVENT_OFFSET UNITYSDK_OFFSET(0xDE11460)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTBLOCKEVENT_OFFSET UNITYSDK_OFFSET(0xDE11800)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTDETECTEVENT_OFFSET UNITYSDK_OFFSET(0xDE11900)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTSTARTEVENT_OFFSET UNITYSDK_OFFSET(0xDE11A00)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLEEVENT_OFFSET UNITYSDK_OFFSET(0xDE11B00)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLESTOPEVENT_OFFSET UNITYSDK_OFFSET(0xDE11C00)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTROADRAGEEVENT_OFFSET UNITYSDK_OFFSET(0xDE11D00)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88452u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startListenDistance = 0x18u;
    static constexpr ::std::size_t kField_stopListenDistance = 0x1Cu;
    static constexpr ::std::size_t kField_maxListenTangentDistance = 0x20u;
    static constexpr ::std::size_t kField_typeGroupName = 0x28u;
    static constexpr ::std::size_t kField_typeSwitchName = 0x30u;
    static constexpr ::std::size_t kField_drivingLoopEvent = 0x38u;
    static constexpr ::std::size_t kField_drivingHornEvent = 0x40u;
    static constexpr ::std::size_t kField_drivingStopEvent = 0x48u;
    static constexpr ::std::size_t kField_drivingHide = 0x50u;
    static constexpr ::std::size_t kField_drivingShow = 0x58u;
    static constexpr ::std::size_t kField_drivingSpeedRTPC = 0x60u;
    static constexpr ::std::size_t kField_drivingTangentDistanceRTPC = 0x68u;
    static constexpr ::std::size_t kField_drivingSkidEvent = 0x70u;
    static constexpr ::std::size_t kField_drivingStartEvent = 0x78u;
    static constexpr ::std::size_t kField_drivingIdleEvent = 0x80u;
    static constexpr ::std::size_t kField_drivingIdleStopEvent = 0x88u;
    static constexpr ::std::size_t kField_drivingRageEvent = 0x90u;
    static constexpr ::std::size_t kField_INPBFPJGHGC = 0x98u;
    static constexpr ::std::size_t kField_LMCBEIHGLDF = 0x9Cu;
    static constexpr ::std::size_t kField_PBNPILAJKIE = 0xA0u;
    static constexpr ::std::size_t kField_GLAMBNMCHCC = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE11E00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDE10F90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE11250u;
    static constexpr ::std::uintptr_t kRva_Startup = 0xDE10FF0u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0xDE11350u;
    static constexpr ::std::uintptr_t kRva_UpdateEvent = 0xDE11460u;
    static constexpr ::std::uintptr_t kRva_PostBlockEvent = 0xDE11800u;
    static constexpr ::std::uintptr_t kRva_PostDetectEvent = 0xDE11900u;
    static constexpr ::std::uintptr_t kRva_PostStartEvent = 0xDE11A00u;
    static constexpr ::std::uintptr_t kRva_PostIdleEvent = 0xDE11B00u;
    static constexpr ::std::uintptr_t kRva_PostIdleStopEvent = 0xDE11C00u;
    static constexpr ::std::uintptr_t kRva_PostRoadRageEvent = 0xDE11D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarAudio_TypeDefinitionIndex = 88452u;
#pragma pack(push, 1)
class MonoCityCarAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single startListenDistance; // 0x18
    ::System::Single stopListenDistance; // 0x1C
    ::System::Single maxListenTangentDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* typeGroupName; // 0x28
    ::System::String* typeSwitchName; // 0x30
    ::System::String* drivingLoopEvent; // 0x38
    ::System::String* drivingHornEvent; // 0x40
    ::System::String* drivingStopEvent; // 0x48
    ::System::String* drivingHide; // 0x50
    ::System::String* drivingShow; // 0x58
    ::System::String* drivingSpeedRTPC; // 0x60
    ::System::String* drivingTangentDistanceRTPC; // 0x68
    ::System::String* drivingSkidEvent; // 0x70
    ::System::String* drivingStartEvent; // 0x78
    ::System::String* drivingIdleEvent; // 0x80
    ::System::String* drivingIdleStopEvent; // 0x88
    ::System::String* drivingRageEvent; // 0x90
    ::System::Boolean INPBFPJGHGC; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single LMCBEIHGLDF; // 0x9C
    ::System::Single PBNPILAJKIE; // 0xA0
    ::System::Single GLAMBNMCHCC; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE11E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDE10F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE11250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Startup = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Startup { static constexpr ::std::uintptr_t rva = 0xDE10FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Startup"; using Fn = Fn_Startup; };
    ::System::Void Startup(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_STARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_STARTUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0xDE11350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_SHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEvent = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateEvent { static constexpr ::std::uintptr_t rva = 0xDE11460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEvent"; using Fn = Fn_UpdateEvent; };
    ::System::Void UpdateEvent(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_UPDATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_UPDATEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostBlockEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostBlockEvent { static constexpr ::std::uintptr_t rva = 0xDE11800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBlockEvent"; using Fn = Fn_PostBlockEvent; };
    ::System::Void PostBlockEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTBLOCKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTBLOCKEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostDetectEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostDetectEvent { static constexpr ::std::uintptr_t rva = 0xDE11900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostDetectEvent"; using Fn = Fn_PostDetectEvent; };
    ::System::Void PostDetectEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTDETECTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTDETECTEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostStartEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostStartEvent { static constexpr ::std::uintptr_t rva = 0xDE11A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostStartEvent"; using Fn = Fn_PostStartEvent; };
    ::System::Void PostStartEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTSTARTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTSTARTEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostIdleEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostIdleEvent { static constexpr ::std::uintptr_t rva = 0xDE11B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostIdleEvent"; using Fn = Fn_PostIdleEvent; };
    ::System::Void PostIdleEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostIdleStopEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostIdleStopEvent { static constexpr ::std::uintptr_t rva = 0xDE11C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostIdleStopEvent"; using Fn = Fn_PostIdleStopEvent; };
    ::System::Void PostIdleStopEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLESTOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTIDLESTOPEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostRoadRageEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostRoadRageEvent { static constexpr ::std::uintptr_t rva = 0xDE11D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRoadRageEvent"; using Fn = Fn_PostRoadRageEvent; };
    ::System::Void PostRoadRageEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTROADRAGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARAUDIO_POSTROADRAGEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarAudio) == 0xA8, "MonoCityCarAudio size mismatch");
static_assert(offsetof(MonoCityCarAudio, startListenDistance) == 0x18, "MonoCityCarAudio.startListenDistance offset mismatch");
static_assert(offsetof(MonoCityCarAudio, stopListenDistance) == 0x1C, "MonoCityCarAudio.stopListenDistance offset mismatch");
static_assert(offsetof(MonoCityCarAudio, maxListenTangentDistance) == 0x20, "MonoCityCarAudio.maxListenTangentDistance offset mismatch");
static_assert(offsetof(MonoCityCarAudio, typeGroupName) == 0x28, "MonoCityCarAudio.typeGroupName offset mismatch");
static_assert(offsetof(MonoCityCarAudio, typeSwitchName) == 0x30, "MonoCityCarAudio.typeSwitchName offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingLoopEvent) == 0x38, "MonoCityCarAudio.drivingLoopEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingHornEvent) == 0x40, "MonoCityCarAudio.drivingHornEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingStopEvent) == 0x48, "MonoCityCarAudio.drivingStopEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingHide) == 0x50, "MonoCityCarAudio.drivingHide offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingShow) == 0x58, "MonoCityCarAudio.drivingShow offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingSpeedRTPC) == 0x60, "MonoCityCarAudio.drivingSpeedRTPC offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingTangentDistanceRTPC) == 0x68, "MonoCityCarAudio.drivingTangentDistanceRTPC offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingSkidEvent) == 0x70, "MonoCityCarAudio.drivingSkidEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingStartEvent) == 0x78, "MonoCityCarAudio.drivingStartEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingIdleEvent) == 0x80, "MonoCityCarAudio.drivingIdleEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingIdleStopEvent) == 0x88, "MonoCityCarAudio.drivingIdleStopEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, drivingRageEvent) == 0x90, "MonoCityCarAudio.drivingRageEvent offset mismatch");
static_assert(offsetof(MonoCityCarAudio, INPBFPJGHGC) == 0x98, "MonoCityCarAudio.INPBFPJGHGC offset mismatch");
static_assert(offsetof(MonoCityCarAudio, LMCBEIHGLDF) == 0x9C, "MonoCityCarAudio.LMCBEIHGLDF offset mismatch");
static_assert(offsetof(MonoCityCarAudio, PBNPILAJKIE) == 0xA0, "MonoCityCarAudio.PBNPILAJKIE offset mismatch");
static_assert(offsetof(MonoCityCarAudio, GLAMBNMCHCC) == 0xA4, "MonoCityCarAudio.GLAMBNMCHCC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
