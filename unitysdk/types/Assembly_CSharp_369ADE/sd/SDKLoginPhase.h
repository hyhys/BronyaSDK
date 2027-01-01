#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define RPG_CLIENT_SDKLOGINPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4ADD60)
#define RPG_CLIENT_SDKLOGINPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4ADE10)
#define RPG_CLIENT_SDKLOGINPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xF4ADE60)
#define RPG_CLIENT_SDKLOGINPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xF4ADEC0)
#define RPG_CLIENT_SDKLOGINPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF4AE9C0)
#define RPG_CLIENT_SDKLOGINPHASE_PRELOADWEBVIEW_OFFSET UNITYSDK_OFFSET(0xF4AEA20)
#define RPG_CLIENT_SDKLOGINPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xF4AECC0)
#define RPG_CLIENT_SDKLOGINPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xF4AED40)
#define RPG_CLIENT_SDKLOGINPHASE_REQUESTTRACKINGPERMISSION_OFFSET UNITYSDK_OFFSET(0xF4AED90)
#define RPG_CLIENT_SDKLOGINPHASE_INITSDK_OFFSET UNITYSDK_OFFSET(0xF4AEE10)
#define RPG_CLIENT_SDKLOGINPHASE_AFTERINITSDK_OFFSET UNITYSDK_OFFSET(0xF4AEF80)
#define RPG_CLIENT_SDKLOGINPHASE_FORCEUPDATECHECK_OFFSET UNITYSDK_OFFSET(0xF4AF0B0)
#define RPG_CLIENT_SDKLOGINPHASE_SETSDKINTERFACE_OFFSET UNITYSDK_OFFSET(0xF4AF170)
#define RPG_CLIENT_SDKLOGINPHASE_ONUSERAGREEMENTRESULT_OFFSET UNITYSDK_OFFSET(0xF4AF3F0)
#define RPG_CLIENT_SDKLOGINPHASE_TRYGETUSERAGREEMENTINFO_OFFSET UNITYSDK_OFFSET(0xF4AE620)
#define RPG_CLIENT_SDKLOGINPHASE_CHECKAGREEMENT_OFFSET UNITYSDK_OFFSET(0xF4AF610)
#define RPG_CLIENT_SDKLOGINPHASE_CHECKCONSENTBANNER_OFFSET UNITYSDK_OFFSET(0xF4AFA30)
#define RPG_CLIENT_SDKLOGINPHASE_ONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xF4AFB20)

namespace RPG::Client {
namespace offsets {
struct SDKLoginPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63706u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4ADD60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4ADE10u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF4ADE60u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Enter = 0xF4ADEC0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF4AE9C0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_PreLoadWebView = 0xF4AEA20u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xF4AECC0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xF4AED40u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_m_RequestTrackingPermission = 0xF4AED90u;
    static constexpr ::std::uintptr_t kRva_m_InitSDk = 0xF4AEE10u;
    static constexpr ::std::uintptr_t kRva_AfterInitSDk = 0xF4AEF80u;
    static constexpr ::std::uintptr_t kRva_m_ForceUpdateCheck = 0xF4AF0B0u;
    static constexpr ::std::uintptr_t kRva_SetSDKInterface = 0xF4AF170u;
    static constexpr ::std::uintptr_t kRva_m_OnUserAgreementResult = 0xF4AF3F0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetUserAgreementInfo = 0xF4AE620u;
    static constexpr ::std::uintptr_t kRva_m_CheckAgreement = 0xF4AF610u;
    static constexpr ::std::uintptr_t kRva_m_CheckConsentBanner = 0xF4AFA30u;
    static constexpr ::std::uintptr_t kRva_m_OnException = 0xF4AFB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKLoginPhase_TypeDefinitionIndex = 63706u;
#pragma pack(push, 1)
class SDKLoginPhase : public ::RPG::Client::LoginPhase {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::SDKLoginPhase__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4ADD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4ADE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF4ADE60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xF4ADEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF4AE9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PreLoadWebView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreLoadWebView { static constexpr ::std::uintptr_t rva = 0xF4AEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoadWebView"; using Fn = Fn_PreLoadWebView; };
    ::System::Void PreLoadWebView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_PRELOADWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_PRELOADWEBVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xF4AECC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xF4AED40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RequestTrackingPermission = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestTrackingPermission { static constexpr ::std::uintptr_t rva = 0xF4AED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestTrackingPermission"; using Fn = Fn_m_RequestTrackingPermission; };
    ::RPG::Client::Promises::IPromise* m_RequestTrackingPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_REQUESTTRACKINGPERMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_REQUESTTRACKINGPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSDk = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSDk { static constexpr ::std::uintptr_t rva = 0xF4AEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSDk"; using Fn = Fn_m_InitSDk; };
    ::RPG::Client::Promises::IPromise* m_InitSDk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_INITSDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_INITSDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AfterInitSDk = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_AfterInitSDk { static constexpr ::std::uintptr_t rva = 0xF4AEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterInitSDk"; using Fn = Fn_AfterInitSDk; };
    ::RPG::Client::Promises::IPromise* AfterInitSDk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_AFTERINITSDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_AFTERINITSDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceUpdateCheck = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceUpdateCheck { static constexpr ::std::uintptr_t rva = 0xF4AF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceUpdateCheck"; using Fn = Fn_m_ForceUpdateCheck; };
    ::RPG::Client::Promises::IPromise* m_ForceUpdateCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_FORCEUPDATECHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_FORCEUPDATECHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSDKInterface = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_SetSDKInterface { static constexpr ::std::uintptr_t rva = 0xF4AF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSDKInterface"; using Fn = Fn_SetSDKInterface; };
    ::RPG::Client::Promises::IPromise* SetSDKInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_SETSDKINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_SETSDKINTERFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUserAgreementResult = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnUserAgreementResult { static constexpr ::std::uintptr_t rva = 0xF4AF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUserAgreementResult"; using Fn = Fn_m_OnUserAgreementResult; };
    ::System::Void m_OnUserAgreementResult(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_ONUSERAGREEMENTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_ONUSERAGREEMENTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetUserAgreementInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetUserAgreementInfo { static constexpr ::std::uintptr_t rva = 0xF4AE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetUserAgreementInfo"; using Fn = Fn_m_TryGetUserAgreementInfo; };
    ::Il2CppObject* m_TryGetUserAgreementInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_TRYGETUSERAGREEMENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_TRYGETUSERAGREEMENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAgreement = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckAgreement { static constexpr ::std::uintptr_t rva = 0xF4AF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAgreement"; using Fn = Fn_m_CheckAgreement; };
    ::RPG::Client::Promises::IPromise* m_CheckAgreement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_CHECKAGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_CHECKAGREEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckConsentBanner = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckConsentBanner { static constexpr ::std::uintptr_t rva = 0xF4AFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckConsentBanner"; using Fn = Fn_m_CheckConsentBanner; };
    ::RPG::Client::Promises::IPromise* m_CheckConsentBanner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_CHECKCONSENTBANNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_CHECKCONSENTBANNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnException { static constexpr ::std::uintptr_t rva = 0xF4AFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnException"; using Fn = Fn_m_OnException; };
    ::System::Void m_OnException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_ONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_ONEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKLoginPhase) == 0x28, "SDKLoginPhase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
