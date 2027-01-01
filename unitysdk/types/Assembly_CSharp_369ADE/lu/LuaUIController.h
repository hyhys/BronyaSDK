#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_LUAUICONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE906490)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xE906500)
#define RPG_CLIENT_LUAUICONTROLLER_ONLUAVIEWLOADED_OFFSET UNITYSDK_OFFSET(0xE906700)
#define RPG_CLIENT_LUAUICONTROLLER_LUASYNCSHOW_OFFSET UNITYSDK_OFFSET(0xE906750)
#define RPG_CLIENT_LUAUICONTROLLER_LUAASYNCSHOW_OFFSET UNITYSDK_OFFSET(0xE906870)
#define RPG_CLIENT_LUAUICONTROLLER_CALLLUAFUNC_OFFSET UNITYSDK_OFFSET(0xE9069C0)
#define RPG_CLIENT_LUAUICONTROLLER_ONVIEWSET_OFFSET UNITYSDK_OFFSET(0xE906BF0)
#define RPG_CLIENT_LUAUICONTROLLER_BEFORELOADVIEW_OFFSET UNITYSDK_OFFSET(0xE906D10)
#define RPG_CLIENT_LUAUICONTROLLER_ONAFTERVIEWLOADED_OFFSET UNITYSDK_OFFSET(0xE906E30)
#define RPG_CLIENT_LUAUICONTROLLER_ONALLRESOURCESLOADED_OFFSET UNITYSDK_OFFSET(0xE906F50)
#define RPG_CLIENT_LUAUICONTROLLER_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE9070C0)
#define RPG_CLIENT_LUAUICONTROLLER_ONSETVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xE9071C0)
#define RPG_CLIENT_LUAUICONTROLLER_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xE9072F0)
#define RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET UNITYSDK_OFFSET(0xE907460)
#define RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE9076E0)
#define RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE907850)
#define RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET UNITYSDK_OFFSET(0xE9079C0)
#define RPG_CLIENT_LUAUICONTROLLER_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xE907C40)
#define RPG_CLIENT_LUAUICONTROLLER_ONEXITPRESTEP_OFFSET UNITYSDK_OFFSET(0xE907D60)
#define RPG_CLIENT_LUAUICONTROLLER_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE907E80)
#define RPG_CLIENT_LUAUICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET UNITYSDK_OFFSET(0xE907FE0)
#define RPG_CLIENT_LUAUICONTROLLER_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE908130)
#define RPG_CLIENT_LUAUICONTROLLER_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE9082D0)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET UNITYSDK_OFFSET(0xE908470)
#define RPG_CLIENT_LUAUICONTROLLER_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xE908610)
#define RPG_CLIENT_LUAUICONTROLLER_ONGOTFOCUS_OFFSET UNITYSDK_OFFSET(0xE908790)
#define RPG_CLIENT_LUAUICONTROLLER_ONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xE908910)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLCLICK_OFFSET UNITYSDK_OFFSET(0xE908A90)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTRORELEASED_OFFSET UNITYSDK_OFFSET(0xE908C30)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLPRESS_OFFSET UNITYSDK_OFFSET(0xE908DD0)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE908F70)
#define RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET UNITYSDK_OFFSET(0xE909100)
#define RPG_CLIENT_LUAUICONTROLLER_ONKEYBOARDCLICK_OFFSET UNITYSDK_OFFSET(0xE909290)
#define RPG_CLIENT_LUAUICONTROLLER_ONENTERZOOM_OFFSET UNITYSDK_OFFSET(0xE909430)
#define RPG_CLIENT_LUAUICONTROLLER_ONEXITZOOM_OFFSET UNITYSDK_OFFSET(0xE909770)
#define RPG_CLIENT_LUAUICONTROLLER_TONEXTZOOM_OFFSET UNITYSDK_OFFSET(0xE909A50)
#define RPG_CLIENT_LUAUICONTROLLER_TOPREZOOM_OFFSET UNITYSDK_OFFSET(0xE909BA0)
#define RPG_CLIENT_LUAUICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xE909CF0)
#define RPG_CLIENT_LUAUICONTROLLER_ONLEFTSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xE909E90)
#define RPG_CLIENT_LUAUICONTROLLER_ONMOUSEWHEELROLL_OFFSET UNITYSDK_OFFSET(0xE90A030)
#define RPG_CLIENT_LUAUICONTROLLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE90A1E0)
#define RPG_CLIENT_LUAUICONTROLLER_GET_LUATABLE_OFFSET UNITYSDK_OFFSET(0xE90A2D0)
#define RPG_CLIENT_LUAUICONTROLLER_GETUI3DCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE90A330)
#define RPG_CLIENT_LUAUICONTROLLER_ONAFTERUI3DLOADED_OFFSET UNITYSDK_OFFSET(0xE90A4A0)
#define RPG_CLIENT_LUAUICONTROLLER_ISCONTROLLERVALID_OFFSET UNITYSDK_OFFSET(0xE9066A0)

