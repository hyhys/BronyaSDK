#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_PS_PSDIALOGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF37FD0)
#define MIHOYO_SDK_PS_PSDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF36210)
#define MIHOYO_SDK_PS_PSDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF3BDD0)
#define MIHOYO_SDK_PS_PSDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF36360)
#define MIHOYO_SDK_PS_PSDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF3BF20)
#define MIHOYO_SDK_PS_PSDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF322F0)
#define MIHOYO_SDK_PS_PSDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET UNITYSDK_OFFSET(0x1DF3C080)
#define MIHOYO_SDK_PS_PSDIALOGBASE_CANCELBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DF3C150)
#define MIHOYO_SDK_PS_PSDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DF3C230)
#define MIHOYO_SDK_PS_PSDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET UNITYSDK_OFFSET(0x1DF3C310)
#define MIHOYO_SDK_PS_PSDIALOGBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF35D40)
#define MIHOYO_SDK_PS_PSDIALOGBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DF3C330)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSDialogBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9062u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDialogConfirmed = 0x58u;
    static constexpr ::std::size_t kField_OnDialogCanceled = 0x60u;
    static constexpr ::std::size_t kField_OnDialogHighlightedChanged = 0x68u;
    static constexpr ::std::size_t kField_ConfirmButtonObject = 0x70u;
    static constexpr ::std::size_t kField_CancelButtonObject = 0x78u;
    static constexpr ::std::size_t kField_controller = 0x80u;
    static constexpr ::std::size_t kField_dialog = 0x88u;
    static constexpr ::std::size_t kField_ConfirmButtonTextObj = 0x90u;
    static constexpr ::std::size_t kField_ConfirmButtonRevertedImageObj = 0x98u;
    static constexpr ::std::size_t kField_CancelButtonTextObj = 0xA0u;
    static constexpr ::std::size_t kField_CancelButtonRevertedImageObj = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF37FD0u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmButtonText = 0x1DF36210u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmButtonText = 0x1DF3BDD0u;
    static constexpr ::std::uintptr_t kRva_set_CancelButtonText = 0x1DF36360u;
    static constexpr ::std::uintptr_t kRva_get_CancelButtonText = 0x1DF3BF20u;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DF322F0u;
    static constexpr ::std::uintptr_t kRva_RevertPS4ButtonImages = 0x1DF3C080u;
    static constexpr ::std::uintptr_t kRva_CancelButtonClicked = 0x1DF3C150u;
    static constexpr ::std::uintptr_t kRva_ConfirmButtonClicked = 0x1DF3C230u;
    static constexpr ::std::uintptr_t kRva_HighlightedChanged = 0x1DF3C310u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF35D40u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DF3C330u;
    static constexpr int kSlot_OnEnable = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSDialogBase_TypeDefinitionIndex = 9062u;
#pragma pack(push, 1)
class PSDialogBase : public ::MiHoYo::SDK::UIElement {
public:
    ::System::Action* OnDialogConfirmed; // 0x58
    ::System::Action* OnDialogCanceled; // 0x60
    ::Il2CppObject* OnDialogHighlightedChanged; // 0x68
    ::UnityEngine::GameObject* ConfirmButtonObject; // 0x70
    ::UnityEngine::GameObject* CancelButtonObject; // 0x78
    ::MiHoYo::SDK::PS::SDKUIController* controller; // 0x80
    ::MiHoYo::SDK::PS::SDKUIDialog* dialog; // 0x88
    ::UnityEngine::GameObject* ConfirmButtonTextObj; // 0x90
    ::UnityEngine::GameObject* ConfirmButtonRevertedImageObj; // 0x98
    ::UnityEngine::GameObject* CancelButtonTextObj; // 0xA0
    ::UnityEngine::GameObject* CancelButtonRevertedImageObj; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF37FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmButtonText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConfirmButtonText { static constexpr ::std::uintptr_t rva = 0x1DF36210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmButtonText"; using Fn = Fn_set_ConfirmButtonText; };
    ::System::Void set_ConfirmButtonText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmButtonText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmButtonText { static constexpr ::std::uintptr_t rva = 0x1DF3BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmButtonText"; using Fn = Fn_get_ConfirmButtonText; };
    ::System::String* get_ConfirmButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancelButtonText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CancelButtonText { static constexpr ::std::uintptr_t rva = 0x1DF36360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancelButtonText"; using Fn = Fn_set_CancelButtonText; };
    ::System::Void set_CancelButtonText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancelButtonText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelButtonText { static constexpr ::std::uintptr_t rva = 0x1DF3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelButtonText"; using Fn = Fn_get_CancelButtonText; };
    ::System::String* get_CancelButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DF322F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertPS4ButtonImages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertPS4ButtonImages { static constexpr ::std::uintptr_t rva = 0x1DF3C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertPS4ButtonImages"; using Fn = Fn_RevertPS4ButtonImages; };
    ::System::Void RevertPS4ButtonImages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DF3C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelButtonClicked"; using Fn = Fn_CancelButtonClicked; };
    ::System::Void CancelButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_CANCELBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_CANCELBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DF3C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmButtonClicked"; using Fn = Fn_ConfirmButtonClicked; };
    ::System::Void ConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HighlightedChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HighlightedChanged { static constexpr ::std::uintptr_t rva = 0x1DF3C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HighlightedChanged"; using Fn = Fn_HighlightedChanged; };
    ::System::Void HighlightedChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF35D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DF3C330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSDIALOGBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSDIALOGBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSDialogBase) == 0xB0, "PSDialogBase size mismatch");
static_assert(offsetof(PSDialogBase, OnDialogConfirmed) == 0x58, "PSDialogBase.OnDialogConfirmed offset mismatch");
static_assert(offsetof(PSDialogBase, OnDialogCanceled) == 0x60, "PSDialogBase.OnDialogCanceled offset mismatch");
static_assert(offsetof(PSDialogBase, OnDialogHighlightedChanged) == 0x68, "PSDialogBase.OnDialogHighlightedChanged offset mismatch");
static_assert(offsetof(PSDialogBase, ConfirmButtonObject) == 0x70, "PSDialogBase.ConfirmButtonObject offset mismatch");
static_assert(offsetof(PSDialogBase, CancelButtonObject) == 0x78, "PSDialogBase.CancelButtonObject offset mismatch");
static_assert(offsetof(PSDialogBase, controller) == 0x80, "PSDialogBase.controller offset mismatch");
static_assert(offsetof(PSDialogBase, dialog) == 0x88, "PSDialogBase.dialog offset mismatch");
static_assert(offsetof(PSDialogBase, ConfirmButtonTextObj) == 0x90, "PSDialogBase.ConfirmButtonTextObj offset mismatch");
static_assert(offsetof(PSDialogBase, ConfirmButtonRevertedImageObj) == 0x98, "PSDialogBase.ConfirmButtonRevertedImageObj offset mismatch");
static_assert(offsetof(PSDialogBase, CancelButtonTextObj) == 0xA0, "PSDialogBase.CancelButtonTextObj offset mismatch");
static_assert(offsetof(PSDialogBase, CancelButtonRevertedImageObj) == 0xA8, "PSDialogBase.CancelButtonRevertedImageObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
