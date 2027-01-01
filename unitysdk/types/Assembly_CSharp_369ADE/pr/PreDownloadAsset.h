#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PREDOWNLOADASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF059B30)
#define RPG_CLIENT_PREDOWNLOADASSET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0585A0)
#define RPG_CLIENT_PREDOWNLOADASSET_OVERRIDENOTCONFIRMWIFIACTION_OFFSET UNITYSDK_OFFSET(0xF058640)
#define RPG_CLIENT_PREDOWNLOADASSET_ENTER_OFFSET UNITYSDK_OFFSET(0xF058690)
#define RPG_CLIENT_PREDOWNLOADASSET_ONCHANGETOMOBILENETWORK_OFFSET UNITYSDK_OFFSET(0xF058AF0)
#define RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXWIFICONFIRM_OFFSET UNITYSDK_OFFSET(0xF058CF0)
#define RPG_CLIENT_PREDOWNLOADASSET_LEAVE_OFFSET UNITYSDK_OFFSET(0xF058DE0)
#define RPG_CLIENT_PREDOWNLOADASSET_SOLVEDOWNLOADLIVE_OFFSET UNITYSDK_OFFSET(0xF059170)
#define RPG_CLIENT_PREDOWNLOADASSET_ONBUNDLEDOWNLOADREQUESTRETRYHANDLE_OFFSET UNITYSDK_OFFSET(0xF059620)
#define RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXRETRYOKBTNHANDLE_OFFSET UNITYSDK_OFFSET(0xF059710)
#define RPG_CLIENT_PREDOWNLOADASSET_STARTUPDATE_OFFSET UNITYSDK_OFFSET(0xF0589C0)
#define RPG_CLIENT_PREDOWNLOADASSET_ONVERSIONUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0xF059A10)
#define RPG_CLIENT_PREDOWNLOADASSET_GETDOWNLOADDESCTEXT_OFFSET UNITYSDK_OFFSET(0xF059950)

