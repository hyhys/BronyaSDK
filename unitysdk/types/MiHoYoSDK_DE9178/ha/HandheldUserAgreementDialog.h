#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ha/HandheldUserAgreementDialog__DisplayMode.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC12D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DEBD750)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEBD850)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DEBD8C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEBDA20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DEBFD60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1DEC03E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DEC0440)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEC0490)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DEC1240)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEC1260)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEC1290)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEC12C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_0_OFFSET UNITYSDK_OFFSET(0x1DEC1330)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_1_OFFSET UNITYSDK_OFFSET(0x1DEC1340)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_2_OFFSET UNITYSDK_OFFSET(0x1DEC1370)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_3_OFFSET UNITYSDK_OFFSET(0x1DEC13A0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldUserAgreementDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8933u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMode = 0xC0u;
    static constexpr ::std::size_t kField_reportType = 0xC4u;
    static constexpr ::std::size_t kField_isScrollbarVisible = 0xC8u;
    static constexpr ::std::size_t kField_reportScoll = 0xC9u;
    static constexpr ::std::size_t kField_interactable = 0xCAu;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xD8u;
    static constexpr ::std::size_t kField_OnChildrenPrivacyClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnAgreementCanceled = 0xE8u;
    static constexpr ::std::size_t kField_OnAgreementAccepted = 0xF0u;
    static constexpr ::std::size_t kField_protocolScrollRect = 0xF8u;
    static constexpr ::std::size_t kField_ProtocolImageObj = 0x100u;
    static constexpr ::std::size_t kField_PrivacyImageObj = 0x108u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x50640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC12D0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DEBD750u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEBD850u;
    static constexpr ::std::uintptr_t kRva_ReportScrollBtnClicked = 0x1DEBD8C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEBDA20u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DEBFD60u;
    static constexpr ::std::uintptr_t kRva_CheckScrollBarVisibility = 0x1DEC03E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DEC0440u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEC0490u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DEC1240u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DEC1260u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DEC1290u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEC12C0u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_35_0 = 0x1DEC1330u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_35_1 = 0x1DEC1340u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_35_2 = 0x1DEC1370u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_35_3 = 0x1DEC13A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldUserAgreementDialog_TypeDefinitionIndex = 8933u;
#pragma pack(push, 1)
class HandheldUserAgreementDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using DisplayMode = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode;
    using u_u_c_u_DisplayClass32_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__u_u_c_u_DisplayClass32_0;
    using m_CheckScrollBarVisibility_d_u_37 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__m_CheckScrollBarVisibility_d_u_37;
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode displayMode; // 0xC0
    ::MiHoYo::SDK::ReportType reportType; // 0xC4
    ::System::Boolean isScrollbarVisible; // 0xC8
    ::System::Boolean reportScoll; // 0xC9
    ::System::Boolean interactable; // 0xCA
    ::std::uint8_t _pad_0xCB[0x5];
    ::System::Action* OnUserAgreementClicked; // 0xD0
    ::System::Action* OnPrivacyPolicyClicked; // 0xD8
    ::System::Action* OnChildrenPrivacyClicked; // 0xE0
    ::System::Action* OnAgreementCanceled; // 0xE8
    ::System::Action* OnAgreementAccepted; // 0xF0
    ::UnityEngine::UI::ScrollRect* protocolScrollRect; // 0xF8
    ::UnityEngine::GameObject* ProtocolImageObj; // 0x100
    ::UnityEngine::GameObject* PrivacyImageObj; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldUserAgreementDialog_TypeDefinitionIndex, 0x50640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DEBD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEBD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReportScrollBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportScrollBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DEBD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportScrollBtnClicked"; using Fn = Fn_ReportScrollBtnClicked; };
    ::System::Void ReportScrollBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEBDA20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DEBFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckScrollBarVisibility = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckScrollBarVisibility { static constexpr ::std::uintptr_t rva = 0x1DEC03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckScrollBarVisibility"; using Fn = Fn_CheckScrollBarVisibility; };
    ::System::Collections::IEnumerator* CheckScrollBarVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DEC0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEC0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DEC1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DEC1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DEC1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEC12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_35_0 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0x1DEC1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__35_0"; using Fn = Fn_m_Awake_b_u_35_0; };
    ::System::Void m_Awake_b_u_35_0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_35_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0x1DEC1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__35_1"; using Fn = Fn_m_Awake_b_u_35_1; };
    ::System::Void m_Awake_b_u_35_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_35_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_35_2 { static constexpr ::std::uintptr_t rva = 0x1DEC1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__35_2"; using Fn = Fn_m_Awake_b_u_35_2; };
    ::System::Void m_Awake_b_u_35_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_35_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_35_3 { static constexpr ::std::uintptr_t rva = 0x1DEC13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__35_3"; using Fn = Fn_m_Awake_b_u_35_3; };
    ::System::Void m_Awake_b_u_35_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDUSERAGREEMENTDIALOG_AWAKE_B_35_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldUserAgreementDialog) == 0x110, "HandheldUserAgreementDialog size mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, displayMode) == 0xC0, "HandheldUserAgreementDialog.displayMode offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, reportType) == 0xC4, "HandheldUserAgreementDialog.reportType offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, isScrollbarVisible) == 0xC8, "HandheldUserAgreementDialog.isScrollbarVisible offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, reportScoll) == 0xC9, "HandheldUserAgreementDialog.reportScoll offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, interactable) == 0xCA, "HandheldUserAgreementDialog.interactable offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, OnUserAgreementClicked) == 0xD0, "HandheldUserAgreementDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, OnPrivacyPolicyClicked) == 0xD8, "HandheldUserAgreementDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, OnChildrenPrivacyClicked) == 0xE0, "HandheldUserAgreementDialog.OnChildrenPrivacyClicked offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, OnAgreementCanceled) == 0xE8, "HandheldUserAgreementDialog.OnAgreementCanceled offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, OnAgreementAccepted) == 0xF0, "HandheldUserAgreementDialog.OnAgreementAccepted offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, protocolScrollRect) == 0xF8, "HandheldUserAgreementDialog.protocolScrollRect offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, ProtocolImageObj) == 0x100, "HandheldUserAgreementDialog.ProtocolImageObj offset mismatch");
static_assert(offsetof(HandheldUserAgreementDialog, PrivacyImageObj) == 0x108, "HandheldUserAgreementDialog.PrivacyImageObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
