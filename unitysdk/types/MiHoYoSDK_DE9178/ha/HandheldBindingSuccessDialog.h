#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEB4570)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE94BF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEB39D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEB3A40)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEB3A70)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DEB4400)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEB4420)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET UNITYSDK_OFFSET(0x1DEB4120)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DEB43B0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldBindingSuccessDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8919u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FooterObj = 0xC0u;
    static constexpr ::std::size_t kField_autoCloseLeftSeconds = 0xC8u;
    static constexpr ::std::size_t kField_consoleAccount = 0xD0u;
    static constexpr ::std::size_t kField_hoyoAccount = 0xD8u;
    static constexpr ::std::size_t kField_interactable = 0xE0u;
    static constexpr ::std::size_t kField_confirmed = 0xE1u;
    static constexpr ::std::size_t kField_autoCloseCoroutine = 0xE8u;
    static constexpr ::std::size_t kField_OnConfirmed = 0xF0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4F340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEB4570u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE94BF0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEB39D0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEB3A40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEB3A70u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DEB4400u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DEB4420u;
    static constexpr ::std::uintptr_t kRva_UpdateCountdownTips = 0x1DEB4120u;
    static constexpr ::std::uintptr_t kRva_AutoCloseCountdown = 0x1DEB43B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldBindingSuccessDialog_TypeDefinitionIndex = 8919u;
#pragma pack(push, 1)
class HandheldBindingSuccessDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldBindingSuccessDialog__u_u_c_u_DisplayClass14_0;
    using m_AutoCloseCountdown_d_u_21 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldBindingSuccessDialog__m_AutoCloseCountdown_d_u_21;
    ::UnityEngine::GameObject* FooterObj; // 0xC0
    ::System::Single autoCloseLeftSeconds; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::System::String* consoleAccount; // 0xD0
    ::System::String* hoyoAccount; // 0xD8
    ::System::Boolean interactable; // 0xE0
    ::System::Boolean confirmed; // 0xE1
    ::std::uint8_t _pad_0xE2[0x6];
    ::UnityEngine::Coroutine* autoCloseCoroutine; // 0xE8
    ::System::Action* OnConfirmed; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldBindingSuccessDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldBindingSuccessDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldBindingSuccessDialog_TypeDefinitionIndex, 0x4F340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEB4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE94BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEB39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEB3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEB3A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DEB4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DEB4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCountdownTips = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCountdownTips { static constexpr ::std::uintptr_t rva = 0x1DEB4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCountdownTips"; using Fn = Fn_UpdateCountdownTips; };
    ::System::Void UpdateCountdownTips(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_UPDATECOUNTDOWNTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoCloseCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_AutoCloseCountdown { static constexpr ::std::uintptr_t rva = 0x1DEB43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCloseCountdown"; using Fn = Fn_AutoCloseCountdown; };
    ::System::Collections::IEnumerator* AutoCloseCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDBINDINGSUCCESSDIALOG_AUTOCLOSECOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldBindingSuccessDialog) == 0xF8, "HandheldBindingSuccessDialog size mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, FooterObj) == 0xC0, "HandheldBindingSuccessDialog.FooterObj offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, autoCloseLeftSeconds) == 0xC8, "HandheldBindingSuccessDialog.autoCloseLeftSeconds offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, consoleAccount) == 0xD0, "HandheldBindingSuccessDialog.consoleAccount offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, hoyoAccount) == 0xD8, "HandheldBindingSuccessDialog.hoyoAccount offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, interactable) == 0xE0, "HandheldBindingSuccessDialog.interactable offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, confirmed) == 0xE1, "HandheldBindingSuccessDialog.confirmed offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, autoCloseCoroutine) == 0xE8, "HandheldBindingSuccessDialog.autoCloseCoroutine offset mismatch");
static_assert(offsetof(HandheldBindingSuccessDialog, OnConfirmed) == 0xF0, "HandheldBindingSuccessDialog.OnConfirmed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
