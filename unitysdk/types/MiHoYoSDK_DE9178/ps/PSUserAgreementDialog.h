#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSUserAgreementDialog__DisplayMode.h"

#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3EB00)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF25420)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF284E0)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF3D1E0)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF3E660)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF3EAA0)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3EAC0)
#define MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3EAE0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSUserAgreementDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9063u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMode = 0xB0u;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xB8u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xC0u;
    static constexpr ::std::size_t kField_OnChildrenPrivacyClicked = 0xC8u;
    static constexpr ::std::size_t kField_OnAgreementCanceled = 0xD0u;
    static constexpr ::std::size_t kField_OnAgreementAccepted = 0xD8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x94E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3EB00u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF25420u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF284E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF3D1E0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF3E660u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF3EAA0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DF3EAC0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DF3EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSUserAgreementDialog_TypeDefinitionIndex = 9063u;
#pragma pack(push, 1)
class PSUserAgreementDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using DisplayMode = ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::PS::PSUserAgreementDialog__u_u_c_u_DisplayClass16_0;
    ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode displayMode; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::System::Action* OnUserAgreementClicked; // 0xB8
    ::System::Action* OnPrivacyPolicyClicked; // 0xC0
    ::System::Action* OnChildrenPrivacyClicked; // 0xC8
    ::System::Action* OnAgreementCanceled; // 0xD0
    ::System::Action* OnAgreementAccepted; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSUserAgreementDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSUserAgreementDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSUserAgreementDialog_TypeDefinitionIndex, 0x94E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF25420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF3D1E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF3E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF3EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DF3EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DF3EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSUSERAGREEMENTDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSUserAgreementDialog) == 0xE0, "PSUserAgreementDialog size mismatch");
static_assert(offsetof(PSUserAgreementDialog, displayMode) == 0xB0, "PSUserAgreementDialog.displayMode offset mismatch");
static_assert(offsetof(PSUserAgreementDialog, OnUserAgreementClicked) == 0xB8, "PSUserAgreementDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(PSUserAgreementDialog, OnPrivacyPolicyClicked) == 0xC0, "PSUserAgreementDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(PSUserAgreementDialog, OnChildrenPrivacyClicked) == 0xC8, "PSUserAgreementDialog.OnChildrenPrivacyClicked offset mismatch");
static_assert(offsetof(PSUserAgreementDialog, OnAgreementCanceled) == 0xD0, "PSUserAgreementDialog.OnAgreementCanceled offset mismatch");
static_assert(offsetof(PSUserAgreementDialog, OnAgreementAccepted) == 0xD8, "PSUserAgreementDialog.OnAgreementAccepted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
