#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDiscordManager__Phase.h"

#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC68A10)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC46020)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0x1DC68A30)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYAUTOTRIGGER_OFFSET UNITYSDK_OFFSET(0x1DC4AAE0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_UPDATERICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC47CA0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TOKENCACHEMATCHES_OFFSET UNITYSDK_OFFSET(0x1DC68E50)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CONNECTANDPUBLISH_OFFSET UNITYSDK_OFFSET(0x1DC68EC0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET UNITYSDK_OFFSET(0x1DC69490)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_BEGINLIFECYCLE_OFFSET UNITYSDK_OFFSET(0x1DC698A0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC695F0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CLEARRICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC69B20)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_STOPFORBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1DC460A0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_RESUMEFROMBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1DC46120)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x1DC69BA0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ENSURECALLBACKSREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DC68CD0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC69C70)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONTOKENEXPIRATION_OFFSET UNITYSDK_OFFSET(0x1DC6A650)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CACHETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC6A6B0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_REPORTKIBANA_OFFSET UNITYSDK_OFFSET(0x1DC68A40)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_NOWMS_OFFSET UNITYSDK_OFFSET(0x1DC6A780)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESERVERACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DC6A810)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DC6ABF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONLONG_OFFSET UNITYSDK_OFFSET(0x1DC6ADF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONINT_OFFSET UNITYSDK_OFFSET(0x1DC6AFF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1DC6B1F0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSELONG_OFFSET UNITYSDK_OFFSET(0x1DC6B410)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DC6B640)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct ConsoleDiscordManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9201u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_lastRegion = 0x10u;
    static constexpr ::std::size_t kField_m_pendingRP = 0x18u;
    static constexpr ::std::size_t kField_m_lastAid = 0x20u;
    static constexpr ::std::size_t kField_m_lastAccessToken = 0x28u;
    static constexpr ::std::size_t kField_m_phase = 0x30u;
    static constexpr ::std::size_t kField_m_expectedDisconnects = 0x34u;
    static constexpr ::std::size_t kField_m_generation = 0x38u;
    static constexpr ::std::size_t kField_m_callbacksRegistered = 0x3Cu;
    static constexpr ::std::size_t kField_m_isFetchingToken = 0x3Du;
    static constexpr ::std::size_t kField_m_lastExpireAtMs = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_instance = 0x43250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC68A10u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC46020u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhase = 0x1DC68A30u;
    static constexpr ::std::uintptr_t kRva_TryAutoTrigger = 0x1DC4AAE0u;
    static constexpr ::std::uintptr_t kRva_UpdateRichPresence = 0x1DC47CA0u;
    static constexpr ::std::uintptr_t kRva_TokenCacheMatches = 0x1DC68E50u;
    static constexpr ::std::uintptr_t kRva_ConnectAndPublish = 0x1DC68EC0u;
    static constexpr ::std::uintptr_t kRva_IsLifecycleCurrent = 0x1DC69490u;
    static constexpr ::std::uintptr_t kRva_BeginLifecycle = 0x1DC698A0u;
    static constexpr ::std::uintptr_t kRva_PublishPresence = 0x1DC695F0u;
    static constexpr ::std::uintptr_t kRva_ClearRichPresence = 0x1DC69B20u;
    static constexpr ::std::uintptr_t kRva_StopForBackground = 0x1DC460A0u;
    static constexpr ::std::uintptr_t kRva_ResumeFromBackground = 0x1DC46120u;
    static constexpr ::std::uintptr_t kRva_TryClearAndDisconnect = 0x1DC69BA0u;
    static constexpr ::std::uintptr_t kRva_EnsureCallbacksRegistered = 0x1DC68CD0u;
    static constexpr ::std::uintptr_t kRva_OnStatusChanged = 0x1DC69C70u;
    static constexpr ::std::uintptr_t kRva_OnTokenExpiration = 0x1DC6A650u;
    static constexpr ::std::uintptr_t kRva_CacheToken = 0x1DC6A6B0u;
    static constexpr ::std::uintptr_t kRva_ReportKibana = 0x1DC68A40u;
    static constexpr ::std::uintptr_t kRva_NowMs = 0x1DC6A780u;
    static constexpr ::std::uintptr_t kRva_ParseServerActivity = 0x1DC6A810u;
    static constexpr ::std::uintptr_t kRva_ReadJsonString = 0x1DC6ABF0u;
    static constexpr ::std::uintptr_t kRva_ReadJsonLong = 0x1DC6ADF0u;
    static constexpr ::std::uintptr_t kRva_ReadJsonInt = 0x1DC6AFF0u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x1DC6B1F0u;
    static constexpr ::std::uintptr_t kRva_ParseLong = 0x1DC6B410u;
    static constexpr ::std::uintptr_t kRva_m_PublishPresence_b_u_22_0 = 0x1DC6B640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDiscordManager_TypeDefinitionIndex = 9201u;
