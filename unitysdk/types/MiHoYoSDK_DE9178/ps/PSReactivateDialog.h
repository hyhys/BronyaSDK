#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"

#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF3D130)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF13B70)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF14DB0)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DF15E10)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF3C6C0)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF3D0B0)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3D0D0)
#define MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF3D100)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSReactivateDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9054u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnReactivateAccount = 0xB0u;
    static constexpr ::std::size_t kField_OnBack = 0xB8u;
    static constexpr ::std::size_t kField_Interactable = 0xC0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x78C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF3D130u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF13B70u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF14DB0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DF15E10u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF3C6C0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF3D0B0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DF3D0D0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DF3D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSReactivateDialog_TypeDefinitionIndex = 9054u;
#pragma pack(push, 1)
class PSReactivateDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using u_u_c = ::MiHoYo::SDK::PS::PSReactivateDialog__u_u_c;
    ::System::Action* OnReactivateAccount; // 0xB0
    ::System::Action* OnBack; // 0xB8
    ::System::Boolean Interactable; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSReactivateDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSReactivateDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSReactivateDialog_TypeDefinitionIndex, 0x78C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF3D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF13B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF14DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DF15E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF3C6C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF3D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DF3D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DF3D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSREACTIVATEDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSReactivateDialog) == 0xC8, "PSReactivateDialog size mismatch");
static_assert(offsetof(PSReactivateDialog, OnReactivateAccount) == 0xB0, "PSReactivateDialog.OnReactivateAccount offset mismatch");
static_assert(offsetof(PSReactivateDialog, OnBack) == 0xB8, "PSReactivateDialog.OnBack offset mismatch");
static_assert(offsetof(PSReactivateDialog, Interactable) == 0xC0, "PSReactivateDialog.Interactable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
