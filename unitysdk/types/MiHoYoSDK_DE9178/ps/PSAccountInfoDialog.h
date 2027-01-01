#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"

#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3AD20)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF19510)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF13880)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DF1A740)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF38220)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF3ACA0)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3ACC0)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3ACF0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSAccountInfoDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9051u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnContinueToBind = 0xB0u;
    static constexpr ::std::size_t kField_OnSwitchHoYoAccount = 0xB8u;
    static constexpr ::std::size_t kField_Interactable = 0xC0u;
    static constexpr ::std::size_t kField_PSNAccountName = 0xC8u;
    static constexpr ::std::size_t kField_HoYoAccountName = 0xD0u;
    static constexpr ::std::size_t kField_CurrentServerInfo = 0xD8u;
    static constexpr ::std::size_t kField_OtherServerInfo = 0xE0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x82E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3AD20u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF19510u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF13880u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DF1A740u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF38220u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF3ACA0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DF3ACC0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DF3ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSAccountInfoDialog_TypeDefinitionIndex = 9051u;
#pragma pack(push, 1)
class PSAccountInfoDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::PS::PSAccountInfoDialog__u_u_c_u_DisplayClass27_0;
    ::System::Action* OnContinueToBind; // 0xB0
    ::System::Action* OnSwitchHoYoAccount; // 0xB8
    ::System::Boolean Interactable; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::System::String* PSNAccountName; // 0xC8
    ::System::String* HoYoAccountName; // 0xD0
    ::MiHoYo::SDK::PS::UserGameServerInfo* CurrentServerInfo; // 0xD8
    ::MiHoYo::SDK::PS::UserGameServerInfo* OtherServerInfo; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSAccountInfoDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSAccountInfoDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSAccountInfoDialog_TypeDefinitionIndex, 0x82E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF19510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF13880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DF1A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF38220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF3ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DF3ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DF3ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSAccountInfoDialog) == 0xE8, "PSAccountInfoDialog size mismatch");
static_assert(offsetof(PSAccountInfoDialog, OnContinueToBind) == 0xB0, "PSAccountInfoDialog.OnContinueToBind offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, OnSwitchHoYoAccount) == 0xB8, "PSAccountInfoDialog.OnSwitchHoYoAccount offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, Interactable) == 0xC0, "PSAccountInfoDialog.Interactable offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, PSNAccountName) == 0xC8, "PSAccountInfoDialog.PSNAccountName offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, HoYoAccountName) == 0xD0, "PSAccountInfoDialog.HoYoAccountName offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, CurrentServerInfo) == 0xD8, "PSAccountInfoDialog.CurrentServerInfo offset mismatch");
static_assert(offsetof(PSAccountInfoDialog, OtherServerInfo) == 0xE0, "PSAccountInfoDialog.OtherServerInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
