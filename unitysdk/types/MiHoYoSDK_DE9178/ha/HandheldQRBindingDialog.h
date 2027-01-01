#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEBC910)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEBC950)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE95AC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE95820)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEB9C30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DE9A5E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DE9B2B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DE9B090)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEBA030)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEBB6D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEBB710)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DEBC060)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DEBC0C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DEB9FE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZEVIEWS_OFFSET UNITYSDK_OFFSET(0x1DEBA590)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZETEXT_OFFSET UNITYSDK_OFFSET(0x1DEBADC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET UNITYSDK_OFFSET(0x1DEBB420)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEBC330)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEBBFD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYREFRESHQRCODE_OFFSET UNITYSDK_OFFSET(0x1DEBC030)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET UNITYSDK_OFFSET(0x1DEBC3F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET UNITYSDK_OFFSET(0x1DEB9CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET UNITYSDK_OFFSET(0x1DEBA310)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DEBB580)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET UNITYSDK_OFFSET(0x1DEBC6B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADDBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0x1DEBC110)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_GETOBJECTBYPATH_OFFSET UNITYSDK_OFFSET(0x1DEBA4D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1DEB9DD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET UNITYSDK_OFFSET(0x1DEBC400)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_B_54_0_OFFSET UNITYSDK_OFFSET(0x1DEBC970)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldQRBindingDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8929u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefreshQRCodeClicked = 0xC0u;
    static constexpr ::std::size_t kField_OnSwitchToEmailBindingClicked = 0xC8u;
    static constexpr ::std::size_t kField_OnBindingCanceled = 0xD0u;
    static constexpr ::std::size_t kField_qrCodeComponent = 0xD8u;
    static constexpr ::std::size_t kField_qrImageObject = 0xE0u;
    static constexpr ::std::size_t kField_qrLoadingPanelObject = 0xE8u;
    static constexpr ::std::size_t kField_qrExpiredPanelObject = 0xF0u;
    static constexpr ::std::size_t kField_qrRefreshButtonObject = 0xF8u;
    static constexpr ::std::size_t kField_qrStatusTipsObject = 0x100u;
    static constexpr ::std::size_t kField_leftManualBindingButtonObject = 0x108u;
    static constexpr ::std::size_t kField_leftManualBindingButtonImageObject = 0x110u;
    static constexpr ::std::size_t kField_rightBackButtonImageObject = 0x118u;
    static constexpr ::std::size_t kField_rightAcceptButtonImageObject = 0x120u;
    static constexpr ::std::size_t kField_highlightedObject = 0x128u;
    static constexpr ::std::size_t kField_interactable = 0x130u;
    static constexpr ::std::size_t kField_isQRCodeExpired = 0x131u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4F390u;
    static constexpr ::std::uint32_t kStatic_EnabledColor = 0x11DE0u;
    static constexpr ::std::uint32_t kStatic_DisabledColor = 0x11DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEBC910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEBC950u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE95AC0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE95820u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEB9C30u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DE9A5E0u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DE9B2B0u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DE9B090u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEBA030u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEBB6D0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEBB710u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DEBC060u;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DEBC0C0u;
    static constexpr ::std::uintptr_t kRva_TrySetHighlightedObject = 0x1DEB9FE0u;
    static constexpr ::std::uintptr_t kRva_InitializeViews = 0x1DEBA590u;
    static constexpr ::std::uintptr_t kRva_InitializeText = 0x1DEBADC0u;
    static constexpr ::std::uintptr_t kRva_InitializeCallbacks = 0x1DEBB420u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DEBC330u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DEBBFD0u;
    static constexpr ::std::uintptr_t kRva_TryRefreshQRCode = 0x1DEBC030u;
    static constexpr ::std::uintptr_t kRva_OnHighlightedObjectChanged = 0x1DEBC3F0u;
    static constexpr ::std::uintptr_t kRva_SetBottomButtonsEnable = 0x1DEB9CF0u;
    static constexpr ::std::uintptr_t kRva_HasDefaultBottomButtons = 0x1DEBA310u;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DEBB580u;
    static constexpr ::std::uintptr_t kRva_ResizeLayoutWidth = 0x1DEBC6B0u;
    static constexpr ::std::uintptr_t kRva_AddButtonClick = 0x1DEBC110u;
    static constexpr ::std::uintptr_t kRva_GetObjectByPath = 0x1DEBA4D0u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x1DEB9DD0u;
    static constexpr ::std::uintptr_t kRva_SetGraphicColor = 0x1DEBC400u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCallbacks_b_u_54_0 = 0x1DEBC970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldQRBindingDialog_TypeDefinitionIndex = 8929u;
