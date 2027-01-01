#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC30660)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DC2D3B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DC363F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DC2D500)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DC36540)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DC28720)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET UNITYSDK_OFFSET(0x1DC36690)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DC36750)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CANCELBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC36B70)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC36C50)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC36D30)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC2CD60)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC2DD40)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ISFOCUS_OFFSET UNITYSDK_OFFSET(0x1DC36D50)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REGISTERINPUTFIELDTOUCHHANDLER_OFFSET UNITYSDK_OFFSET(0x1DC36D70)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleDialogBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9120u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDialogConfirmed = 0x58u;
    static constexpr ::std::size_t kField_OnDialogCanceled = 0x60u;
    static constexpr ::std::size_t kField_OnDialogHighlightedChanged = 0x68u;
    static constexpr ::std::size_t kField_ConfirmButtonObject = 0x70u;
    static constexpr ::std::size_t kField_CancelButtonObject = 0x78u;
    static constexpr ::std::size_t kField_controller = 0x80u;
    static constexpr ::std::size_t kField_dialog = 0x88u;
    static constexpr ::std::size_t kField_ConfirmButtonTextObj = 0x90u;
    static constexpr ::std::size_t kField_ConfirmButtonImageObj = 0x98u;
    static constexpr ::std::size_t kField_ConfirmButtonRevertedImageObj = 0xA0u;
    static constexpr ::std::size_t kField_CancelButtonTextObj = 0xA8u;
    static constexpr ::std::size_t kField_CancelButtonImageObj = 0xB0u;
    static constexpr ::std::size_t kField_CancelButtonRevertedImageObj = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC30660u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmButtonText = 0x1DC2D3B0u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmButtonText = 0x1DC363F0u;
    static constexpr ::std::uintptr_t kRva_set_CancelButtonText = 0x1DC2D500u;
    static constexpr ::std::uintptr_t kRva_get_CancelButtonText = 0x1DC36540u;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DC28720u;
    static constexpr ::std::uintptr_t kRva_RevertPS4ButtonImages = 0x1DC36690u;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DC36750u;
    static constexpr ::std::uintptr_t kRva_CancelButtonClicked = 0x1DC36B70u;
    static constexpr ::std::uintptr_t kRva_ConfirmButtonClicked = 0x1DC36C50u;
    static constexpr ::std::uintptr_t kRva_HighlightedChanged = 0x1DC36D30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC2CD60u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DC2DD40u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_isFocus = 0x1DC36D50u;
    static constexpr ::std::uintptr_t kRva_RegisterInputFieldTouchHandler = 0x1DC36D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDialogBase_TypeDefinitionIndex = 9120u;
