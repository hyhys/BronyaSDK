#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE39750)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE39760)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ISGEETESTV4_OFFSET UNITYSDK_OFFSET(0x1DE1EB20)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE1ECF0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_2 UNITYSDK_OFFSET(0x1DE38800)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_3 UNITYSDK_OFFSET(0x1DE383D0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONGETGEETESTRESULT_OFFSET UNITYSDK_OFFSET(0x1DE38970)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONPAGERESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE38BD0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CLOSEGEETESTV4WEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DE391F0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DE39350)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DE393A0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DE397B0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct RiskCheckManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8398u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRiskCheckCanceled = 0x10u;
    static constexpr ::std::size_t kField_OnRiskCheckCompletes = 0x18u;
    static constexpr ::std::size_t kField_riskCheckInProgress = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x28EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE39750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE39760u;
    static constexpr ::std::uintptr_t kRva_IsGeetestV4 = 0x1DE1EB20u;
    static constexpr ::std::uintptr_t kRva_CreateRiskCheck = 0x1DE1ECF0u;
    static constexpr ::std::uintptr_t kRva_CreateRiskCheck_2 = 0x1DE38800u;
    static constexpr ::std::uintptr_t kRva_CreateRiskCheck_3 = 0x1DE383D0u;
    static constexpr ::std::uintptr_t kRva_OnGetGeetestResult = 0x1DE38970u;
    static constexpr ::std::uintptr_t kRva_OnPageResultCallback = 0x1DE38BD0u;
    static constexpr ::std::uintptr_t kRva_CloseGeetestV4Webview = 0x1DE391F0u;
    static constexpr ::std::uintptr_t kRva_OnWebPageClose = 0x1DE39350u;
    static constexpr ::std::uintptr_t kRva_OnWebPageError = 0x1DE393A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRiskCheck_b_u_8_0 = 0x1DE397B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RiskCheckManager_TypeDefinitionIndex = 8398u;
#pragma pack(push, 1)
class RiskCheckManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::HoYoPass::RiskCheckManager__u_u_c_u_DisplayClass9_0;
    ::System::Action* OnRiskCheckCanceled; // 0x10
    ::Il2CppObject* OnRiskCheckCompletes; // 0x18
    ::System::Boolean riskCheckInProgress; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::RiskCheckManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::RiskCheckManager**>(::Il2CppClass::GetStaticFieldFromIndex(RiskCheckManager_TypeDefinitionIndex, 0x28EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE39750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE39760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsGeetestV4 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_IsGeetestV4 { static constexpr ::std::uintptr_t rva = 0x1DE1EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGeetestV4"; using Fn = Fn_IsGeetestV4; };
    ::System::Boolean IsGeetestV4(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ISGEETESTV4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ISGEETESTV4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRiskCheck = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE1ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRiskCheck"; using Fn = Fn_CreateRiskCheck; };
    ::System::Void CreateRiskCheck(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateRiskCheck_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*);
    struct Hook_CreateRiskCheck_2 { static constexpr ::std::uintptr_t rva = 0x1DE38800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRiskCheck"; using Fn = Fn_CreateRiskCheck_2; };
    ::System::Void CreateRiskCheck_2(::MiHoYo::SDK::MmtManager__GeetestModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRiskCheck_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GeetestV4Model*, const ::MethodInfo*);
    struct Hook_CreateRiskCheck_3 { static constexpr ::std::uintptr_t rva = 0x1DE383D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRiskCheck"; using Fn = Fn_CreateRiskCheck_3; };
    ::System::Void CreateRiskCheck_3(::MiHoYo::SDK::PC::OS::GeetestV4Model* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GeetestV4Model*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetGeetestResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetGeetestResult { static constexpr ::std::uintptr_t rva = 0x1DE38970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetGeetestResult"; using Fn = Fn_OnGetGeetestResult; };
    ::System::Void OnGetGeetestResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONGETGEETESTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONGETGEETESTRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPageResultCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnPageResultCallback { static constexpr ::std::uintptr_t rva = 0x1DE38BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageResultCallback"; using Fn = Fn_OnPageResultCallback; };
    ::System::Void OnPageResultCallback(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONPAGERESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONPAGERESULTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseGeetestV4Webview = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_CloseGeetestV4Webview { static constexpr ::std::uintptr_t rva = 0x1DE391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseGeetestV4Webview"; using Fn = Fn_CloseGeetestV4Webview; };
    ::System::Void CloseGeetestV4Webview(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CLOSEGEETESTV4WEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CLOSEGEETESTV4WEBVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWebPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnWebPageClose { static constexpr ::std::uintptr_t rva = 0x1DE39350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebPageClose"; using Fn = Fn_OnWebPageClose; };
    ::System::Void OnWebPageClose(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWebPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnWebPageError { static constexpr ::std::uintptr_t rva = 0x1DE393A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebPageError"; using Fn = Fn_OnWebPageError; };
    ::System::Void OnWebPageError(::MiHoYo::SDK::Web* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateRiskCheck_b_u_8_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateRiskCheck_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DE397B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRiskCheck>b__8_0"; using Fn = Fn_m_CreateRiskCheck_b_u_8_0; };
    ::System::Void m_CreateRiskCheck_b_u_8_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RiskCheckManager) == 0x28, "RiskCheckManager size mismatch");
static_assert(offsetof(RiskCheckManager, OnRiskCheckCanceled) == 0x10, "RiskCheckManager.OnRiskCheckCanceled offset mismatch");
static_assert(offsetof(RiskCheckManager, OnRiskCheckCompletes) == 0x18, "RiskCheckManager.OnRiskCheckCompletes offset mismatch");
static_assert(offsetof(RiskCheckManager, riskCheckInProgress) == 0x20, "RiskCheckManager.riskCheckInProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
