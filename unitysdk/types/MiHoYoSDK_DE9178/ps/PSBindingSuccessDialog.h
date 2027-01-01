#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"

#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3B960)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF138F0)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF14B80)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF3AFB0)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF3B910)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3B930)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET UNITYSDK_OFFSET(0x1DF3B630)
#define MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DF3B8C0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSBindingSuccessDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9056u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FooterObj = 0xB0u;
    static constexpr ::std::size_t kField_OnConfirmed = 0xB8u;
    static constexpr ::std::size_t kField_autoCloseLeftSeconds = 0xC0u;
    static constexpr ::std::size_t kField_PSNAccount = 0xC8u;
    static constexpr ::std::size_t kField_HoYoAccount = 0xD0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x78B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3B960u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF138F0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF14B80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF3AFB0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF3B910u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DF3B930u;
    static constexpr ::std::uintptr_t kRva_UpdateCountdownTips = 0x1DF3B630u;
    static constexpr ::std::uintptr_t kRva_AutoCloseCountdown = 0x1DF3B8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSBindingSuccessDialog_TypeDefinitionIndex = 9056u;
#pragma pack(push, 1)
class PSBindingSuccessDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::PS::PSBindingSuccessDialog__u_u_c_u_DisplayClass11_0;
    using m_AutoCloseCountdown_d_u_17 = ::MiHoYo::SDK::PS::PSBindingSuccessDialog__m_AutoCloseCountdown_d_u_17;
    ::UnityEngine::GameObject* FooterObj; // 0xB0
    ::System::Action* OnConfirmed; // 0xB8
    ::System::Single autoCloseLeftSeconds; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::System::String* PSNAccount; // 0xC8
    ::System::String* HoYoAccount; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSBindingSuccessDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSBindingSuccessDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSBindingSuccessDialog_TypeDefinitionIndex, 0x78B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF138F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF14B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF3AFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF3B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DF3B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCountdownTips = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCountdownTips { static constexpr ::std::uintptr_t rva = 0x1DF3B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCountdownTips"; using Fn = Fn_UpdateCountdownTips; };
    ::System::Void UpdateCountdownTips(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoCloseCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_AutoCloseCountdown { static constexpr ::std::uintptr_t rva = 0x1DF3B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCloseCountdown"; using Fn = Fn_AutoCloseCountdown; };
    ::System::Collections::IEnumerator* AutoCloseCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSBindingSuccessDialog) == 0xD8, "PSBindingSuccessDialog size mismatch");
static_assert(offsetof(PSBindingSuccessDialog, FooterObj) == 0xB0, "PSBindingSuccessDialog.FooterObj offset mismatch");
static_assert(offsetof(PSBindingSuccessDialog, OnConfirmed) == 0xB8, "PSBindingSuccessDialog.OnConfirmed offset mismatch");
static_assert(offsetof(PSBindingSuccessDialog, autoCloseLeftSeconds) == 0xC0, "PSBindingSuccessDialog.autoCloseLeftSeconds offset mismatch");
static_assert(offsetof(PSBindingSuccessDialog, PSNAccount) == 0xC8, "PSBindingSuccessDialog.PSNAccount offset mismatch");
static_assert(offsetof(PSBindingSuccessDialog, HoYoAccount) == 0xD0, "PSBindingSuccessDialog.HoYoAccount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
