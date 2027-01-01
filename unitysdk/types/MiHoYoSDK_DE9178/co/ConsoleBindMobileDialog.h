#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC34D90)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC104B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC10940)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DC337F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC11AF0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC129B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC12900)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC33820)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC346C0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DC346D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC346E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC34CD0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONREFRESHQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC34BE0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SKIPDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC34CF0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC34D40)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleBindMobileDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9080u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefreshQRCodeClicked = 0xC0u;
    static constexpr ::std::size_t kField_OnBindingCancel = 0xC8u;
    static constexpr ::std::size_t kField_OnBindingSkip = 0xD0u;
    static constexpr ::std::size_t kField_QRCodeComponent = 0xD8u;
    static constexpr ::std::size_t kField_QRImageObj = 0xE0u;
    static constexpr ::std::size_t kField_QRLoadingPanelObj = 0xE8u;
    static constexpr ::std::size_t kField_QRExpiredPanelObj = 0xF0u;
    static constexpr ::std::size_t kField_QRStatusTipsTextObj = 0xF8u;
    static constexpr ::std::size_t kField_Interactable = 0x100u;
    static constexpr ::std::size_t kField_IsQRCodeExpired = 0x101u;
    static constexpr ::std::size_t kField_showName = 0x108u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3F0E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC34D90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC104B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC10940u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DC337F0u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DC11AF0u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DC129B0u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DC12900u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC33820u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DC346C0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC346D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DC346E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC34CD0u;
    static constexpr ::std::uintptr_t kRva_OnRefreshQRImage = 0x1DC34BE0u;
    static constexpr ::std::uintptr_t kRva_SkipDialog = 0x1DC34CF0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DC34D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleBindMobileDialog_TypeDefinitionIndex = 9080u;
#pragma pack(push, 1)
class ConsoleBindMobileDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::Console::ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0;
    ::System::Action* OnRefreshQRCodeClicked; // 0xC0
    ::System::Action* OnBindingCancel; // 0xC8
    ::System::Action* OnBindingSkip; // 0xD0
    ::MiHoYo::SDK::Win::QRCode* QRCodeComponent; // 0xD8
    ::UnityEngine::GameObject* QRImageObj; // 0xE0
    ::UnityEngine::GameObject* QRLoadingPanelObj; // 0xE8
    ::UnityEngine::GameObject* QRExpiredPanelObj; // 0xF0
    ::UnityEngine::GameObject* QRStatusTipsTextObj; // 0xF8
    ::System::Boolean Interactable; // 0x100
    ::System::Boolean IsQRCodeExpired; // 0x101
    ::std::uint8_t _pad_0x102[0x6];
    ::System::String* showName; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleBindMobileDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleBindMobileDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleBindMobileDialog_TypeDefinitionIndex, 0x3F0E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC34D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC10940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DC337F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DC11AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    static ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DC129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    static ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC12900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    static ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC33820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DC346C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC346D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DC346E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC34CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefreshQRImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefreshQRImage { static constexpr ::std::uintptr_t rva = 0x1DC34BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefreshQRImage"; using Fn = Fn_OnRefreshQRImage; };
    ::System::Void OnRefreshQRImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONREFRESHQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_ONREFRESHQRIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipDialog { static constexpr ::std::uintptr_t rva = 0x1DC34CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipDialog"; using Fn = Fn_SkipDialog; };
    ::System::Void SkipDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SKIPDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_SKIPDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DC34D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleBindMobileDialog) == 0x110, "ConsoleBindMobileDialog size mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, OnRefreshQRCodeClicked) == 0xC0, "ConsoleBindMobileDialog.OnRefreshQRCodeClicked offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, OnBindingCancel) == 0xC8, "ConsoleBindMobileDialog.OnBindingCancel offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, OnBindingSkip) == 0xD0, "ConsoleBindMobileDialog.OnBindingSkip offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, QRCodeComponent) == 0xD8, "ConsoleBindMobileDialog.QRCodeComponent offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, QRImageObj) == 0xE0, "ConsoleBindMobileDialog.QRImageObj offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, QRLoadingPanelObj) == 0xE8, "ConsoleBindMobileDialog.QRLoadingPanelObj offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, QRExpiredPanelObj) == 0xF0, "ConsoleBindMobileDialog.QRExpiredPanelObj offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, QRStatusTipsTextObj) == 0xF8, "ConsoleBindMobileDialog.QRStatusTipsTextObj offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, Interactable) == 0x100, "ConsoleBindMobileDialog.Interactable offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, IsQRCodeExpired) == 0x101, "ConsoleBindMobileDialog.IsQRCodeExpired offset mismatch");
static_assert(offsetof(ConsoleBindMobileDialog, showName) == 0x108, "ConsoleBindMobileDialog.showName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