namespace RPG::Client {
namespace offsets {
struct PreDownloadAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63704u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Board = 0x10u;
    static constexpr ::std::size_t kField_m_OnNotConfirmWifi = 0x18u;
    static constexpr ::std::size_t kField_m_KeepLive = 0x20u;
    static constexpr ::std::size_t kField_m_IsLeft = 0x28u;
    static constexpr ::std::size_t kField_isShowWifiDialog = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF059B30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0585A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OverrideNotConfirmWifiAction = 0xF058640u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xF058690u;
    static constexpr ::std::uintptr_t kRva_OnChangeToMobileNetwork = 0xF058AF0u;
    static constexpr ::std::uintptr_t kRva_m_MessageBoxWifiConfirm = 0xF058CF0u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xF058DE0u;
    static constexpr ::std::uintptr_t kRva_m_SolveDownloadLive = 0xF059170u;
    static constexpr ::std::uintptr_t kRva_m_OnBundleDownloadRequestRetryHandle = 0xF059620u;
    static constexpr ::std::uintptr_t kRva_m_MessageBoxRetryOkBtnHandle = 0xF059710u;
    static constexpr ::std::uintptr_t kRva_m_StartUpdate = 0xF0589C0u;
    static constexpr ::std::uintptr_t kRva_m_OnVersionUpdateComplete = 0xF059A10u;
    static constexpr ::std::uintptr_t kRva_m_GetDownloadDescText = 0xF059950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreDownloadAsset_TypeDefinitionIndex = 63704u;
#pragma pack(push, 1)
class PreDownloadAsset : public ::Il2CppObject {
public:
    ::JIAFOPELMJJ* m_Board; // 0x10
    ::System::Action* m_OnNotConfirmWifi; // 0x18
    ::PKONCMDMODF* m_KeepLive; // 0x20
    ::System::Boolean m_IsLeft; // 0x28
    ::System::Boolean isShowWifiDialog; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF059B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0585A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OverrideNotConfirmWifiAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OverrideNotConfirmWifiAction { static constexpr ::std::uintptr_t rva = 0xF058640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNotConfirmWifiAction"; using Fn = Fn_OverrideNotConfirmWifiAction; };
    ::System::Void OverrideNotConfirmWifiAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_OVERRIDENOTCONFIRMWIFIACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_OVERRIDENOTCONFIRMWIFIACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xF058690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_ENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChangeToMobileNetwork = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnChangeToMobileNetwork { static constexpr ::std::uintptr_t rva = 0xF058AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeToMobileNetwork"; using Fn = Fn_OnChangeToMobileNetwork; };
    ::System::Void OnChangeToMobileNetwork(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_ONCHANGETOMOBILENETWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_ONCHANGETOMOBILENETWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MessageBoxWifiConfirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_MessageBoxWifiConfirm { static constexpr ::std::uintptr_t rva = 0xF058CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MessageBoxWifiConfirm"; using Fn = Fn_m_MessageBoxWifiConfirm; };
    ::System::Void m_MessageBoxWifiConfirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXWIFICONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXWIFICONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Leave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xF058DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Void Leave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_LEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_LEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SolveDownloadLive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SolveDownloadLive { static constexpr ::std::uintptr_t rva = 0xF059170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SolveDownloadLive"; using Fn = Fn_m_SolveDownloadLive; };
    ::System::Void m_SolveDownloadLive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_SOLVEDOWNLOADLIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_SOLVEDOWNLOADLIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBundleDownloadRequestRetryHandle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBundleDownloadRequestRetryHandle { static constexpr ::std::uintptr_t rva = 0xF059620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBundleDownloadRequestRetryHandle"; using Fn = Fn_m_OnBundleDownloadRequestRetryHandle; };
    ::System::Void m_OnBundleDownloadRequestRetryHandle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_ONBUNDLEDOWNLOADREQUESTRETRYHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_ONBUNDLEDOWNLOADREQUESTRETRYHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MessageBoxRetryOkBtnHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MessageBoxRetryOkBtnHandle { static constexpr ::std::uintptr_t rva = 0xF059710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MessageBoxRetryOkBtnHandle"; using Fn = Fn_m_MessageBoxRetryOkBtnHandle; };
    ::System::Void m_MessageBoxRetryOkBtnHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXRETRYOKBTNHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_MESSAGEBOXRETRYOKBTNHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartUpdate { static constexpr ::std::uintptr_t rva = 0xF0589C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartUpdate"; using Fn = Fn_m_StartUpdate; };
    ::System::Void m_StartUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_STARTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_STARTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnVersionUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnVersionUpdateComplete { static constexpr ::std::uintptr_t rva = 0xF059A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVersionUpdateComplete"; using Fn = Fn_m_OnVersionUpdateComplete; };
    ::System::Void m_OnVersionUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_ONVERSIONUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_ONVERSIONUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDownloadDescText = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_m_GetDownloadDescText { static constexpr ::std::uintptr_t rva = 0xF059950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDownloadDescText"; using Fn = Fn_m_GetDownloadDescText; };
    static ::RPG::Client::TextID m_GetDownloadDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREDOWNLOADASSET_GETDOWNLOADDESCTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREDOWNLOADASSET_GETDOWNLOADDESCTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreDownloadAsset) == 0x30, "PreDownloadAsset size mismatch");
static_assert(offsetof(PreDownloadAsset, m_Board) == 0x10, "PreDownloadAsset.m_Board offset mismatch");
static_assert(offsetof(PreDownloadAsset, m_OnNotConfirmWifi) == 0x18, "PreDownloadAsset.m_OnNotConfirmWifi offset mismatch");
static_assert(offsetof(PreDownloadAsset, m_KeepLive) == 0x20, "PreDownloadAsset.m_KeepLive offset mismatch");
static_assert(offsetof(PreDownloadAsset, m_IsLeft) == 0x28, "PreDownloadAsset.m_IsLeft offset mismatch");
static_assert(offsetof(PreDownloadAsset, isShowWifiDialog) == 0x29, "PreDownloadAsset.isShowWifiDialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
