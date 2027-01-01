#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC1DC0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDC1DD0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET UNITYSDK_OFFSET(0x1DDBE4F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET UNITYSDK_OFFSET(0x1DDBE700)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBE970)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET UNITYSDK_OFFSET(0x1DDBF490)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBF5D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET UNITYSDK_OFFSET(0x1DDBF8D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET UNITYSDK_OFFSET(0x1DDBFA30)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET UNITYSDK_OFFSET(0x1DDBFC10)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x1DDC01E0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET UNITYSDK_OFFSET(0x1DDC0480)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBF760)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET UNITYSDK_OFFSET(0x1DDBF180)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET UNITYSDK_OFFSET(0x1DDBF2E0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DDC0B90)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DDC1470)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET UNITYSDK_OFFSET(0x1DDC1B40)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET UNITYSDK_OFFSET(0x1DDC16F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DDC1E10)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DDC1F80)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8431u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastAid = 0x10u;
    static constexpr ::std::size_t kField__lastRegion = 0x18u;
    static constexpr ::std::size_t kField__lastAccessToken = 0x20u;
    static constexpr ::std::size_t kField__expireAtUnix = 0x28u;
    static constexpr ::std::size_t kField__expectedNativeSignOuts = 0x30u;
    static constexpr ::std::size_t kField__generation = 0x34u;
    static constexpr ::std::size_t kField__discordInited = 0x38u;
    static constexpr ::std::size_t kField__isFetchingDiscordToken = 0x39u;
    static constexpr ::std::size_t kField__discordLoggedIn = 0x3Au;
    static constexpr ::std::uint32_t kStatic_Instance = 0x2DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC1DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDC1DD0u;
    static constexpr ::std::uintptr_t kRva_ReportKibana = 0x1DDBE4F0u;
    static constexpr ::std::uintptr_t kRva_ReportOutcome = 0x1DDBE700u;
    static constexpr ::std::uintptr_t kRva_UpdateRichPresence = 0x1DDBE970u;
    static constexpr ::std::uintptr_t kRva_ConnectAndPublish = 0x1DDBF490u;
    static constexpr ::std::uintptr_t kRva_PublishPresence = 0x1DDBF5D0u;
    static constexpr ::std::uintptr_t kRva_IsLifecycleCurrent = 0x1DDBF8D0u;
    static constexpr ::std::uintptr_t kRva_OnNativeSignOut = 0x1DDBFA30u;
    static constexpr ::std::uintptr_t kRva_TryAutoTrigger = 0x1DDBFC10u;
    static constexpr ::std::uintptr_t kRva_TryClearAndDisconnect = 0x1DDC01E0u;
    static constexpr ::std::uintptr_t kRva_EnsureDiscordInited = 0x1DDC0480u;
    static constexpr ::std::uintptr_t kRva_InvokeDiscordSetPresence = 0x1DDBF760u;
    static constexpr ::std::uintptr_t kRva_ReplyDiscordRP = 0x1DDBF180u;
    static constexpr ::std::uintptr_t kRva_FetchDiscordPresenceToken = 0x1DDBF2E0u;
    static constexpr ::std::uintptr_t kRva_ParseServerActivity = 0x1DDC0B90u;
    static constexpr ::std::uintptr_t kRva_ReadJsonString = 0x1DDC1470u;
    static constexpr ::std::uintptr_t kRva_ReadJsonInt = 0x1DDC1B40u;
    static constexpr ::std::uintptr_t kRva_ReadJsonLong = 0x1DDC16F0u;
    static constexpr ::std::uintptr_t kRva_m_TryClearAndDisconnect_b_u_20_0 = 0x1DDC1E10u;
    static constexpr ::std::uintptr_t kRva_m_TryClearAndDisconnect_b_u_20_1 = 0x1DDC1F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager_TypeDefinitionIndex = 8431u;
