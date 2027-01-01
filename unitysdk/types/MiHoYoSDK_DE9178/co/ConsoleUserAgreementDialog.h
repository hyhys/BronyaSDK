#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleUserAgreementDialog__DisplayMode.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC40110)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC3CF50)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC3D050)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC3D0C0)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC3D220)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DC3EF00)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1DC3F5D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DC3F630)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC3F680)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC400B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC400D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC400F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_B_32_0_OFFSET UNITYSDK_OFFSET(0x1DC40160)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleUserAgreementDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9126u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMode = 0xC0u;
    static constexpr ::std::size_t kField_reportType = 0xC4u;
    static constexpr ::std::size_t kField_isScrollbarVisible = 0xC8u;
    static constexpr ::std::size_t kField_reportScoll = 0xC9u;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xD8u;
    static constexpr ::std::size_t kField_OnChildrenPrivacyClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnAgreementCanceled = 0xE8u;
    static constexpr ::std::size_t kField_OnAgreementAccepted = 0xF0u;
    static constexpr ::std::size_t kField_protocolScrollRect = 0xF8u;
    static constexpr ::std::size_t kField_ProtocolImageObj = 0x100u;
    static constexpr ::std::size_t kField_PrivacyImageObj = 0x108u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x412D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC40110u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC3CF50u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC3D050u;
    static constexpr ::std::uintptr_t kRva_ReportScrollBtnClicked = 0x1DC3D0C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC3D220u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DC3EF00u;
    static constexpr ::std::uintptr_t kRva_CheckScrollBarVisibility = 0x1DC3F5D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC3F630u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DC3F680u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC400B0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DC400D0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DC400F0u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_32_0 = 0x1DC40160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleUserAgreementDialog_TypeDefinitionIndex = 9126u;
#pragma pack(push, 1)
class ConsoleUserAgreementDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using DisplayMode = ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode;
    using u_u_c_u_DisplayClass29_0 = ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0;
    using m_CheckScrollBarVisibility_d_u_34 = ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__m_CheckScrollBarVisibility_d_u_34;
    ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode displayMode; // 0xC0
    ::MiHoYo::SDK::ReportType reportType; // 0xC4
    ::System::Boolean isScrollbarVisible; // 0xC8
    ::System::Boolean reportScoll; // 0xC9
    ::std::uint8_t _pad_0xCA[0x6];
    ::System::Action* OnUserAgreementClicked; // 0xD0
    ::System::Action* OnPrivacyPolicyClicked; // 0xD8
    ::System::Action* OnChildrenPrivacyClicked; // 0xE0
    ::System::Action* OnAgreementCanceled; // 0xE8
    ::System::Action* OnAgreementAccepted; // 0xF0
    ::UnityEngine::UI::ScrollRect* protocolScrollRect; // 0xF8
    ::UnityEngine::GameObject* ProtocolImageObj; // 0x100
    ::UnityEngine::GameObject* PrivacyImageObj; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleUserAgreementDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleUserAgreementDialog_TypeDefinitionIndex, 0x412D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC40110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC3CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC3D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReportScrollBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportScrollBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DC3D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportScrollBtnClicked"; using Fn = Fn_ReportScrollBtnClicked; };
    ::System::Void ReportScrollBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_REPORTSCROLLBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC3D220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DC3EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckScrollBarVisibility = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckScrollBarVisibility { static constexpr ::std::uintptr_t rva = 0x1DC3F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckScrollBarVisibility"; using Fn = Fn_CheckScrollBarVisibility; };
    ::System::Collections::IEnumerator* CheckScrollBarVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CHECKSCROLLBARVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC3F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DC3F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DC400D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DC400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_32_0 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0x1DC40160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__32_0"; using Fn = Fn_m_Awake_b_u_32_0; };
    ::System::Void m_Awake_b_u_32_0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_B_32_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_AWAKE_B_32_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleUserAgreementDialog) == 0x110, "ConsoleUserAgreementDialog size mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, displayMode) == 0xC0, "ConsoleUserAgreementDialog.displayMode offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, reportType) == 0xC4, "ConsoleUserAgreementDialog.reportType offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, isScrollbarVisible) == 0xC8, "ConsoleUserAgreementDialog.isScrollbarVisible offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, reportScoll) == 0xC9, "ConsoleUserAgreementDialog.reportScoll offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, OnUserAgreementClicked) == 0xD0, "ConsoleUserAgreementDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, OnPrivacyPolicyClicked) == 0xD8, "ConsoleUserAgreementDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, OnChildrenPrivacyClicked) == 0xE0, "ConsoleUserAgreementDialog.OnChildrenPrivacyClicked offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, OnAgreementCanceled) == 0xE8, "ConsoleUserAgreementDialog.OnAgreementCanceled offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, OnAgreementAccepted) == 0xF0, "ConsoleUserAgreementDialog.OnAgreementAccepted offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, protocolScrollRect) == 0xF8, "ConsoleUserAgreementDialog.protocolScrollRect offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, ProtocolImageObj) == 0x100, "ConsoleUserAgreementDialog.ProtocolImageObj offset mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog, PrivacyImageObj) == 0x108, "ConsoleUserAgreementDialog.PrivacyImageObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