#pragma pack(push, 1)
class ConsoleDialogBase : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::Console::ConsoleDialogBase__u_u_c_u_DisplayClass37_0;
    ::System::Action* OnDialogConfirmed; // 0x58
    ::System::Action* OnDialogCanceled; // 0x60
    ::Il2CppObject* OnDialogHighlightedChanged; // 0x68
    ::UnityEngine::GameObject* ConfirmButtonObject; // 0x70
    ::UnityEngine::GameObject* CancelButtonObject; // 0x78
    ::MiHoYo::SDK::Console::SDKUIController* controller; // 0x80
    ::MiHoYo::SDK::Console::SDKUIDialog* dialog; // 0x88
    ::UnityEngine::GameObject* ConfirmButtonTextObj; // 0x90
    ::UnityEngine::GameObject* ConfirmButtonImageObj; // 0x98
    ::UnityEngine::GameObject* ConfirmButtonRevertedImageObj; // 0xA0
    ::UnityEngine::GameObject* CancelButtonTextObj; // 0xA8
    ::UnityEngine::GameObject* CancelButtonImageObj; // 0xB0
    ::UnityEngine::GameObject* CancelButtonRevertedImageObj; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC30660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmButtonText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConfirmButtonText { static constexpr ::std::uintptr_t rva = 0x1DC2D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmButtonText"; using Fn = Fn_set_ConfirmButtonText; };
    ::System::Void set_ConfirmButtonText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CONFIRMBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmButtonText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmButtonText { static constexpr ::std::uintptr_t rva = 0x1DC363F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmButtonText"; using Fn = Fn_get_ConfirmButtonText; };
    ::System::String* get_ConfirmButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CONFIRMBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancelButtonText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CancelButtonText { static constexpr ::std::uintptr_t rva = 0x1DC2D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancelButtonText"; using Fn = Fn_set_CancelButtonText; };
    ::System::Void set_CancelButtonText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SET_CANCELBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancelButtonText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelButtonText { static constexpr ::std::uintptr_t rva = 0x1DC36540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelButtonText"; using Fn = Fn_get_CancelButtonText; };
    ::System::String* get_CancelButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_GET_CANCELBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DC28720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertPS4ButtonImages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertPS4ButtonImages { static constexpr ::std::uintptr_t rva = 0x1DC36690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertPS4ButtonImages"; using Fn = Fn_RevertPS4ButtonImages; };
    ::System::Void RevertPS4ButtonImages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REVERTPS4BUTTONIMAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DC36750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DC36B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelButtonClicked"; using Fn = Fn_CancelButtonClicked; };
    ::System::Void CancelButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CANCELBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CANCELBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DC36C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmButtonClicked"; using Fn = Fn_ConfirmButtonClicked; };
    ::System::Void ConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_CONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HighlightedChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HighlightedChanged { static constexpr ::std::uintptr_t rva = 0x1DC36D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HighlightedChanged"; using Fn = Fn_HighlightedChanged; };
    ::System::Void HighlightedChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_HIGHLIGHTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC2CD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DC2DD40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_isFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_isFocus { static constexpr ::std::uintptr_t rva = 0x1DC36D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isFocus"; using Fn = Fn_isFocus; };
    ::System::Boolean isFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ISFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_ISFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterInputFieldTouchHandler = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RegisterInputFieldTouchHandler { static constexpr ::std::uintptr_t rva = 0x1DC36D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputFieldTouchHandler"; using Fn = Fn_RegisterInputFieldTouchHandler; };
    ::System::Void RegisterInputFieldTouchHandler(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REGISTERINPUTFIELDTOUCHHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_REGISTERINPUTFIELDTOUCHHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDialogBase) == 0xC0, "ConsoleDialogBase size mismatch");
static_assert(offsetof(ConsoleDialogBase, OnDialogConfirmed) == 0x58, "ConsoleDialogBase.OnDialogConfirmed offset mismatch");
static_assert(offsetof(ConsoleDialogBase, OnDialogCanceled) == 0x60, "ConsoleDialogBase.OnDialogCanceled offset mismatch");
static_assert(offsetof(ConsoleDialogBase, OnDialogHighlightedChanged) == 0x68, "ConsoleDialogBase.OnDialogHighlightedChanged offset mismatch");
static_assert(offsetof(ConsoleDialogBase, ConfirmButtonObject) == 0x70, "ConsoleDialogBase.ConfirmButtonObject offset mismatch");
static_assert(offsetof(ConsoleDialogBase, CancelButtonObject) == 0x78, "ConsoleDialogBase.CancelButtonObject offset mismatch");
static_assert(offsetof(ConsoleDialogBase, controller) == 0x80, "ConsoleDialogBase.controller offset mismatch");
static_assert(offsetof(ConsoleDialogBase, dialog) == 0x88, "ConsoleDialogBase.dialog offset mismatch");
static_assert(offsetof(ConsoleDialogBase, ConfirmButtonTextObj) == 0x90, "ConsoleDialogBase.ConfirmButtonTextObj offset mismatch");
static_assert(offsetof(ConsoleDialogBase, ConfirmButtonImageObj) == 0x98, "ConsoleDialogBase.ConfirmButtonImageObj offset mismatch");
static_assert(offsetof(ConsoleDialogBase, ConfirmButtonRevertedImageObj) == 0xA0, "ConsoleDialogBase.ConfirmButtonRevertedImageObj offset mismatch");
static_assert(offsetof(ConsoleDialogBase, CancelButtonTextObj) == 0xA8, "ConsoleDialogBase.CancelButtonTextObj offset mismatch");
static_assert(offsetof(ConsoleDialogBase, CancelButtonImageObj) == 0xB0, "ConsoleDialogBase.CancelButtonImageObj offset mismatch");
static_assert(offsetof(ConsoleDialogBase, CancelButtonRevertedImageObj) == 0xB8, "ConsoleDialogBase.CancelButtonRevertedImageObj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
