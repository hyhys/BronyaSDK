#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B06C0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9AEC80)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9AEE80)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9AF1A0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM1CLICK_OFFSET UNITYSDK_OFFSET(0xD9AFB90)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM2CLICK_OFFSET UNITYSDK_OFFSET(0xD9AFBF0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONGOCLICK_OFFSET UNITYSDK_OFFSET(0xD9AFC50)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xD9B0140)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9B0220)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_REFRESHSELECTION_OFFSET UNITYSDK_OFFSET(0xD9AF4D0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD9AF690)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCARTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9AF720)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9AEDE0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD9AF9A0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9AF100)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0020)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0360)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0430)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0500)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xD9AFA20)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CLEARNAVIBTNSHINT_OFFSET UNITYSDK_OFFSET(0xD9AFAB0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD9B05D0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_B_9_0_OFFSET UNITYSDK_OFFSET(0xD9B06F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingInitCarSelectPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87240u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CarActiveSkillControl1 = 0x40u;
    static constexpr ::std::size_t kField_m_CarActiveSkillControl2 = 0x48u;
    static constexpr ::std::size_t kField_m_Item1Button = 0x50u;
    static constexpr ::std::size_t kField_m_Item2Button = 0x58u;
    static constexpr ::std::size_t kField_m_Item1NaviBtn = 0x60u;
    static constexpr ::std::size_t kField_m_Item2NaviBtn = 0x68u;
    static constexpr ::std::size_t kField_m_ButtonGo = 0x70u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x78u;
    static constexpr ::std::size_t kField_m_SelectedIndex = 0x80u;
    static constexpr ::std::size_t kField_m_WindowService = 0x88u;
    static constexpr ::std::size_t kField_m_CameraService = 0x90u;
    static constexpr ::std::size_t kField_m_SceneService = 0x98u;
    static constexpr ::std::size_t kField_m_CarService = 0xA0u;
    static constexpr ::std::size_t kField_m_SceneToken = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B06C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9AEC80u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9AEE80u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9AF1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnItem1Click = 0xD9AFB90u;
    static constexpr ::std::uintptr_t kRva_m_OnItem2Click = 0xD9AFBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnGoClick = 0xD9AFC50u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseClick = 0xD9B0140u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9B0220u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelection = 0xD9AF4D0u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCamera = 0xD9AF690u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCarTransform = 0xD9AF720u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9AEDE0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD9AF9A0u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9AF100u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD9B0020u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9B0360u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9B0430u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD9B0500u;
    static constexpr ::std::uintptr_t kRva_m_SetNavigationTarget = 0xD9AFA20u;
    static constexpr ::std::uintptr_t kRva_m_ClearNaviBtnsHint = 0xD9AFAB0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD9B05D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_9_0 = 0xD9B06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingInitCarSelectPageControl_TypeDefinitionIndex = 87240u;
