#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREDOWNLOADMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF05A040)
#define RPG_CLIENT_PREDOWNLOADMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF059B40)
#define RPG_CLIENT_PREDOWNLOADMANAGER_STARTPREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF059B80)
#define RPG_CLIENT_PREDOWNLOADMANAGER_STOPPREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF059CB0)
#define RPG_CLIENT_PREDOWNLOADMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF059D10)
#define RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWSETTINGSPREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF059DF0)
#define RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWPREDOWNLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF059E30)
#define RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISINLOGINPHASE_OFFSET UNITYSDK_OFFSET(0xF059F00)

namespace RPG::Client {
namespace offsets {
struct PreDownloadManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefaultNotConfirmWifiAction = 0x10u;
    static constexpr ::std::size_t kField_m_PreDownloadAsset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05A040u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF059B40u;
    static constexpr ::std::uintptr_t kRva_StartPreDownload = 0xF059B80u;
    static constexpr ::std::uintptr_t kRva_StopPreDownload = 0xF059CB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF059D10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShowSettingsPreDownload = 0xF059DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowPreDownloadFinish = 0xF059E30u;
    static constexpr ::std::uintptr_t kRva_get_IsInLoginPhase = 0xF059F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreDownloadManager_TypeDefinitionIndex = 71452u;
#pragma pack(push, 1)
class PreDownloadManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PreDownloadManager__u_u_c;
    ::System::Action* m_DefaultNotConfirmWifiAction; // 0x10
    ::RPG::Client::PreDownloadAsset* m_PreDownloadAsset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF059B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPreDownload = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartPreDownload { static constexpr ::std::uintptr_t rva = 0xF059B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPreDownload"; using Fn = Fn_StartPreDownload; };
    ::System::Void StartPreDownload(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_STARTPREDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_STARTPREDOWNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopPreDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPreDownload { static constexpr ::std::uintptr_t rva = 0xF059CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPreDownload"; using Fn = Fn_StopPreDownload; };
    ::System::Void StopPreDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_STOPPREDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_STOPPREDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF059D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShowSettingsPreDownload = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowSettingsPreDownload { static constexpr ::std::uintptr_t rva = 0xF059DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowSettingsPreDownload"; using Fn = Fn_get_IsShowSettingsPreDownload; };
    static ::System::Boolean get_IsShowSettingsPreDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWSETTINGSPREDOWNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWSETTINGSPREDOWNLOAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsShowPreDownloadFinish = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowPreDownloadFinish { static constexpr ::std::uintptr_t rva = 0xF059E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowPreDownloadFinish"; using Fn = Fn_get_IsShowPreDownloadFinish; };
    static ::System::Boolean get_IsShowPreDownloadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWPREDOWNLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISSHOWPREDOWNLOADFINISH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInLoginPhase = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInLoginPhase { static constexpr ::std::uintptr_t rva = 0xF059F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLoginPhase"; using Fn = Fn_get_IsInLoginPhase; };
    static ::System::Boolean get_IsInLoginPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISINLOGINPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADMANAGER_GET_ISINLOGINPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreDownloadManager) == 0x20, "PreDownloadManager size mismatch");
static_assert(offsetof(PreDownloadManager, m_DefaultNotConfirmWifiAction) == 0x10, "PreDownloadManager.m_DefaultNotConfirmWifiAction offset mismatch");
static_assert(offsetof(PreDownloadManager, m_PreDownloadAsset) == 0x18, "PreDownloadManager.m_PreDownloadAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