namespace RPG::Client {
namespace offsets {
struct LuaUIController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61840u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LuaUiControllerInfo = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE906490u;
    static constexpr ::std::uintptr_t kRva_OnInControlExit = 0xE906500u;
    static constexpr int kSlot_OnInControlExit = 44;
    static constexpr ::std::uintptr_t kRva_OnLuaViewLoaded = 0xE906700u;
    static constexpr ::std::uintptr_t kRva_LuaSyncShow = 0xE906750u;
    static constexpr ::std::uintptr_t kRva_LuaAsyncShow = 0xE906870u;
    static constexpr ::std::uintptr_t kRva_CallLuaFunc = 0xE9069C0u;
    static constexpr ::std::uintptr_t kRva_m_OnViewSet = 0xE906BF0u;
    static constexpr int kSlot_m_OnViewSet = 17;
    static constexpr ::std::uintptr_t kRva_m_BeforeLoadView = 0xE906D10u;
    static constexpr int kSlot_m_BeforeLoadView = 25;
    static constexpr ::std::uintptr_t kRva_m_OnAfterViewLoaded = 0xE906E30u;
    static constexpr int kSlot_m_OnAfterViewLoaded = 22;
    static constexpr ::std::uintptr_t kRva_m_OnAllResourcesLoaded = 0xE906F50u;
    static constexpr int kSlot_m_OnAllResourcesLoaded = 36;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xE9070C0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_OnSetViewActive = 0xE9071C0u;
    static constexpr int kSlot_m_OnSetViewActive = 18;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEnd = 0xE9072F0u;
    static constexpr int kSlot_m_OnEntranceAnimEnd = 30;
    static constexpr ::std::uintptr_t kRva_m_DoOnChildDialogOpen = 0xE907460u;
    static constexpr int kSlot_m_DoOnChildDialogOpen = 34;
    static constexpr ::std::uintptr_t kRva_m_CustomFadeInAnimClipName = 0xE9076E0u;
    static constexpr int kSlot_m_CustomFadeInAnimClipName = 15;
    static constexpr ::std::uintptr_t kRva_m_CustomFadeOutAnimClipName = 0xE907850u;
    static constexpr int kSlot_m_CustomFadeOutAnimClipName = 16;
    static constexpr ::std::uintptr_t kRva_m_DoOnChildDialogClose = 0xE9079C0u;
    static constexpr int kSlot_m_DoOnChildDialogClose = 35;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xE907C40u;
    static constexpr int kSlot_m_OnStartExit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreStep = 0xE907D60u;
    static constexpr int kSlot_m_OnExitPreStep = 38;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE907E80u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_m_EnableAsyncInstantiate = 0xE907FE0u;
    static constexpr int kSlot_m_EnableAsyncInstantiate = 42;
    static constexpr ::std::uintptr_t kRva_m_OnReconnect = 0xE908130u;
    static constexpr int kSlot_m_OnReconnect = 43;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xE9082D0u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_OnInControlInputSwitch = 0xE908470u;
    static constexpr int kSlot_OnInControlInputSwitch = 45;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xE908610u;
    static constexpr int kSlot_OnReturnToTop = 46;
    static constexpr ::std::uintptr_t kRva_OnGotFocus = 0xE908790u;
    static constexpr int kSlot_OnGotFocus = 47;
    static constexpr ::std::uintptr_t kRva_OnLostFocus = 0xE908910u;
    static constexpr int kSlot_OnLostFocus = 48;
    static constexpr ::std::uintptr_t kRva_OnInControlClick = 0xE908A90u;
    static constexpr int kSlot_OnInControlClick = 50;
    static constexpr ::std::uintptr_t kRva_OnInControReleased = 0xE908C30u;
    static constexpr int kSlot_OnInControReleased = 51;
    static constexpr ::std::uintptr_t kRva_OnInControlPress = 0xE908DD0u;
    static constexpr int kSlot_OnInControlPress = 52;
    static constexpr ::std::uintptr_t kRva_OnInControlActionClick = 0xE908F70u;
    static constexpr int kSlot_OnInControlActionClick = 53;
    static constexpr ::std::uintptr_t kRva_OnInControlActionPress = 0xE909100u;
    static constexpr int kSlot_OnInControlActionPress = 54;
    static constexpr ::std::uintptr_t kRva_OnKeyboardClick = 0xE909290u;
    static constexpr int kSlot_OnKeyboardClick = 55;
    static constexpr ::std::uintptr_t kRva_OnEnterZoom = 0xE909430u;
    static constexpr int kSlot_OnEnterZoom = 56;
    static constexpr ::std::uintptr_t kRva_OnExitZoom = 0xE909770u;
    static constexpr int kSlot_OnExitZoom = 57;
    static constexpr ::std::uintptr_t kRva_ToNextZoom = 0xE909A50u;
    static constexpr int kSlot_ToNextZoom = 58;
    static constexpr ::std::uintptr_t kRva_ToPreZoom = 0xE909BA0u;
    static constexpr int kSlot_ToPreZoom = 59;
    static constexpr ::std::uintptr_t kRva_OnRightStickRelease = 0xE909CF0u;
    static constexpr int kSlot_OnRightStickRelease = 60;
    static constexpr ::std::uintptr_t kRva_OnLeftStickRelease = 0xE909E90u;
    static constexpr int kSlot_OnLeftStickRelease = 61;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelRoll = 0xE90A030u;
    static constexpr int kSlot_OnMouseWheelRoll = 62;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE90A1E0u;
    static constexpr int kSlot_get_Name = 12;
    static constexpr ::std::uintptr_t kRva_get_LuaTable = 0xE90A2D0u;
    static constexpr ::std::uintptr_t kRva_GetUI3DController = 0xE90A330u;
    static constexpr ::std::uintptr_t kRva_OnAfterUI3DLoaded = 0xE90A4A0u;
    static constexpr ::std::uintptr_t kRva_IsControllerValid = 0xE9066A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaUIController_TypeDefinitionIndex = 61840u;
#pragma pack(push, 1)
class LuaUIController : public ::RPG::Client::UIController {
public:
    ::NOGHFLBAFGE* LuaUiControllerInfo; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::UILayer, ::LBAMBIMMJKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE906490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::LuaTable* a1, ::RPG::Client::UILayer a2, ::LBAMBIMMJKB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::UILayer, ::LBAMBIMMJKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xE906500u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnInControlExit"; using Fn = Fn_OnInControlExit; };
    ::System::Void OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_OnLuaViewLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLuaViewLoaded { static constexpr ::std::uintptr_t rva = 0xE906700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLuaViewLoaded"; using Fn = Fn_OnLuaViewLoaded; };
    ::System::Void OnLuaViewLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONLUAVIEWLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONLUAVIEWLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LuaSyncShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LuaSyncShow { static constexpr ::std::uintptr_t rva = 0xE906750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaSyncShow"; using Fn = Fn_LuaSyncShow; };
    ::System::Void LuaSyncShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_LUASYNCSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_LUASYNCSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LuaAsyncShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LuaAsyncShow { static constexpr ::std::uintptr_t rva = 0xE906870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaAsyncShow"; using Fn = Fn_LuaAsyncShow; };
    ::System::Void LuaAsyncShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_LUAASYNCSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_LUAASYNCSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallLuaFunc = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CallLuaFunc { static constexpr ::std::uintptr_t rva = 0xE9069C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallLuaFunc"; using Fn = Fn_CallLuaFunc; };
    ::System::Void CallLuaFunc(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_CALLLUAFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_CALLLUAFUNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnViewSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnViewSet { static constexpr ::std::uintptr_t rva = 0xE906BF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "_OnViewSet"; using Fn = Fn_m_OnViewSet; };
    ::System::Void m_OnViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONVIEWSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONVIEWSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnViewSet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_m_BeforeLoadView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeLoadView { static constexpr ::std::uintptr_t rva = 0xE906D10u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_BeforeLoadView"; using Fn = Fn_m_BeforeLoadView; };
    ::System::Void m_BeforeLoadView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_BEFORELOADVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_BEFORELOADVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeLoadView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_OnAfterViewLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAfterViewLoaded { static constexpr ::std::uintptr_t rva = 0xE906E30u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_OnAfterViewLoaded"; using Fn = Fn_m_OnAfterViewLoaded; };
    ::System::Void m_OnAfterViewLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONAFTERVIEWLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONAFTERVIEWLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnAfterViewLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_OnAllResourcesLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllResourcesLoaded { static constexpr ::std::uintptr_t rva = 0xE906F50u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_OnAllResourcesLoaded"; using Fn = Fn_m_OnAllResourcesLoaded; };
    ::System::Void m_OnAllResourcesLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONALLRESOURCESLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONALLRESOURCESLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnAllResourcesLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xE9070C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnSetViewActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSetViewActive { static constexpr ::std::uintptr_t rva = 0xE9071C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnSetViewActive"; using Fn = Fn_m_OnSetViewActive; };
    ::System::Void m_OnSetViewActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONSETVIEWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONSETVIEWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSetViewActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xE9072F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "_OnEntranceAnimEnd"; using Fn = Fn_m_OnEntranceAnimEnd; };
    ::System::Void m_OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntranceAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_m_DoOnChildDialogOpen = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DoOnChildDialogOpen { static constexpr ::std::uintptr_t rva = 0xE907460u; static constexpr int slot = 34; static constexpr ::std::string_view name = "_DoOnChildDialogOpen"; using Fn = Fn_m_DoOnChildDialogOpen; };
    ::System::Void m_DoOnChildDialogOpen(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoOnChildDialogOpen(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_m_CustomFadeInAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomFadeInAnimClipName { static constexpr ::std::uintptr_t rva = 0xE9076E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_CustomFadeInAnimClipName"; using Fn = Fn_m_CustomFadeInAnimClipName; };
    ::System::String* m_CustomFadeInAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_CustomFadeInAnimClipName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_CustomFadeOutAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomFadeOutAnimClipName { static constexpr ::std::uintptr_t rva = 0xE907850u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_CustomFadeOutAnimClipName"; using Fn = Fn_m_CustomFadeOutAnimClipName; };
    ::System::String* m_CustomFadeOutAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_CustomFadeOutAnimClipName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_DoOnChildDialogClose = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DoOnChildDialogClose { static constexpr ::std::uintptr_t rva = 0xE9079C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_DoOnChildDialogClose"; using Fn = Fn_m_DoOnChildDialogClose; };
    ::System::Void m_DoOnChildDialogClose(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoOnChildDialogClose(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xE907C40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_m_OnExitPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreStep { static constexpr ::std::uintptr_t rva = 0xE907D60u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnExitPreStep"; using Fn = Fn_m_OnExitPreStep; };
    ::System::Void m_OnExitPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONEXITPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONEXITPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE907E80u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_EnableAsyncInstantiate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableAsyncInstantiate { static constexpr ::std::uintptr_t rva = 0xE907FE0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_EnableAsyncInstantiate"; using Fn = Fn_m_EnableAsyncInstantiate; };
    ::System::Boolean m_EnableAsyncInstantiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_EnableAsyncInstantiate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_m_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE908130u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnReconnect"; using Fn = Fn_m_OnReconnect; };
    ::System::Void m_OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE9082D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnInControlInputSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_OnInControlInputSwitch { static constexpr ::std::uintptr_t rva = 0xE908470u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnInControlInputSwitch"; using Fn = Fn_OnInControlInputSwitch; };
    ::System::Void OnInControlInputSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlInputSwitch(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xE908610u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturnToTop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnGotFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGotFocus { static constexpr ::std::uintptr_t rva = 0xE908790u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnGotFocus"; using Fn = Fn_OnGotFocus; };
    ::System::Void OnGotFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONGOTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONGOTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGotFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_OnLostFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocus { static constexpr ::std::uintptr_t rva = 0xE908910u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnLostFocus"; using Fn = Fn_OnLostFocus; };
    ::System::Void OnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONLOSTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLostFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnInControlClick = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_OnInControlClick { static constexpr ::std::uintptr_t rva = 0xE908A90u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OnInControlClick"; using Fn = Fn_OnInControlClick; };
    ::System::Void OnInControlClick(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlClick(::InControl::InputControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_OnInControReleased = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*);
    struct Hook_OnInControReleased { static constexpr ::std::uintptr_t rva = 0xE908C30u; static constexpr int slot = 51; static constexpr ::std::string_view name = "OnInControReleased"; using Fn = Fn_OnInControReleased; };
    ::System::Void OnInControReleased(::InControl::InputControlType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTRORELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTRORELEASED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControReleased(::InControl::InputControlType a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2);
    }
    using Fn_OnInControlPress = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*);
    struct Hook_OnInControlPress { static constexpr ::std::uintptr_t rva = 0xE908DD0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "OnInControlPress"; using Fn = Fn_OnInControlPress; };
    ::System::Void OnInControlPress(::InControl::InputControlType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlPress(::InControl::InputControlType a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_OnInControlActionClick = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInControlActionClick { static constexpr ::std::uintptr_t rva = 0xE908F70u; static constexpr int slot = 53; static constexpr ::std::string_view name = "OnInControlActionClick"; using Fn = Fn_OnInControlActionClick; };
    ::System::Void OnInControlActionClick(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionClick(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_OnInControlActionPress = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInControlActionPress { static constexpr ::std::uintptr_t rva = 0xE909100u; static constexpr int slot = 54; static constexpr ::std::string_view name = "OnInControlActionPress"; using Fn = Fn_OnInControlActionPress; };
    ::System::Void OnInControlActionPress(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionPress(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_OnKeyboardClick = ::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_OnKeyboardClick { static constexpr ::std::uintptr_t rva = 0xE909290u; static constexpr int slot = 55; static constexpr ::std::string_view name = "OnKeyboardClick"; using Fn = Fn_OnKeyboardClick; };
    ::System::Void OnKeyboardClick(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONKEYBOARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONKEYBOARDCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnKeyboardClick(::InControl::Key a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_OnEnterZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEnterZoom { static constexpr ::std::uintptr_t rva = 0xE909430u; static constexpr int slot = 56; static constexpr ::std::string_view name = "OnEnterZoom"; using Fn = Fn_OnEnterZoom; };
    ::System::Void OnEnterZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONENTERZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONENTERZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterZoom(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_OnExitZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnExitZoom { static constexpr ::std::uintptr_t rva = 0xE909770u; static constexpr int slot = 57; static constexpr ::std::string_view name = "OnExitZoom"; using Fn = Fn_OnExitZoom; };
    ::System::Void OnExitZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONEXITZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONEXITZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitZoom(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1);
    }
    using Fn_ToNextZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToNextZoom { static constexpr ::std::uintptr_t rva = 0xE909A50u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ToNextZoom"; using Fn = Fn_ToNextZoom; };
    ::System::Void ToNextZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_TONEXTZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_TONEXTZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ToNextZoom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_ToPreZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToPreZoom { static constexpr ::std::uintptr_t rva = 0xE909BA0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ToPreZoom"; using Fn = Fn_ToPreZoom; };
    ::System::Void ToPreZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_TOPREZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_TOPREZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ToPreZoom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59);
    }
    using Fn_OnRightStickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRightStickRelease { static constexpr ::std::uintptr_t rva = 0xE909CF0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "OnRightStickRelease"; using Fn = Fn_OnRightStickRelease; };
    ::System::Void OnRightStickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRightStickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_OnLeftStickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeftStickRelease { static constexpr ::std::uintptr_t rva = 0xE909E90u; static constexpr int slot = 61; static constexpr ::std::string_view name = "OnLeftStickRelease"; using Fn = Fn_OnLeftStickRelease; };
    ::System::Void OnLeftStickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONLEFTSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONLEFTSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLeftStickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_OnMouseWheelRoll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnMouseWheelRoll { static constexpr ::std::uintptr_t rva = 0xE90A030u; static constexpr int slot = 62; static constexpr ::std::string_view name = "OnMouseWheelRoll"; using Fn = Fn_OnMouseWheelRoll; };
    ::System::Void OnMouseWheelRoll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONMOUSEWHEELROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONMOUSEWHEELROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMouseWheelRoll(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE90A1E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_LuaTable = ::XLua::LuaTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaTable { static constexpr ::std::uintptr_t rva = 0xE90A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaTable"; using Fn = Fn_get_LuaTable; };
    ::XLua::LuaTable* get_LuaTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_GET_LUATABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_GET_LUATABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUI3DController = ::RPG::Client::LuaUI3DController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUI3DController { static constexpr ::std::uintptr_t rva = 0xE90A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI3DController"; using Fn = Fn_GetUI3DController; };
    ::RPG::Client::LuaUI3DController* GetUI3DController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_GETUI3DCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUI3DController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_GETUI3DCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAfterUI3DLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterUI3DLoaded { static constexpr ::std::uintptr_t rva = 0xE90A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAfterUI3DLoaded"; using Fn = Fn_OnAfterUI3DLoaded; };
    ::System::Void OnAfterUI3DLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ONAFTERUI3DLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ONAFTERUI3DLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsControllerValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsControllerValid { static constexpr ::std::uintptr_t rva = 0xE9066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControllerValid"; using Fn = Fn_IsControllerValid; };
    ::System::Boolean IsControllerValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUICONTROLLER_ISCONTROLLERVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUICONTROLLER_ISCONTROLLERVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaUIController) == 0x1A0, "LuaUIController size mismatch");
static_assert(offsetof(LuaUIController, LuaUiControllerInfo) == 0x198, "LuaUIController.LuaUiControllerInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