#pragma pack(push, 1)
class DiscordManager : public ::Il2CppObject {
public:
    using DiscordFetchResultCallback = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__DiscordFetchResultCallback;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass14_1 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass14_1;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass24_0;
    ::System::String* _lastAid; // 0x10
    ::System::String* _lastRegion; // 0x18
    ::System::String* _lastAccessToken; // 0x20
    ::System::Int64 _expireAtUnix; // 0x28
    ::System::Int32 _expectedNativeSignOuts; // 0x30
    ::System::Int32 _generation; // 0x34
    ::System::Boolean _discordInited; // 0x38
    ::System::Boolean _isFetchingDiscordToken; // 0x39
    ::System::Boolean _discordLoggedIn; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Windows::OS::Channel::DiscordManager**>(::Il2CppClass::GetStaticFieldFromIndex(DiscordManager_TypeDefinitionIndex, 0x2DD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDC1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReportKibana = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportKibana { static constexpr ::std::uintptr_t rva = 0x1DDBE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportKibana"; using Fn = Fn_ReportKibana; };
    static ::System::Void ReportKibana(::System::String* a1, ::MiHoYo::SDK::KibanaLogLevel a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportOutcome = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult*, const ::MethodInfo*);
    struct Hook_ReportOutcome { static constexpr ::std::uintptr_t rva = 0x1DDBE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportOutcome"; using Fn = Fn_ReportOutcome; };
    static ::System::Void ReportOutcome(::System::String* a1, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateRichPresence = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateRichPresence { static constexpr ::std::uintptr_t rva = 0x1DDBE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRichPresence"; using Fn = Fn_UpdateRichPresence; };
    ::System::Void UpdateRichPresence(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConnectAndPublish = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConnectAndPublish { static constexpr ::std::uintptr_t rva = 0x1DDBF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectAndPublish"; using Fn = Fn_ConnectAndPublish; };
    ::System::Void ConnectAndPublish(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_PublishPresence = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PublishPresence { static constexpr ::std::uintptr_t rva = 0x1DDBF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishPresence"; using Fn = Fn_PublishPresence; };
    ::System::Void PublishPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLifecycleCurrent = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsLifecycleCurrent { static constexpr ::std::uintptr_t rva = 0x1DDBF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLifecycleCurrent"; using Fn = Fn_IsLifecycleCurrent; };
    ::System::Boolean IsLifecycleCurrent(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnNativeSignOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNativeSignOut { static constexpr ::std::uintptr_t rva = 0x1DDBFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNativeSignOut"; using Fn = Fn_OnNativeSignOut; };
    ::System::Void OnNativeSignOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoTrigger { static constexpr ::std::uintptr_t rva = 0x1DDBFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoTrigger"; using Fn = Fn_TryAutoTrigger; };
    ::System::Void TryAutoTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryClearAndDisconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryClearAndDisconnect { static constexpr ::std::uintptr_t rva = 0x1DDC01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryClearAndDisconnect"; using Fn = Fn_TryClearAndDisconnect; };
    ::System::Void TryClearAndDisconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureDiscordInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureDiscordInited { static constexpr ::std::uintptr_t rva = 0x1DDC0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDiscordInited"; using Fn = Fn_EnsureDiscordInited; };
    ::System::Boolean EnsureDiscordInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeDiscordSetPresence = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeDiscordSetPresence { static constexpr ::std::uintptr_t rva = 0x1DDBF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeDiscordSetPresence"; using Fn = Fn_InvokeDiscordSetPresence; };
    ::System::Void InvokeDiscordSetPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplyDiscordRP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplyDiscordRP { static constexpr ::std::uintptr_t rva = 0x1DDBF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplyDiscordRP"; using Fn = Fn_ReplyDiscordRP; };
    ::System::Void ReplyDiscordRP(::Il2CppObject* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FetchDiscordPresenceToken = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__DiscordFetchResultCallback*, const ::MethodInfo*);
    struct Hook_FetchDiscordPresenceToken { static constexpr ::std::uintptr_t rva = 0x1DDBF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDiscordPresenceToken"; using Fn = Fn_FetchDiscordPresenceToken; };
    ::System::Void FetchDiscordPresenceToken(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__DiscordFetchResultCallback* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__DiscordFetchResultCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ParseServerActivity = ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseServerActivity { static constexpr ::std::uintptr_t rva = 0x1DDC0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseServerActivity"; using Fn = Fn_ParseServerActivity; };
    ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* ParseServerActivity(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadJsonString = ::System::String* (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadJsonString { static constexpr ::std::uintptr_t rva = 0x1DDC1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonString"; using Fn = Fn_ReadJsonString; };
    static ::System::String* ReadJsonString(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadJsonInt = ::System::Int32 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadJsonInt { static constexpr ::std::uintptr_t rva = 0x1DDC1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonInt"; using Fn = Fn_ReadJsonInt; };
    static ::System::Int32 ReadJsonInt(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadJsonLong = ::System::Int64 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadJsonLong { static constexpr ::std::uintptr_t rva = 0x1DDC16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadJsonLong"; using Fn = Fn_ReadJsonLong; };
    static ::System::Int64 ReadJsonLong(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_TryClearAndDisconnect_b_u_20_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*);
    struct Hook_m_TryClearAndDisconnect_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DDC1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryClearAndDisconnect>b__20_0"; using Fn = Fn_m_TryClearAndDisconnect_b_u_20_0; };
    ::System::Void m_TryClearAndDisconnect_b_u_20_0(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryClearAndDisconnect_b_u_20_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*, const ::MethodInfo*);
    struct Hook_m_TryClearAndDisconnect_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DDC1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryClearAndDisconnect>b__20_1"; using Fn = Fn_m_TryClearAndDisconnect_b_u_20_1; };
    ::System::Void m_TryClearAndDisconnect_b_u_20_1(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_B_20_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager) == 0x40, "DiscordManager size mismatch");
static_assert(offsetof(DiscordManager, _lastAid) == 0x10, "DiscordManager._lastAid offset mismatch");
static_assert(offsetof(DiscordManager, _lastRegion) == 0x18, "DiscordManager._lastRegion offset mismatch");
static_assert(offsetof(DiscordManager, _lastAccessToken) == 0x20, "DiscordManager._lastAccessToken offset mismatch");
static_assert(offsetof(DiscordManager, _expireAtUnix) == 0x28, "DiscordManager._expireAtUnix offset mismatch");
static_assert(offsetof(DiscordManager, _expectedNativeSignOuts) == 0x30, "DiscordManager._expectedNativeSignOuts offset mismatch");
static_assert(offsetof(DiscordManager, _generation) == 0x34, "DiscordManager._generation offset mismatch");
static_assert(offsetof(DiscordManager, _discordInited) == 0x38, "DiscordManager._discordInited offset mismatch");
static_assert(offsetof(DiscordManager, _isFetchingDiscordToken) == 0x39, "DiscordManager._isFetchingDiscordToken offset mismatch");
static_assert(offsetof(DiscordManager, _discordLoggedIn) == 0x3A, "DiscordManager._discordLoggedIn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
