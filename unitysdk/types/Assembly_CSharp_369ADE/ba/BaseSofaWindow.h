#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_BASESOFAWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xFE67DA0)
#define SOFA_BASESOFAWINDOW_SHOW_OFFSET UNITYSDK_OFFSET(0xFE66060)
#define SOFA_BASESOFAWINDOW_EXIT_OFFSET UNITYSDK_OFFSET(0xFE66280)
#define SOFA_BASESOFAWINDOW_SETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xFE662E0)
#define SOFA_BASESOFAWINDOW_ONAPPEARED_OFFSET UNITYSDK_OFFSET(0xFE66340)
#define SOFA_BASESOFAWINDOW_ONENTRANCEANIMENDINTERNAL_OFFSET UNITYSDK_OFFSET(0xFE66480)
#define SOFA_BASESOFAWINDOW_ONENTERTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xFE66570)
#define SOFA_BASESOFAWINDOW_TRYSETUPNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xFE66410)
#define SOFA_BASESOFAWINDOW_ONACTIVECHANGEINTERNAL_OFFSET UNITYSDK_OFFSET(0xFE666A0)
#define SOFA_BASESOFAWINDOW_ONFOCUSCHANGEINTERNAL_OFFSET UNITYSDK_OFFSET(0xFE66750)
#define SOFA_BASESOFAWINDOW_ONSTARTEXITINTERNAL_OFFSET UNITYSDK_OFFSET(0xFE667B0)
#define SOFA_BASESOFAWINDOW_ENSUREWINDOWSTATUS_OFFSET UNITYSDK_OFFSET(0xFE668F0)
#define SOFA_BASESOFAWINDOW_ENSUREDEVICESTATUS_OFFSET UNITYSDK_OFFSET(0xFE66990)
#define SOFA_BASESOFAWINDOW_ENSUREINTERACTIONGUARD_OFFSET UNITYSDK_OFFSET(0xFE66A20)
#define SOFA_BASESOFAWINDOW_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xFE66AB0)
#define SOFA_BASESOFAWINDOW_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xFE66B20)
#define SOFA_BASESOFAWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xFE66B80)
#define SOFA_BASESOFAWINDOW_ONTICK_OFFSET UNITYSDK_OFFSET(0xFE66BC0)
#define SOFA_BASESOFAWINDOW_ADDTICK_OFFSET UNITYSDK_OFFSET(0xFE66C20)
#define SOFA_BASESOFAWINDOW_REMOVETICK_OFFSET UNITYSDK_OFFSET(0xFE66CD0)
#define SOFA_BASESOFAWINDOW_GET_VIEWTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFE66D20)
#define SOFA_BASESOFAWINDOW_GET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xFE66D80)
#define SOFA_BASESOFAWINDOW_SET_STAGECRAFTENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xFE66D90)
#define SOFA_BASESOFAWINDOW_ADDENTRANCEANIMATIONENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFE66DA0)
#define SOFA_BASESOFAWINDOW_SETENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xFE66E10)
#define SOFA_BASESOFAWINDOW_ADDEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xFE66E70)
#define SOFA_BASESOFAWINDOW_ASYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xFE66F10)
#define SOFA_BASESOFAWINDOW_SYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xFE66F90)
#define SOFA_BASESOFAWINDOW_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFE67000)
#define SOFA_BASESOFAWINDOW_INSTANTIATEOBJECT_OFFSET UNITYSDK_OFFSET(0xFE670A0)
#define SOFA_BASESOFAWINDOW_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFE67120)
#define SOFA_BASESOFAWINDOW_GETCONTINUETIME_OFFSET UNITYSDK_OFFSET(0xFE67210)
#define SOFA_BASESOFAWINDOW_BINDMOUSEWHEELROLLEVENT_OFFSET UNITYSDK_OFFSET(0xFE67260)
#define SOFA_BASESOFAWINDOW_BINDINCONTROLPRESSEVENT_OFFSET UNITYSDK_OFFSET(0xFE672C0)
#define SOFA_BASESOFAWINDOW_BINDINCONTROLCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xFE67330)
#define SOFA_BASESOFAWINDOW_BINDINCONTROLRELEASEEVENT_OFFSET UNITYSDK_OFFSET(0xFE673A0)
#define SOFA_BASESOFAWINDOW_ADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFE67410)
#define SOFA_BASESOFAWINDOW_ISTOPMOST_OFFSET UNITYSDK_OFFSET(0xFE674A0)
#define SOFA_BASESOFAWINDOW_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xFE67500)
#define SOFA_BASESOFAWINDOW_SET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xFE67510)
#define SOFA_BASESOFAWINDOW_INITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE67520)
#define SOFA_BASESOFAWINDOW_BINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xFE67790)
#define SOFA_BASESOFAWINDOW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE67870)
#define SOFA_BASESOFAWINDOW_ONSOFABACKPRESSED_OFFSET UNITYSDK_OFFSET(0xFE679E0)
#define SOFA_BASESOFAWINDOW_ONSOFABACKEXIT_OFFSET UNITYSDK_OFFSET(0xFE67A80)
#define SOFA_BASESOFAWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE67B20)
#define SOFA_BASESOFAWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xFE67B60)
#define SOFA_BASESOFAWINDOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE67BA0)
#define SOFA_BASESOFAWINDOW_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xFE67BE0)
#define SOFA_BASESOFAWINDOW_SAFEFIND_OFFSET UNITYSDK_OFFSET(0xFE67C20)
#define SOFA_BASESOFAWINDOW_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xFE67CC0)
#define SOFA_BASESOFAWINDOW_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0xFE67D30)
#define SOFA_BASESOFAWINDOW_GET_CONTROLHOST_OFFSET UNITYSDK_OFFSET(0xFE676D0)
#define SOFA_BASESOFAWINDOW_GET_CONTROLHOST_B_74_0_OFFSET UNITYSDK_OFFSET(0xFE67E20)