#pragma pack(push, 1)
class ConsoleDiscordManager : public ::Il2CppObject {
public:
    using Phase = ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__Phase;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__u_u_c_u_DisplayClass21_0;
    ::System::String* m_lastRegion; // 0x10
    ::MiHoYo::SDK::ConsoleDiscordPresenceData* m_pendingRP; // 0x18
    ::System::String* m_lastAid; // 0x20
    ::System::String* m_lastAccessToken; // 0x28
    ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__Phase m_phase; // 0x30
    ::System::Int32 m_expectedDisconnects; // 0x34
    ::System::Int32 m_generation; // 0x38
    ::System::Boolean m_callbacksRegistered; // 0x3C
    ::System::Boolean m_isFetchingToken; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Int64 m_lastExpireAtMs; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager** StaticGet_s_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::ConsoleDiscordManager**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDiscordManager_TypeDefinitionIndex, 0x43250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC68A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC46020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentPhase = ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__Phase (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhase { static constexpr ::std::uintptr_t rva = 0x1DC68A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPhase"; using Fn = Fn_get_CurrentPhase; };
    ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__Phase get_CurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_CURRENTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::OS::ConsoleDiscordManager__Phase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_CURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoTrigger { static constexpr ::std::uintptr_t rva = 0x1DC4AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoTrigger"; using Fn = Fn_TryAutoTrigger; };
    ::System::Void TryAutoTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYAUTOTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYAUTOTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRichPresence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRichPresence { static constexpr ::std::uintptr_t rva = 0x1DC47CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRichPresence"; using Fn = Fn_UpdateRichPresence; };
    ::System::Void UpdateRichPresence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_UPDATERICHPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_UPDATERICHPRESENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TokenCacheMatches = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TokenCacheMatches { static constexpr ::std::uintptr_t rva = 0x1DC68E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TokenCacheMatches"; using Fn = Fn_TokenCacheMatches; };
    ::System::Boolean TokenCacheMatches(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TOKENCACHEMATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TOKENCACHEMATCHES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConnectAndPublish = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, const ::MethodInfo*);
    struct Hook_ConnectAndPublish { static constexpr ::std::uintptr_t rva = 0x1DC68EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectAndPublish"; using Fn = Fn_ConnectAndPublish; };
    ::System::Void ConnectAndPublish(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, ::MiHoYo::SDK::ConsoleDiscordPresenceData* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CONNECTANDPUBLISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CONNECTANDPUBLISH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IsLifecycleCurrent = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsLifecycleCurrent { static constexpr ::std::uintptr_t rva = 0x1DC69490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLifecycleCurrent"; using Fn = Fn_IsLifecycleCurrent; };
    ::System::Boolean IsLifecycleCurrent(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeginLifecycle = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginLifecycle { static constexpr ::std::uintptr_t rva = 0x1DC698A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginLifecycle"; using Fn = Fn_BeginLifecycle; };
    ::System::Void BeginLifecycle(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_BEGINLIFECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_BEGINLIFECYCLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PublishPresence = ::System::Void (*)(void*, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, const ::MethodInfo*);
    struct Hook_PublishPresence { static constexpr ::std::uintptr_t rva = 0x1DC695F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishPresence"; using Fn = Fn_PublishPresence; };
    ::System::Void PublishPresence(::MiHoYo::SDK::ConsoleDiscordPresenceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ConsoleDiscordPresenceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRichPresence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRichPresence { static constexpr ::std::uintptr_t rva = 0x1DC69B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRichPresence"; using Fn = Fn_ClearRichPresence; };
    ::System::Void ClearRichPresence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CLEARRICHPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CLEARRICHPRESENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopForBackground = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopForBackground { static constexpr ::std::uintptr_t rva = 0x1DC460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopForBackground"; using Fn = Fn_StopForBackground; };
    ::System::Void StopForBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_STOPFORBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_STOPFORBACKGROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeFromBackground = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeFromBackground { static constexpr ::std::uintptr_t rva = 0x1DC46120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeFromBackground"; using Fn = Fn_ResumeFromBackground; };
    ::System::Void ResumeFromBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_RESUMEFROMBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_RESUMEFROMBACKGROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryClearAndDisconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryClearAndDisconnect { static constexpr ::std::uintptr_t rva = 0x1DC69BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryClearAndDisconnect"; using Fn = Fn_TryClearAndDisconnect; };
    ::System::Void TryClearAndDisconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureCallbacksRegistered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureCallbacksRegistered { static constexpr ::std::uintptr_t rva = 0x1DC68CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCallbacksRegistered"; using Fn = Fn_EnsureCallbacksRegistered; };
    ::System::Void EnsureCallbacksRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ENSURECALLBACKSREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ENSURECALLBACKSREGISTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStatusChanged = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStatusChanged { static constexpr ::std::uintptr_t rva = 0x1DC69C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStatusChanged"; using Fn = Fn_OnStatusChanged; };
    ::System::Void OnStatusChanged(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnTokenExpiration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTokenExpiration { static constexpr ::std::uintptr_t rva = 0x1DC6A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTokenExpiration"; using Fn = Fn_OnTokenExpiration; };
    ::System::Void OnTokenExpiration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONTOKENEXPIRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONTOKENEXPIRATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CacheToken { static constexpr ::std::uintptr_t rva = 0x1DC6A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheToken"; using Fn = Fn_CacheToken; };
    ::System::Void CacheToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CACHETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CACHETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportKibana = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportKibana { static constexpr ::std::uintptr_t rva = 0x1DC68A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportKibana"; using Fn = Fn_ReportKibana; };
    ::System::Void ReportKibana(::System::String* a1, ::MiHoYo::SDK::KibanaLogLevel a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_REPORTKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_REPORTKIBANA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NowMs = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_NowMs { static constexpr ::std::uintptr_t rva = 0x1DC6A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NowMs"; using Fn = Fn_NowMs; };
    static ::System::Int64 NowMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_NOWMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_NOWMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ParseServerActivity = ::MiHoYo::SDK::ConsoleDiscordPresenceData* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseServerActivity { static constexpr ::std::uintptr_t rva = 0x1DC6A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseServerActivity"; using Fn = Fn_ParseServerActivity; };
    static ::MiHoYo::SDK::ConsoleDiscordPresenceData* ParseServerActivity(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESERVERACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ConsoleDiscordPresenceData* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESERVERACTIVITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadJsonString = ::System::String* (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadJsonString { static constexpr ::std::uintptr_t rva = 0x1DC6ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonString"; using Fn = Fn_ReadJsonString; };
    static ::System::String* ReadJsonString(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadJsonLong = ::System::Int64 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadJsonLong { static constexpr ::std::uintptr_t rva = 0x1DC6ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonLong"; using Fn = Fn_ReadJsonLong; };
    static ::System::Int64 ReadJsonLong(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONLONG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadJsonInt = ::System::Int32 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadJsonInt { static constexpr ::std::uintptr_t rva = 0x1DC6AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonInt"; using Fn = Fn_ReadJsonInt; };
    static ::System::Int32 ReadJsonInt(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseString = ::System::String* (*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x1DC6B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    static ::System::String* ParseString(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseLong = ::System::Int64 (*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ParseLong { static constexpr ::std::uintptr_t rva = 0x1DC6B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseLong"; using Fn = Fn_ParseLong; };
    static ::System::Int64 ParseLong(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::String* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSELONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSELONG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PublishPresence_b_u_22_0 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PublishPresence_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DC6B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PublishPresence>b__22_0"; using Fn = Fn_m_PublishPresence_b_u_22_0; };
    ::System::Void m_PublishPresence_b_u_22_0(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_B_22_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDiscordManager) == 0x48, "ConsoleDiscordManager size mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_lastRegion) == 0x10, "ConsoleDiscordManager.m_lastRegion offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_pendingRP) == 0x18, "ConsoleDiscordManager.m_pendingRP offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_lastAid) == 0x20, "ConsoleDiscordManager.m_lastAid offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_lastAccessToken) == 0x28, "ConsoleDiscordManager.m_lastAccessToken offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_phase) == 0x30, "ConsoleDiscordManager.m_phase offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_expectedDisconnects) == 0x34, "ConsoleDiscordManager.m_expectedDisconnects offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_generation) == 0x38, "ConsoleDiscordManager.m_generation offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_callbacksRegistered) == 0x3C, "ConsoleDiscordManager.m_callbacksRegistered offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_isFetchingToken) == 0x3D, "ConsoleDiscordManager.m_isFetchingToken offset mismatch");
static_assert(offsetof(ConsoleDiscordManager, m_lastExpireAtMs) == 0x40, "ConsoleDiscordManager.m_lastExpireAtMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
