#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/di/DialogType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGINBYQRCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD09B70)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD07170)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_START_OFFSET UNITYSDK_OFFSET(0x1DD09440)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DD09450)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD09470)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SETBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0x1DD09570)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD09620)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_BACK_OFFSET UNITYSDK_OFFSET(0x1DD09690)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD096B0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_REFRESH_OFFSET UNITYSDK_OFFSET(0x1DD096D0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD08D00)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SETSUPPORTEDSCANNINGAPPS_OFFSET UNITYSDK_OFFSET(0x1DD096F0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODELOADING_OFFSET UNITYSDK_OFFSET(0x1DD09700)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD097D0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DD098C0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DD09970)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWSCANSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD09A00)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD09AD0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATESAVERECORDTIPS_OFFSET UNITYSDK_OFFSET(0x1DD08EE0)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_CLICKSAVERECORDTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD09B30)
#define MIHOYO_SDK_WIN_LOGINBYQRCODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD09B50)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByQRCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9656u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pcButton = 0x58u;
    static constexpr ::std::size_t kField_closeButton = 0x60u;
    static constexpr ::std::size_t kField_qrBubble = 0x68u;
    static constexpr ::std::size_t kField_qrBubbleText = 0x70u;
    static constexpr ::std::size_t kField_qrContentObject = 0x78u;
    static constexpr ::std::size_t kField_qrCodeObject = 0x80u;
    static constexpr ::std::size_t kField_qrScanTipsObject = 0x88u;
    static constexpr ::std::size_t kField_overdueObject = 0x90u;
    static constexpr ::std::size_t kField_overdueRefreshButton = 0x98u;
    static constexpr ::std::size_t kField_loadingObject = 0xA0u;
    static constexpr ::std::size_t kField_statusContentObject = 0xA8u;
    static constexpr ::std::size_t kField_successContentObject = 0xB0u;
    static constexpr ::std::size_t kField_failContentObject = 0xB8u;
    static constexpr ::std::size_t kField_failRefreshButton = 0xC0u;
    static constexpr ::std::size_t kField_successRefreshButtonObject = 0xC8u;
    static constexpr ::std::size_t kField_successRefreshButton = 0xD0u;
    static constexpr ::std::size_t kField_loginTipsObject = 0xD8u;
    static constexpr ::std::size_t kField_qrCodeCS = 0xE0u;
    static constexpr ::std::size_t kField_saveRecordObject = 0xE8u;
    static constexpr ::std::size_t kField_saveRecordToggle = 0xF0u;
    static constexpr ::std::size_t kField_saveRecordText = 0xF8u;
    static constexpr ::std::size_t kField_OnClose = 0x100u;
    static constexpr ::std::size_t kField_OnBack = 0x108u;
    static constexpr ::std::size_t kField_OnRefresh = 0x110u;
    static constexpr ::std::size_t kField_OnSaveRecordToggleClicked = 0x118u;
    static constexpr ::std::size_t kField_dialogType = 0x120u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD09B70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD07170u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD09440u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DD09450u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD09470u;
    static constexpr ::std::uintptr_t kRva_SetBubbleText = 0x1DD09570u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD09620u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD09690u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD096B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x1DD096D0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD08D00u;
    static constexpr ::std::uintptr_t kRva_SetSupportedScanningApps = 0x1DD096F0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeLoading = 0x1DD09700u;
    static constexpr ::std::uintptr_t kRva_ShowQRCode = 0x1DD097D0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeOverdue = 0x1DD098C0u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DD09970u;
    static constexpr ::std::uintptr_t kRva_ShowScanSuccess = 0x1DD09A00u;
    static constexpr ::std::uintptr_t kRva_ShowLoginSuccess = 0x1DD09AD0u;
    static constexpr ::std::uintptr_t kRva_UpdateSaveRecordTips = 0x1DD08EE0u;
    static constexpr ::std::uintptr_t kRva_ClickSaveRecordToggle = 0x1DD09B30u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD09B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByQRCode_TypeDefinitionIndex = 9656u;