namespace Sofa {
namespace offsets {
struct BaseSofaWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51622u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataContext_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EntranceAnimEndCallback = 0x18u;
    static constexpr ::std::size_t kField_m_StagecraftEnvironment_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WindowStatus = 0x28u;
    static constexpr ::std::size_t kField_m_DeviceStatus = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_m_InteractionGuard = 0x40u;
    static constexpr ::std::size_t kField_m_UIController = 0x48u;
    static constexpr ::std::size_t kField_m_ControlHostInstance = 0x50u;
    static constexpr ::std::size_t kField_m_Config = 0x58u;
    static constexpr ::std::size_t kField_m_HasSetupNavigationFocus = 0x60u;
    static constexpr ::std::size_t kField_m_Disposed = 0x61u;
    static constexpr ::std::size_t kField_m_OpenTime = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE67DA0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xFE66060u;
    static constexpr int kSlot_Show = 4;
    static constexpr ::std::uintptr_t kRva_Exit = 0xFE66280u;
    static constexpr int kSlot_Exit = 5;
    static constexpr ::std::uintptr_t kRva_SetExitAfterTransition = 0xFE662E0u;
    static constexpr ::std::uintptr_t kRva_m_OnAppeared = 0xFE66340u;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEndInternal = 0xFE66480u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterTransitionEnd = 0xFE66570u;
    static constexpr ::std::uintptr_t kRva_m_TrySetupNavigationFocus = 0xFE66410u;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChangeInternal = 0xFE666A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFocusChangeInternal = 0xFE66750u;
    static constexpr ::std::uintptr_t kRva_m_OnStartExitInternal = 0xFE667B0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureWindowStatus = 0xFE668F0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureDeviceStatus = 0xFE66990u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInteractionGuard = 0xFE66A20u;
    static constexpr ::std::uintptr_t kRva_m_OnInControlExit = 0xFE66AB0u;
    static constexpr int kSlot_m_OnInControlExit = 9;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEnd = 0xFE66B20u;
    static constexpr int kSlot_m_OnEntranceAnimEnd = 10;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xFE66B80u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xFE66BC0u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_m_AddTick = 0xFE66C20u;
    static constexpr ::std::uintptr_t kRva_m_RemoveTick = 0xFE66CD0u;
    static constexpr ::std::uintptr_t kRva_get_ViewTransform = 0xFE66D20u;
    static constexpr ::std::uintptr_t kRva_get_StagecraftEnvironment = 0xFE66D80u;
    static constexpr ::std::uintptr_t kRva_set_StagecraftEnvironment = 0xFE66D90u;
    static constexpr ::std::uintptr_t kRva_AddEntranceAnimationEndCallback = 0xFE66DA0u;
    static constexpr ::std::uintptr_t kRva_SetEnterCallback = 0xFE66E10u;
    static constexpr ::std::uintptr_t kRva_AddExitCallback = 0xFE66E70u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadPrefab = 0xFE66F10u;
    static constexpr ::std::uintptr_t kRva_SyncLoadPrefab = 0xFE66F90u;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0xFE67000u;
    static constexpr ::std::uintptr_t kRva_InstantiateObject = 0xFE670A0u;
    static constexpr ::std::uintptr_t kRva_SetNavigationTarget = 0xFE67120u;
    static constexpr ::std::uintptr_t kRva_GetContinueTime = 0xFE67210u;
    static constexpr ::std::uintptr_t kRva_BindMouseWheelRollEvent = 0xFE67260u;
    static constexpr ::std::uintptr_t kRva_BindInControlPressEvent = 0xFE672C0u;
    static constexpr ::std::uintptr_t kRva_BindInControlClickEvent = 0xFE67330u;
    static constexpr ::std::uintptr_t kRva_BindInControlReleaseEvent = 0xFE673A0u;
    static constexpr ::std::uintptr_t kRva_AddOnBackPressedCallback = 0xFE67410u;
    static constexpr ::std::uintptr_t kRva_IsTopmost = 0xFE674A0u;
    static constexpr ::std::uintptr_t kRva_get_DataContext = 0xFE67500u;
    static constexpr int kSlot_get_DataContext = 6;
    static constexpr ::std::uintptr_t kRva_set_DataContext = 0xFE67510u;
    static constexpr int kSlot_set_DataContext = 7;
    static constexpr ::std::uintptr_t kRva_InitializeComponent = 0xFE67520u;
    static constexpr ::std::uintptr_t kRva_BindViewModel = 0xFE67790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE67870u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnSofaBackPressed = 0xFE679E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSofaBackExit = 0xFE67A80u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xFE67B20u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xFE67B60u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xFE67BA0u;
    static constexpr int kSlot_m_OnDestroy = 15;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xFE67BE0u;
    static constexpr int kSlot_m_OnStartExit = 16;
    static constexpr ::std::uintptr_t kRva_SafeFind = 0xFE67C20u;
    static constexpr ::std::uintptr_t kRva_m_AddChild = 0xFE67CC0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveChild = 0xFE67D30u;
    static constexpr ::std::uintptr_t kRva_get_u_ControlHost = 0xFE676D0u;
    static constexpr ::std::uintptr_t kRva__get_u_ControlHost_b_u_74_0 = 0xFE67E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSofaWindow_TypeDefinitionIndex = 51622u;
#pragma pack(push, 1)
class BaseSofaWindow : public ::Il2CppObject {
public:
    using m_WindowInteractionGuard = ::Sofa::BaseSofaWindow__m_WindowInteractionGuard;
    using SofaUIController = ::Sofa::BaseSofaWindow__SofaUIController;
    ::Il2CppObject* m_DataContext_k_u_BackingField; // 0x10
    ::System::Action* m_EntranceAnimEndCallback; // 0x18
    ::PGLLCPNEHDO* m_StagecraftEnvironment_k_u_BackingField; // 0x20
    ::DFPCJBCEOLM* m_WindowStatus; // 0x28
    ::HLHIBMIOOEK* m_DeviceStatus; // 0x30
    ::BOJOBHMEEIH* m_Messenger; // 0x38
    ::Sofa::BaseSofaWindow__m_WindowInteractionGuard* m_InteractionGuard; // 0x40
    ::Sofa::BaseSofaWindow__SofaUIController* m_UIController; // 0x48
    ::EIAPGPIHHKO* m_ControlHostInstance; // 0x50
    ::JLOBJGBDCOD* m_Config; // 0x58
    ::System::Boolean m_HasSetupNavigationFocus; // 0x60
    ::System::Boolean m_Disposed; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single m_OpenTime; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE67DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xFE66060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xFE66280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetExitAfterTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xFE662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExitAfterTransition"; using Fn = Fn_SetExitAfterTransition; };
    ::System::Void SetExitAfterTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAppeared = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAppeared { static constexpr ::std::uintptr_t rva = 0xFE66340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAppeared"; using Fn = Fn_m_OnAppeared; };
    ::System::Void m_OnAppeared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONAPPEARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONAPPEARED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEntranceAnimEndInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEndInternal { static constexpr ::std::uintptr_t rva = 0xFE66480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntranceAnimEndInternal"; using Fn = Fn_m_OnEntranceAnimEndInternal; };
    ::System::Void m_OnEntranceAnimEndInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONENTRANCEANIMENDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONENTRANCEANIMENDINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterTransitionEnd { static constexpr ::std::uintptr_t rva = 0xFE66570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterTransitionEnd"; using Fn = Fn_m_OnEnterTransitionEnd; };
    ::System::Void m_OnEnterTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONENTERTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONENTERTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetupNavigationFocus = ::System::Void (*)(void*, ::JLOBJGBDCOD__FocusTimingType, const ::MethodInfo*);
    struct Hook_m_TrySetupNavigationFocus { static constexpr ::std::uintptr_t rva = 0xFE66410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetupNavigationFocus"; using Fn = Fn_m_TrySetupNavigationFocus; };
    ::System::Void m_TrySetupNavigationFocus(::JLOBJGBDCOD__FocusTimingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_TRYSETUPNAVIGATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLOBJGBDCOD__FocusTimingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_TRYSETUPNAVIGATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActiveChangeInternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChangeInternal { static constexpr ::std::uintptr_t rva = 0xFE666A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActiveChangeInternal"; using Fn = Fn_m_OnActiveChangeInternal; };
    ::System::Void m_OnActiveChangeInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONACTIVECHANGEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONACTIVECHANGEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFocusChangeInternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnFocusChangeInternal { static constexpr ::std::uintptr_t rva = 0xFE66750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFocusChangeInternal"; using Fn = Fn_m_OnFocusChangeInternal; };
    ::System::Void m_OnFocusChangeInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONFOCUSCHANGEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONFOCUSCHANGEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStartExitInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExitInternal { static constexpr ::std::uintptr_t rva = 0xFE667B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExitInternal"; using Fn = Fn_m_OnStartExitInternal; };
    ::System::Void m_OnStartExitInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONSTARTEXITINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONSTARTEXITINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureWindowStatus = ::LPFEPMAOPGD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureWindowStatus { static constexpr ::std::uintptr_t rva = 0xFE668F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureWindowStatus"; using Fn = Fn_m_EnsureWindowStatus; };
    ::LPFEPMAOPGD* m_EnsureWindowStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ENSUREWINDOWSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPFEPMAOPGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ENSUREWINDOWSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureDeviceStatus = ::FJAOLJOKNFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureDeviceStatus { static constexpr ::std::uintptr_t rva = 0xFE66990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureDeviceStatus"; using Fn = Fn_m_EnsureDeviceStatus; };
    ::FJAOLJOKNFJ* m_EnsureDeviceStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ENSUREDEVICESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJAOLJOKNFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ENSUREDEVICESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureInteractionGuard = ::GKMHPIPOKLE* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInteractionGuard { static constexpr ::std::uintptr_t rva = 0xFE66A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInteractionGuard"; using Fn = Fn_m_EnsureInteractionGuard; };
    ::GKMHPIPOKLE* m_EnsureInteractionGuard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ENSUREINTERACTIONGUARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKMHPIPOKLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ENSUREINTERACTIONGUARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xFE66AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInControlExit"; using Fn = Fn_m_OnInControlExit; };
    ::System::Void m_OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xFE66B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnEntranceAnimEnd"; using Fn = Fn_m_OnEntranceAnimEnd; };
    ::System::Void m_OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntranceAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xFE66B80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xFE66BC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_AddTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddTick { static constexpr ::std::uintptr_t rva = 0xFE66C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTick"; using Fn = Fn_m_AddTick; };
    ::System::Void m_AddTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ADDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ADDTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveTick { static constexpr ::std::uintptr_t rva = 0xFE66CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveTick"; using Fn = Fn_m_RemoveTick; };
    ::System::Void m_RemoveTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_REMOVETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_REMOVETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewTransform { static constexpr ::std::uintptr_t rva = 0xFE66D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewTransform"; using Fn = Fn_get_ViewTransform; };
    ::UnityEngine::Transform* get_ViewTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GET_VIEWTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GET_VIEWTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StagecraftEnvironment = ::PGLLCPNEHDO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagecraftEnvironment { static constexpr ::std::uintptr_t rva = 0xFE66D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagecraftEnvironment"; using Fn = Fn_get_StagecraftEnvironment; };
    ::PGLLCPNEHDO* get_StagecraftEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GET_STAGECRAFTENVIRONMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGLLCPNEHDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GET_STAGECRAFTENVIRONMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StagecraftEnvironment = ::System::Void (*)(void*, ::PGLLCPNEHDO*, const ::MethodInfo*);
    struct Hook_set_StagecraftEnvironment { static constexpr ::std::uintptr_t rva = 0xFE66D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StagecraftEnvironment"; using Fn = Fn_set_StagecraftEnvironment; };
    ::System::Void set_StagecraftEnvironment(::PGLLCPNEHDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SET_STAGECRAFTENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLLCPNEHDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SET_STAGECRAFTENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEntranceAnimationEndCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddEntranceAnimationEndCallback { static constexpr ::std::uintptr_t rva = 0xFE66DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntranceAnimationEndCallback"; using Fn = Fn_AddEntranceAnimationEndCallback; };
    ::System::Void AddEntranceAnimationEndCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ADDENTRANCEANIMATIONENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ADDENTRANCEANIMATIONENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnterCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetEnterCallback { static constexpr ::std::uintptr_t rva = 0xFE66E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnterCallback"; using Fn = Fn_SetEnterCallback; };
    ::System::Void SetEnterCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SETENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SETENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddExitCallback { static constexpr ::std::uintptr_t rva = 0xFE66E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExitCallback"; using Fn = Fn_AddExitCallback; };
    ::System::Void AddExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ADDEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ADDEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncLoadPrefab = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AsyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xFE66F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadPrefab"; using Fn = Fn_AsyncLoadPrefab; };
    ::System::Void AsyncLoadPrefab(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ASYNCLOADPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ASYNCLOADPREFAB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncLoadPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xFE66F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadPrefab"; using Fn = Fn_SyncLoadPrefab; };
    ::UnityEngine::GameObject* SyncLoadPrefab(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0xFE67000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiateObject = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiateObject { static constexpr ::std::uintptr_t rva = 0xFE670A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateObject"; using Fn = Fn_InstantiateObject; };
    ::UnityEngine::GameObject* InstantiateObject(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_INSTANTIATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_INSTANTIATEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNavigationTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xFE67120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationTarget"; using Fn = Fn_SetNavigationTarget; };
    ::System::Void SetNavigationTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContinueTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContinueTime { static constexpr ::std::uintptr_t rva = 0xFE67210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContinueTime"; using Fn = Fn_GetContinueTime; };
    ::System::Int32 GetContinueTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GETCONTINUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GETCONTINUETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMouseWheelRollEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMouseWheelRollEvent { static constexpr ::std::uintptr_t rva = 0xFE67260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMouseWheelRollEvent"; using Fn = Fn_BindMouseWheelRollEvent; };
    ::System::Void BindMouseWheelRollEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_BINDMOUSEWHEELROLLEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_BINDMOUSEWHEELROLLEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindInControlPressEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindInControlPressEvent { static constexpr ::std::uintptr_t rva = 0xFE672C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlPressEvent"; using Fn = Fn_BindInControlPressEvent; };
    ::System::Void BindInControlPressEvent(::InControl::InputControlType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_BINDINCONTROLPRESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_BINDINCONTROLPRESSEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindInControlClickEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindInControlClickEvent { static constexpr ::std::uintptr_t rva = 0xFE67330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlClickEvent"; using Fn = Fn_BindInControlClickEvent; };
    ::System::Void BindInControlClickEvent(::InControl::InputControlType a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_BINDINCONTROLCLICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_BINDINCONTROLCLICKEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindInControlReleaseEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindInControlReleaseEvent { static constexpr ::std::uintptr_t rva = 0xFE673A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlReleaseEvent"; using Fn = Fn_BindInControlReleaseEvent; };
    ::System::Void BindInControlReleaseEvent(::InControl::InputControlType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_BINDINCONTROLRELEASEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_BINDINCONTROLRELEASEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOnBackPressedCallback = ::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*);
    struct Hook_AddOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xFE67410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnBackPressedCallback"; using Fn = Fn_AddOnBackPressedCallback; };
    ::System::Void AddOnBackPressedCallback(::RPG::Client::OnBackPressedCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ADDONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ADDONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTopmost = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsTopmost { static constexpr ::std::uintptr_t rva = 0xFE674A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTopmost"; using Fn = Fn_IsTopmost; };
    ::System::Boolean IsTopmost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ISTOPMOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ISTOPMOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContext { static constexpr ::std::uintptr_t rva = 0xFE67500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DataContext"; using Fn = Fn_get_DataContext; };
    ::Il2CppObject* get_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DataContext() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_DataContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DataContext { static constexpr ::std::uintptr_t rva = 0xFE67510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_DataContext"; using Fn = Fn_set_DataContext; };
    ::System::Void set_DataContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SET_DATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SET_DATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_DataContext(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeComponent { static constexpr ::std::uintptr_t rva = 0xFE67520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeComponent"; using Fn = Fn_InitializeComponent; };
    ::System::Void InitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_INITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_INITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindViewModel { static constexpr ::std::uintptr_t rva = 0xFE67790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel; };
    ::System::Void BindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_BINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_BINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE67870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnSofaBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSofaBackPressed { static constexpr ::std::uintptr_t rva = 0xFE679E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSofaBackPressed"; using Fn = Fn_m_OnSofaBackPressed; };
    ::System::Boolean m_OnSofaBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONSOFABACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONSOFABACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSofaBackExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSofaBackExit { static constexpr ::std::uintptr_t rva = 0xFE67A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSofaBackExit"; using Fn = Fn_m_OnSofaBackExit; };
    ::System::Boolean m_OnSofaBackExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONSOFABACKEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONSOFABACKEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xFE67B20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xFE67B60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE67BA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xFE67BE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SafeFind = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeFind { static constexpr ::std::uintptr_t rva = 0xFE67C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFind"; using Fn = Fn_SafeFind; };
    ::UnityEngine::Transform* SafeFind(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SAFEFIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SAFEFIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddChild = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_m_AddChild { static constexpr ::std::uintptr_t rva = 0xFE67CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChild"; using Fn = Fn_m_AddChild; };
    ::System::Void m_AddChild(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveChild = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_m_RemoveChild { static constexpr ::std::uintptr_t rva = 0xFE67D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveChild"; using Fn = Fn_m_RemoveChild; };
    ::System::Void m_RemoveChild(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_REMOVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_REMOVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ControlHost = ::EIAPGPIHHKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ControlHost { static constexpr ::std::uintptr_t rva = 0xFE676D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ControlHost"; using Fn = Fn_get_u_ControlHost; };
    ::EIAPGPIHHKO* get_u_ControlHost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GET_CONTROLHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAPGPIHHKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GET_CONTROLHOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_ControlHost_b_u_74_0 = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook__get_u_ControlHost_b_u_74_0 { static constexpr ::std::uintptr_t rva = 0xFE67E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ControlHost>b__74_0"; using Fn = Fn__get_u_ControlHost_b_u_74_0; };
    ::System::Void _get_u_ControlHost_b_u_74_0(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_GET_CONTROLHOST_B_74_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_GET_CONTROLHOST_B_74_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSofaWindow) == 0x68, "BaseSofaWindow size mismatch");
static_assert(offsetof(BaseSofaWindow, m_DataContext_k_u_BackingField) == 0x10, "BaseSofaWindow.m_DataContext_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_EntranceAnimEndCallback) == 0x18, "BaseSofaWindow.m_EntranceAnimEndCallback offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_StagecraftEnvironment_k_u_BackingField) == 0x20, "BaseSofaWindow.m_StagecraftEnvironment_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_WindowStatus) == 0x28, "BaseSofaWindow.m_WindowStatus offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_DeviceStatus) == 0x30, "BaseSofaWindow.m_DeviceStatus offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_Messenger) == 0x38, "BaseSofaWindow.m_Messenger offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_InteractionGuard) == 0x40, "BaseSofaWindow.m_InteractionGuard offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_UIController) == 0x48, "BaseSofaWindow.m_UIController offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_ControlHostInstance) == 0x50, "BaseSofaWindow.m_ControlHostInstance offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_Config) == 0x58, "BaseSofaWindow.m_Config offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_HasSetupNavigationFocus) == 0x60, "BaseSofaWindow.m_HasSetupNavigationFocus offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_Disposed) == 0x61, "BaseSofaWindow.m_Disposed offset mismatch");
static_assert(offsetof(BaseSofaWindow, m_OpenTime) == 0x64, "BaseSofaWindow.m_OpenTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