#pragma pack(push, 1)
class HandheldQRBindingDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using HighlightableObject = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__u_u_c;
    using u_u_c_u_DisplayClass63_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__u_u_c_u_DisplayClass63_0;
    ::System::Action* OnRefreshQRCodeClicked; // 0xC0
    ::System::Action* OnSwitchToEmailBindingClicked; // 0xC8
    ::System::Action* OnBindingCanceled; // 0xD0
    ::MiHoYo::SDK::Win::QRCode* qrCodeComponent; // 0xD8
    ::UnityEngine::GameObject* qrImageObject; // 0xE0
    ::UnityEngine::GameObject* qrLoadingPanelObject; // 0xE8
    ::UnityEngine::GameObject* qrExpiredPanelObject; // 0xF0
    ::UnityEngine::GameObject* qrRefreshButtonObject; // 0xF8
    ::UnityEngine::GameObject* qrStatusTipsObject; // 0x100
    ::UnityEngine::GameObject* leftManualBindingButtonObject; // 0x108
    ::UnityEngine::GameObject* leftManualBindingButtonImageObject; // 0x110
    ::UnityEngine::GameObject* rightBackButtonImageObject; // 0x118
    ::UnityEngine::GameObject* rightAcceptButtonImageObject; // 0x120
    ::UnityEngine::GameObject* highlightedObject; // 0x128
    ::System::Boolean interactable; // 0x130
    ::System::Boolean isQRCodeExpired; // 0x131
    ::std::uint8_t _tail_pad_0x132[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldQRBindingDialog_TypeDefinitionIndex, 0x4F390u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_EnabledColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(HandheldQRBindingDialog_TypeDefinitionIndex, 0x11DE0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_DisabledColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(HandheldQRBindingDialog_TypeDefinitionIndex, 0x11DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEBC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEBC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE95AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE95820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEB9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DE9A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    static ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DE9B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    static ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DE9B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    static ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEBA030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEBB6D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEBB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DEBC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DEBC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_TrySetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DEB9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetHighlightedObject"; using Fn = Fn_TrySetHighlightedObject; };
    ::System::Void TrySetHighlightedObject(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeViews = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeViews { static constexpr ::std::uintptr_t rva = 0x1DEBA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeViews"; using Fn = Fn_InitializeViews; };
    ::System::Void InitializeViews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZEVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZEVIEWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeText { static constexpr ::std::uintptr_t rva = 0x1DEBADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeText"; using Fn = Fn_InitializeText; };
    ::System::Void InitializeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeCallbacks { static constexpr ::std::uintptr_t rva = 0x1DEBB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeCallbacks"; using Fn = Fn_InitializeCallbacks; };
    ::System::Void InitializeCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DEBC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DEBBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRefreshQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRefreshQRCode { static constexpr ::std::uintptr_t rva = 0x1DEBC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshQRCode"; using Fn = Fn_TryRefreshQRCode; };
    ::System::Void TryRefreshQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYREFRESHQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_TRYREFRESHQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHighlightedObjectChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnHighlightedObjectChanged { static constexpr ::std::uintptr_t rva = 0x1DEBC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighlightedObjectChanged"; using Fn = Fn_OnHighlightedObjectChanged; };
    ::System::Void OnHighlightedObjectChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBottomButtonsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBottomButtonsEnable { static constexpr ::std::uintptr_t rva = 0x1DEB9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBottomButtonsEnable"; using Fn = Fn_SetBottomButtonsEnable; };
    ::System::Void SetBottomButtonsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDefaultBottomButtons = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasDefaultBottomButtons { static constexpr ::std::uintptr_t rva = 0x1DEBA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultBottomButtons"; using Fn = Fn_HasDefaultBottomButtons; };
    ::System::Boolean HasDefaultBottomButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DEBB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResizeLayoutWidth = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResizeLayoutWidth { static constexpr ::std::uintptr_t rva = 0x1DEBC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeLayoutWidth"; using Fn = Fn_ResizeLayoutWidth; };
    static ::System::Void ResizeLayoutWidth(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddButtonClick = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddButtonClick { static constexpr ::std::uintptr_t rva = 0x1DEBC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddButtonClick"; using Fn = Fn_AddButtonClick; };
    ::System::Void AddButtonClick(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADDBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_ADDBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetObjectByPath = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObjectByPath { static constexpr ::std::uintptr_t rva = 0x1DEBA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectByPath"; using Fn = Fn_GetObjectByPath; };
    ::UnityEngine::GameObject* GetObjectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_GETOBJECTBYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_GETOBJECTBYPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x1DEB9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGraphicColor = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetGraphicColor { static constexpr ::std::uintptr_t rva = 0x1DEBC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGraphicColor"; using Fn = Fn_SetGraphicColor; };
    static ::System::Void SetGraphicColor(::UnityEngine::GameObject* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitializeCallbacks_b_u_54_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCallbacks_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0x1DEBC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeCallbacks>b__54_0"; using Fn = Fn_m_InitializeCallbacks_b_u_54_0; };
    ::System::Void m_InitializeCallbacks_b_u_54_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_B_54_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_INITIALIZECALLBACKS_B_54_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldQRBindingDialog) == 0x138, "HandheldQRBindingDialog size mismatch");
static_assert(offsetof(HandheldQRBindingDialog, OnRefreshQRCodeClicked) == 0xC0, "HandheldQRBindingDialog.OnRefreshQRCodeClicked offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, OnSwitchToEmailBindingClicked) == 0xC8, "HandheldQRBindingDialog.OnSwitchToEmailBindingClicked offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, OnBindingCanceled) == 0xD0, "HandheldQRBindingDialog.OnBindingCanceled offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrCodeComponent) == 0xD8, "HandheldQRBindingDialog.qrCodeComponent offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrImageObject) == 0xE0, "HandheldQRBindingDialog.qrImageObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrLoadingPanelObject) == 0xE8, "HandheldQRBindingDialog.qrLoadingPanelObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrExpiredPanelObject) == 0xF0, "HandheldQRBindingDialog.qrExpiredPanelObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrRefreshButtonObject) == 0xF8, "HandheldQRBindingDialog.qrRefreshButtonObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, qrStatusTipsObject) == 0x100, "HandheldQRBindingDialog.qrStatusTipsObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, leftManualBindingButtonObject) == 0x108, "HandheldQRBindingDialog.leftManualBindingButtonObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, leftManualBindingButtonImageObject) == 0x110, "HandheldQRBindingDialog.leftManualBindingButtonImageObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, rightBackButtonImageObject) == 0x118, "HandheldQRBindingDialog.rightBackButtonImageObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, rightAcceptButtonImageObject) == 0x120, "HandheldQRBindingDialog.rightAcceptButtonImageObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, highlightedObject) == 0x128, "HandheldQRBindingDialog.highlightedObject offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, interactable) == 0x130, "HandheldQRBindingDialog.interactable offset mismatch");
static_assert(offsetof(HandheldQRBindingDialog, isQRCodeExpired) == 0x131, "HandheldQRBindingDialog.isQRCodeExpired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
