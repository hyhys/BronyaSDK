#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE66110)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0xFE67E40)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xFE67E90)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_INITIALIZEUINAVIGATION_OFFSET UNITYSDK_OFFSET(0xFE67EF0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xFE68240)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xFE682A0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xFE68310)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTERTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xFE68370)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xFE68440)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xFE684A0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xFE68590)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONGOTFOCUS_OFFSET UNITYSDK_OFFSET(0xFE685F0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xFE68690)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONTICK_OFFSET UNITYSDK_OFFSET(0xFE68730)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFE68820)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_HANDLEINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xFE688A0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xFE68900)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFE671B0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xFE66620)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GETWINDOW_OFFSET UNITYSDK_OFFSET(0xFE689D0)
#define SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ENSUREGAMEPADNAVIGATIONCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xFE67F40)

namespace Sofa {
namespace offsets {
struct BaseSofaWindow__SofaUIController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51624u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Window = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE66110u;
    static constexpr ::std::uintptr_t kRva_get_PrefabLoader = 0xFE67E40u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xFE67E90u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_InitializeUINavigation = 0xFE67EF0u;
    static constexpr int kSlot_m_InitializeUINavigation = 14;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xFE68240u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xFE682A0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEnd = 0xFE68310u;
    static constexpr int kSlot_m_OnEntranceAnimEnd = 30;
    static constexpr ::std::uintptr_t kRva_m_OnEnterTransitionEnd = 0xFE68370u;
    static constexpr int kSlot_m_OnEnterTransitionEnd = 32;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xFE68440u;
    static constexpr int kSlot_m_OnStartExit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xFE684A0u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xFE68590u;
    static constexpr int kSlot_m_OnActiveChange = 40;
    static constexpr ::std::uintptr_t kRva_OnGotFocus = 0xFE685F0u;
    static constexpr int kSlot_OnGotFocus = 47;
    static constexpr ::std::uintptr_t kRva_OnLostFocus = 0xFE68690u;
    static constexpr int kSlot_OnLostFocus = 48;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xFE68730u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFE68820u;
    static constexpr int kSlot_get_Name = 12;
    static constexpr ::std::uintptr_t kRva_m_HandleInControlExit = 0xFE688A0u;
    static constexpr int kSlot_m_HandleInControlExit = 13;
    static constexpr ::std::uintptr_t kRva_OnInControlExit = 0xFE68900u;
    static constexpr int kSlot_OnInControlExit = 44;
    static constexpr ::std::uintptr_t kRva_SetNavigationTarget = 0xFE671B0u;
    static constexpr ::std::uintptr_t kRva_SetupNavigationFocus = 0xFE66620u;
    static constexpr ::std::uintptr_t kRva_GetWindow = 0xFE689D0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureGamepadNavigationComponents = 0xFE67F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSofaWindow__SofaUIController_TypeDefinitionIndex = 51624u;
#pragma pack(push, 1)
class BaseSofaWindow__SofaUIController : public ::RPG::Client::UIController {
public:
    ::Sofa::BaseSofaWindow* m_Window; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE66110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Sofa::BaseSofaWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabLoader = ::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabLoader { static constexpr ::std::uintptr_t rva = 0xFE67E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabLoader"; using Fn = Fn_get_PrefabLoader; };
    ::RPG::Client::UIPrefabLoader* get_PrefabLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_PREFABLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_PREFABLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xFE67E90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitializeUINavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeUINavigation { static constexpr ::std::uintptr_t rva = 0xFE67EF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_InitializeUINavigation"; using Fn = Fn_m_InitializeUINavigation; };
    ::System::Void m_InitializeUINavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_INITIALIZEUINAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_INITIALIZEUINAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitializeUINavigation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xFE68240u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xFE682A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xFE68310u; static constexpr int slot = 30; static constexpr ::std::string_view name = "_OnEntranceAnimEnd"; using Fn = Fn_m_OnEntranceAnimEnd; };
    ::System::Void m_OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntranceAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_m_OnEnterTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterTransitionEnd { static constexpr ::std::uintptr_t rva = 0xFE68370u; static constexpr int slot = 32; static constexpr ::std::string_view name = "_OnEnterTransitionEnd"; using Fn = Fn_m_OnEnterTransitionEnd; };
    ::System::Void m_OnEnterTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTERTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONENTERTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnterTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xFE68440u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xFE684A0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xFE68590u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_OnGotFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGotFocus { static constexpr ::std::uintptr_t rva = 0xFE685F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnGotFocus"; using Fn = Fn_OnGotFocus; };
    ::System::Void OnGotFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONGOTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONGOTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGotFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_OnLostFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocus { static constexpr ::std::uintptr_t rva = 0xFE68690u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnLostFocus"; using Fn = Fn_OnLostFocus; };
    ::System::Void OnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONLOSTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLostFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xFE68730u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFE68820u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_HandleInControlExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleInControlExit { static constexpr ::std::uintptr_t rva = 0xFE688A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_HandleInControlExit"; using Fn = Fn_m_HandleInControlExit; };
    ::System::Boolean m_HandleInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_HANDLEINCONTROLEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_HANDLEINCONTROLEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_HandleInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xFE68900u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnInControlExit"; using Fn = Fn_OnInControlExit; };
    ::System::Void OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_SetNavigationTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xFE671B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationTarget"; using Fn = Fn_SetNavigationTarget; };
    ::System::Void SetNavigationTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupNavigationFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupNavigationFocus { static constexpr ::std::uintptr_t rva = 0xFE66620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNavigationFocus"; using Fn = Fn_SetupNavigationFocus; };
    ::System::Void SetupNavigationFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPNAVIGATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_SETUPNAVIGATIONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWindow = ::Sofa::BaseSofaWindow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWindow { static constexpr ::std::uintptr_t rva = 0xFE689D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindow"; using Fn = Fn_GetWindow; };
    ::Sofa::BaseSofaWindow* GetWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GETWINDOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaWindow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_GETWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureGamepadNavigationComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureGamepadNavigationComponents { static constexpr ::std::uintptr_t rva = 0xFE67F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureGamepadNavigationComponents"; using Fn = Fn_m_EnsureGamepadNavigationComponents; };
    ::System::Void m_EnsureGamepadNavigationComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ENSUREGAMEPADNAVIGATIONCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_SOFAUICONTROLLER_ENSUREGAMEPADNAVIGATIONCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSofaWindow__SofaUIController) == 0x1A0, "BaseSofaWindow__SofaUIController size mismatch");
static_assert(offsetof(BaseSofaWindow__SofaUIController, m_Window) == 0x198, "BaseSofaWindow__SofaUIController.m_Window offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