#pragma pack(push, 1)
class B51RacingInitCarSelectPageControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_CarActiveSkillControl1; // 0x40
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_CarActiveSkillControl2; // 0x48
    ::RPG::Client::AnimatorButton* m_Item1Button; // 0x50
    ::RPG::Client::AnimatorButton* m_Item2Button; // 0x58
    ::RPG::UINavigation::UINavigationButton* m_Item1NaviBtn; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_Item2NaviBtn; // 0x68
    ::RPG::Client::AnimatorButton* m_ButtonGo; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x78
    ::System::Int32 m_SelectedIndex; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::IDCOJJANCCK* m_WindowService; // 0x88
    ::MOHHKCFJKAH* m_CameraService; // 0x90
    ::GNOCLCNNAPD* m_SceneService; // 0x98
    ::PJAPDCPOBGC* m_CarService; // 0xA0
    ::BDPODLBIFOH* m_SceneToken; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9AEC80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9AEE80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9AF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItem1Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItem1Click { static constexpr ::std::uintptr_t rva = 0xD9AFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItem1Click"; using Fn = Fn_m_OnItem1Click; };
    ::System::Void m_OnItem1Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM1CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM1CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnItem2Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnItem2Click { static constexpr ::std::uintptr_t rva = 0xD9AFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItem2Click"; using Fn = Fn_m_OnItem2Click; };
    ::System::Void m_OnItem2Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM2CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONITEM2CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGoClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGoClick { static constexpr ::std::uintptr_t rva = 0xD9AFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGoClick"; using Fn = Fn_m_OnGoClick; };
    ::System::Void m_OnGoClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONGOCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONGOCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCloseClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCloseClick { static constexpr ::std::uintptr_t rva = 0xD9B0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseClick"; using Fn = Fn_m_OnCloseClick; };
    ::System::Boolean m_OnCloseClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONCLOSECLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONCLOSECLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9B0220u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_RefreshSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelection { static constexpr ::std::uintptr_t rva = 0xD9AF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelection"; using Fn = Fn_m_RefreshSelection; };
    ::System::Void m_RefreshSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_REFRESHSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_REFRESHSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCamera { static constexpr ::std::uintptr_t rva = 0xD9AF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCamera"; using Fn = Fn_m_SetUpCamera; };
    ::System::Void m_SetUpCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCarTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCarTransform { static constexpr ::std::uintptr_t rva = 0xD9AF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCarTransform"; using Fn = Fn_m_SetUpCarTransform; };
    ::System::Void m_SetUpCarTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCARTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETUPCARTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9AEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD9AF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9AF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD9B0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9B0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9B0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD9B0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetNavigationTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xD9AFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNavigationTarget"; using Fn = Fn_m_SetNavigationTarget; };
    ::System::Void m_SetNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearNaviBtnsHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearNaviBtnsHint { static constexpr ::std::uintptr_t rva = 0xD9AFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearNaviBtnsHint"; using Fn = Fn_m_ClearNaviBtnsHint; };
    ::System::Void m_ClearNaviBtnsHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CLEARNAVIBTNSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_CLEARNAVIBTNSHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD9B05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xD9B06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__9_0"; using Fn = Fn_u_u_OnBindViewModel_b_u_9_0; };
    ::System::Void u_u_OnBindViewModel_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGECONTROL_ONBINDVIEWMODEL_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingInitCarSelectPageControl) == 0xB0, "B51RacingInitCarSelectPageControl size mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_CarActiveSkillControl1) == 0x40, "B51RacingInitCarSelectPageControl.m_CarActiveSkillControl1 offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_CarActiveSkillControl2) == 0x48, "B51RacingInitCarSelectPageControl.m_CarActiveSkillControl2 offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_Item1Button) == 0x50, "B51RacingInitCarSelectPageControl.m_Item1Button offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_Item2Button) == 0x58, "B51RacingInitCarSelectPageControl.m_Item2Button offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_Item1NaviBtn) == 0x60, "B51RacingInitCarSelectPageControl.m_Item1NaviBtn offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_Item2NaviBtn) == 0x68, "B51RacingInitCarSelectPageControl.m_Item2NaviBtn offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_ButtonGo) == 0x70, "B51RacingInitCarSelectPageControl.m_ButtonGo offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_BtnClose) == 0x78, "B51RacingInitCarSelectPageControl.m_BtnClose offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_SelectedIndex) == 0x80, "B51RacingInitCarSelectPageControl.m_SelectedIndex offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_WindowService) == 0x88, "B51RacingInitCarSelectPageControl.m_WindowService offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_CameraService) == 0x90, "B51RacingInitCarSelectPageControl.m_CameraService offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_SceneService) == 0x98, "B51RacingInitCarSelectPageControl.m_SceneService offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_CarService) == 0xA0, "B51RacingInitCarSelectPageControl.m_CarService offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageControl, m_SceneToken) == 0xA8, "B51RacingInitCarSelectPageControl.m_SceneToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