#pragma pack(push, 1)
class LoginByQRCode : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass47_0 = ::MiHoYo::SDK::Win::LoginByQRCode__u_u_c_u_DisplayClass47_0;
    ::UnityEngine::UI::Button* pcButton; // 0x58
    ::UnityEngine::UI::Button* closeButton; // 0x60
    ::UnityEngine::GameObject* qrBubble; // 0x68
    ::UnityEngine::UI::Text* qrBubbleText; // 0x70
    ::UnityEngine::GameObject* qrContentObject; // 0x78
    ::UnityEngine::GameObject* qrCodeObject; // 0x80
    ::UnityEngine::GameObject* qrScanTipsObject; // 0x88
    ::UnityEngine::GameObject* overdueObject; // 0x90
    ::UnityEngine::UI::Button* overdueRefreshButton; // 0x98
    ::UnityEngine::GameObject* loadingObject; // 0xA0
    ::UnityEngine::GameObject* statusContentObject; // 0xA8
    ::UnityEngine::GameObject* successContentObject; // 0xB0
    ::UnityEngine::GameObject* failContentObject; // 0xB8
    ::UnityEngine::UI::Button* failRefreshButton; // 0xC0
    ::UnityEngine::GameObject* successRefreshButtonObject; // 0xC8
    ::UnityEngine::UI::Button* successRefreshButton; // 0xD0
    ::UnityEngine::GameObject* loginTipsObject; // 0xD8
    ::MiHoYo::SDK::Win::QRCode* qrCodeCS; // 0xE0
    ::UnityEngine::GameObject* saveRecordObject; // 0xE8
    ::UnityEngine::UI::Toggle* saveRecordToggle; // 0xF0
    ::UnityEngine::UI::Text* saveRecordText; // 0xF8
    ::System::Action* OnClose; // 0x100
    ::System::Action* OnBack; // 0x108
    ::System::Action* OnRefresh; // 0x110
    ::Il2CppObject* OnSaveRecordToggleClicked; // 0x118
    ::MiHoYo::SDK::DialogType dialogType; // 0x120
    ::std::uint8_t _tail_pad_0x124[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginByQRCode** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginByQRCode**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByQRCode_TypeDefinitionIndex, 0x7E30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD09B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD07170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD09440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DD09450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD09470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBubbleText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBubbleText { static constexpr ::std::uintptr_t rva = 0x1DD09570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBubbleText"; using Fn = Fn_SetBubbleText; };
    ::System::Void SetBubbleText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SETBUBBLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SETBUBBLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD09620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD09690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x1DD096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD08D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSupportedScanningApps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSupportedScanningApps { static constexpr ::std::uintptr_t rva = 0x1DD096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSupportedScanningApps"; using Fn = Fn_SetSupportedScanningApps; };
    ::System::Void SetSupportedScanningApps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SETSUPPORTEDSCANNINGAPPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SETSUPPORTEDSCANNINGAPPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCodeLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeLoading { static constexpr ::std::uintptr_t rva = 0x1DD09700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeLoading"; using Fn = Fn_ShowQRCodeLoading; };
    ::System::Void ShowQRCodeLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODELOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowQRCode { static constexpr ::std::uintptr_t rva = 0x1DD097D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCode"; using Fn = Fn_ShowQRCode; };
    ::System::Void ShowQRCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeOverdue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeOverdue { static constexpr ::std::uintptr_t rva = 0x1DD098C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeOverdue"; using Fn = Fn_ShowQRCodeOverdue; };
    ::System::Void ShowQRCodeOverdue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODEOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWQRCODEOVERDUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DD09970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowScanSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowScanSuccess { static constexpr ::std::uintptr_t rva = 0x1DD09A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScanSuccess"; using Fn = Fn_ShowScanSuccess; };
    ::System::Void ShowScanSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWSCANSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWSCANSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoginSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DD09AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginSuccess"; using Fn = Fn_ShowLoginSuccess; };
    ::System::Void ShowLoginSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_SHOWLOGINSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSaveRecordTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSaveRecordTips { static constexpr ::std::uintptr_t rva = 0x1DD08EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSaveRecordTips"; using Fn = Fn_UpdateSaveRecordTips; };
    ::System::Void UpdateSaveRecordTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATESAVERECORDTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_UPDATESAVERECORDTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickSaveRecordToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickSaveRecordToggle { static constexpr ::std::uintptr_t rva = 0x1DD09B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickSaveRecordToggle"; using Fn = Fn_ClickSaveRecordToggle; };
    ::System::Void ClickSaveRecordToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_CLICKSAVERECORDTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_CLICKSAVERECORDTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD09B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYQRCODE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYQRCODE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByQRCode) == 0x128, "LoginByQRCode size mismatch");
static_assert(offsetof(LoginByQRCode, pcButton) == 0x58, "LoginByQRCode.pcButton offset mismatch");
static_assert(offsetof(LoginByQRCode, closeButton) == 0x60, "LoginByQRCode.closeButton offset mismatch");
static_assert(offsetof(LoginByQRCode, qrBubble) == 0x68, "LoginByQRCode.qrBubble offset mismatch");
static_assert(offsetof(LoginByQRCode, qrBubbleText) == 0x70, "LoginByQRCode.qrBubbleText offset mismatch");
static_assert(offsetof(LoginByQRCode, qrContentObject) == 0x78, "LoginByQRCode.qrContentObject offset mismatch");
static_assert(offsetof(LoginByQRCode, qrCodeObject) == 0x80, "LoginByQRCode.qrCodeObject offset mismatch");
static_assert(offsetof(LoginByQRCode, qrScanTipsObject) == 0x88, "LoginByQRCode.qrScanTipsObject offset mismatch");
static_assert(offsetof(LoginByQRCode, overdueObject) == 0x90, "LoginByQRCode.overdueObject offset mismatch");
static_assert(offsetof(LoginByQRCode, overdueRefreshButton) == 0x98, "LoginByQRCode.overdueRefreshButton offset mismatch");
static_assert(offsetof(LoginByQRCode, loadingObject) == 0xA0, "LoginByQRCode.loadingObject offset mismatch");
static_assert(offsetof(LoginByQRCode, statusContentObject) == 0xA8, "LoginByQRCode.statusContentObject offset mismatch");
static_assert(offsetof(LoginByQRCode, successContentObject) == 0xB0, "LoginByQRCode.successContentObject offset mismatch");
static_assert(offsetof(LoginByQRCode, failContentObject) == 0xB8, "LoginByQRCode.failContentObject offset mismatch");
static_assert(offsetof(LoginByQRCode, failRefreshButton) == 0xC0, "LoginByQRCode.failRefreshButton offset mismatch");
static_assert(offsetof(LoginByQRCode, successRefreshButtonObject) == 0xC8, "LoginByQRCode.successRefreshButtonObject offset mismatch");
static_assert(offsetof(LoginByQRCode, successRefreshButton) == 0xD0, "LoginByQRCode.successRefreshButton offset mismatch");
static_assert(offsetof(LoginByQRCode, loginTipsObject) == 0xD8, "LoginByQRCode.loginTipsObject offset mismatch");
static_assert(offsetof(LoginByQRCode, qrCodeCS) == 0xE0, "LoginByQRCode.qrCodeCS offset mismatch");
static_assert(offsetof(LoginByQRCode, saveRecordObject) == 0xE8, "LoginByQRCode.saveRecordObject offset mismatch");
static_assert(offsetof(LoginByQRCode, saveRecordToggle) == 0xF0, "LoginByQRCode.saveRecordToggle offset mismatch");
static_assert(offsetof(LoginByQRCode, saveRecordText) == 0xF8, "LoginByQRCode.saveRecordText offset mismatch");
static_assert(offsetof(LoginByQRCode, OnClose) == 0x100, "LoginByQRCode.OnClose offset mismatch");
static_assert(offsetof(LoginByQRCode, OnBack) == 0x108, "LoginByQRCode.OnBack offset mismatch");
static_assert(offsetof(LoginByQRCode, OnRefresh) == 0x110, "LoginByQRCode.OnRefresh offset mismatch");
static_assert(offsetof(LoginByQRCode, OnSaveRecordToggleClicked) == 0x118, "LoginByQRCode.OnSaveRecordToggleClicked offset mismatch");
static_assert(offsetof(LoginByQRCode, dialogType) == 0x120, "LoginByQRCode.dialogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
