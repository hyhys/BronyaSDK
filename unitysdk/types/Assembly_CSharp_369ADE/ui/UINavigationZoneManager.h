#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3E360)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_NAVIGATIONZONES_OFFSET UNITYSDK_OFFSET(0xFD3C660)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_TOPZONE_OFFSET UNITYSDK_OFFSET(0xFD31F90)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_FIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3C6A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3C6F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3C700)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xFD3C710)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFD3CA20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDZONECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3CA70)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDINCONTROLACTIONHINTCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xFD3CAE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INFIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3CB50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CONTAINSZONE_OFFSET UNITYSDK_OFFSET(0xFD3CBB0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONGOTFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3CC20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_APPLYNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xFD3CCB0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONLOSTFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD3CEE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFD3D0A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xFD3D1F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SELECTORDEFERENTER_OFFSET UNITYSDK_OFFSET(0xFD3D330)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLINPUTSWITCH_OFFSET UNITYSDK_OFFSET(0xFD3D400)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD3AE50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0xFD3A1A0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0xFD39A20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xFD3D7B0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_BACKZONE_OFFSET UNITYSDK_OFFSET(0xFD3D670)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERTOPENTERABLEZONE_OFFSET UNITYSDK_OFFSET(0xFD3CDD0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERZONE_OFFSET UNITYSDK_OFFSET(0xFD3CD70)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONECHANGED_OFFSET UNITYSDK_OFFSET(0xFD3D570)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_NOTIFYTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xFD3C8F0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_UPDATEINCONTROLACTIONSTATUS_OFFSET UNITYSDK_OFFSET(0xFD3D830)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONDEVICESWITCHTOCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFD3DBE0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET_2 UNITYSDK_OFFSET(0xFD3DC90)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFD3DCF0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_PUSHZONE_OFFSET UNITYSDK_OFFSET(0xFD3DD50)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_POPTOZONE_OFFSET UNITYSDK_OFFSET(0xFD3DE10)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FIRSTZONE_OFFSET UNITYSDK_OFFSET(0xFD3E030)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TOPZONE_OFFSET UNITYSDK_OFFSET(0xFD3E0B0)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FINDPREVENTERABLEZONE_OFFSET UNITYSDK_OFFSET(0xFD3E130)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_REMOVEZONE_OFFSET UNITYSDK_OFFSET(0xFD3DF20)
#define RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TRYGETVALIDTARGETBUTTON_OFFSET UNITYSDK_OFFSET(0xFD3E210)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationZoneManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53926u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFocused_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NavigationZones = 0x20u;
    static constexpr ::std::size_t kField_m_PendingEnterZone = 0x28u;
    static constexpr ::std::size_t kField_m_ZoneChangeCallback = 0x30u;
    static constexpr ::std::size_t kField_m_InControlActionHintChangeCallback = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD3E360u;
    static constexpr ::std::uintptr_t kRva_get_NavigationZones = 0xFD3C660u;
    static constexpr ::std::uintptr_t kRva_get_TopZone = 0xFD31F90u;
    static constexpr ::std::uintptr_t kRva_get_FirstZone = 0xFD3C6A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0xFD3C6F0u;
    static constexpr ::std::uintptr_t kRva_set_IsFocused = 0xFD3C700u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFD3C710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFD3CA20u;
    static constexpr ::std::uintptr_t kRva_AddZoneChangeCallback = 0xFD3CA70u;
    static constexpr ::std::uintptr_t kRva_AddInControlActionHintChangeCallback = 0xFD3CAE0u;
    static constexpr ::std::uintptr_t kRva_InFirstZone = 0xFD3CB50u;
    static constexpr ::std::uintptr_t kRva_ContainsZone = 0xFD3CBB0u;
    static constexpr ::std::uintptr_t kRva_OnGotFocused = 0xFD3CC20u;
    static constexpr ::std::uintptr_t kRva_ApplyNavigationFocus = 0xFD3CCB0u;
    static constexpr ::std::uintptr_t kRva_OnLostFocused = 0xFD3CEE0u;
    static constexpr ::std::uintptr_t kRva_SetNavigationTarget = 0xFD3D0A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearNavigationTarget = 0xFD3D1F0u;
    static constexpr ::std::uintptr_t kRva_m_SelectOrDeferEnter = 0xFD3D330u;
    static constexpr ::std::uintptr_t kRva_OnInControlInputSwitch = 0xFD3D400u;
    static constexpr ::std::uintptr_t kRva_OnInControlActionHintChange = 0xFD3AE50u;
    static constexpr ::std::uintptr_t kRva_OnZoneEnter = 0xFD3A1A0u;
    static constexpr ::std::uintptr_t kRva_OnZoneExit = 0xFD39A20u;
    static constexpr ::std::uintptr_t kRva_OnBackPressed = 0xFD3D7B0u;
    static constexpr ::std::uintptr_t kRva_BackZone = 0xFD3D670u;
    static constexpr ::std::uintptr_t kRva_m_EnterTopEnterableZone = 0xFD3CDD0u;
    static constexpr ::std::uintptr_t kRva_m_EnterZone = 0xFD3CD70u;
    static constexpr ::std::uintptr_t kRva_m_OnZoneChanged = 0xFD3D570u;
    static constexpr ::std::uintptr_t kRva_m_NotifyTopChanged = 0xFD3C8F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlActionStatus = 0xFD3D830u;
    static constexpr ::std::uintptr_t kRva_m_OnDeviceSwitchToController = 0xFD3DBE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInControlActionHintChange = 0xFD3DC90u;
    static constexpr ::std::uintptr_t kRva_m_ClearSelectedGameObject = 0xFD3DCF0u;
    static constexpr ::std::uintptr_t kRva_m_PushZone = 0xFD3DD50u;
    static constexpr ::std::uintptr_t kRva_m_PopToZone = 0xFD3DE10u;
    static constexpr ::std::uintptr_t kRva_m_FirstZone = 0xFD3E030u;
    static constexpr ::std::uintptr_t kRva_m_TopZone = 0xFD3E0B0u;
    static constexpr ::std::uintptr_t kRva_m_FindPrevEnterableZone = 0xFD3E130u;
    static constexpr ::std::uintptr_t kRva_m_RemoveZone = 0xFD3DF20u;
    static constexpr ::std::uintptr_t kRva_m_TryGetValidTargetButton = 0xFD3E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationZoneManager_TypeDefinitionIndex = 53926u;
#pragma pack(push, 1)
class UINavigationZoneManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsFocused_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::UINavigation::UINavigationZone*>* m_NavigationZones; // 0x20
    ::RPG::UINavigation::UINavigationZone* m_PendingEnterZone; // 0x28
    ::System::Action* m_ZoneChangeCallback; // 0x30
    ::System::Action* m_InControlActionHintChangeCallback; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD3E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigationZones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationZones { static constexpr ::std::uintptr_t rva = 0xFD3C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigationZones"; using Fn = Fn_get_NavigationZones; };
    ::Il2CppObject* get_NavigationZones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_NAVIGATIONZONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_NAVIGATIONZONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopZone { static constexpr ::std::uintptr_t rva = 0xFD31F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopZone"; using Fn = Fn_get_TopZone; };
    ::RPG::UINavigation::UINavigationZone* get_TopZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_TOPZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_TOPZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstZone { static constexpr ::std::uintptr_t rva = 0xFD3C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstZone"; using Fn = Fn_get_FirstZone; };
    ::RPG::UINavigation::UINavigationZone* get_FirstZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_FIRSTZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_FIRSTZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0xFD3C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFocused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFocused { static constexpr ::std::uintptr_t rva = 0xFD3C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFocused"; using Fn = Fn_set_IsFocused; };
    ::System::Void set_IsFocused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SET_ISFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SET_ISFOCUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFD3C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFD3CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddZoneChangeCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddZoneChangeCallback { static constexpr ::std::uintptr_t rva = 0xFD3CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddZoneChangeCallback"; using Fn = Fn_AddZoneChangeCallback; };
    ::System::Void AddZoneChangeCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDZONECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDZONECHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInControlActionHintChangeCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddInControlActionHintChangeCallback { static constexpr ::std::uintptr_t rva = 0xFD3CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInControlActionHintChangeCallback"; using Fn = Fn_AddInControlActionHintChangeCallback; };
    ::System::Void AddInControlActionHintChangeCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDINCONTROLACTIONHINTCHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ADDINCONTROLACTIONHINTCHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InFirstZone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InFirstZone { static constexpr ::std::uintptr_t rva = 0xFD3CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InFirstZone"; using Fn = Fn_InFirstZone; };
    ::System::Boolean InFirstZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INFIRSTZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_INFIRSTZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsZone = ::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_ContainsZone { static constexpr ::std::uintptr_t rva = 0xFD3CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsZone"; using Fn = Fn_ContainsZone; };
    ::System::Boolean ContainsZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CONTAINSZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CONTAINSZONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGotFocused = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGotFocused { static constexpr ::std::uintptr_t rva = 0xFD3CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGotFocused"; using Fn = Fn_OnGotFocused; };
    ::System::Void OnGotFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONGOTFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONGOTFOCUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyNavigationFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyNavigationFocus { static constexpr ::std::uintptr_t rva = 0xFD3CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyNavigationFocus"; using Fn = Fn_ApplyNavigationFocus; };
    ::System::Void ApplyNavigationFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_APPLYNAVIGATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_APPLYNAVIGATIONFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLostFocused = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocused { static constexpr ::std::uintptr_t rva = 0xFD3CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLostFocused"; using Fn = Fn_OnLostFocused; };
    ::System::Void OnLostFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONLOSTFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONLOSTFOCUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNavigationTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xFD3D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationTarget"; using Fn = Fn_SetNavigationTarget; };
    ::System::Void SetNavigationTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearNavigationTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearNavigationTarget { static constexpr ::std::uintptr_t rva = 0xFD3D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearNavigationTarget"; using Fn = Fn_m_ClearNavigationTarget; };
    ::System::Void m_ClearNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectOrDeferEnter = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationButton*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_SelectOrDeferEnter { static constexpr ::std::uintptr_t rva = 0xFD3D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectOrDeferEnter"; using Fn = Fn_m_SelectOrDeferEnter; };
    ::System::Void m_SelectOrDeferEnter(::RPG::UINavigation::UINavigationButton* a1, ::RPG::UINavigation::UINavigationZone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SELECTORDEFERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationButton*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_SELECTORDEFERENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnInControlInputSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_OnInControlInputSwitch { static constexpr ::std::uintptr_t rva = 0xFD3D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInControlInputSwitch"; using Fn = Fn_OnInControlInputSwitch; };
    ::System::Void OnInControlInputSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLINPUTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLINPUTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInControlActionHintChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlActionHintChange { static constexpr ::std::uintptr_t rva = 0xFD3AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInControlActionHintChange"; using Fn = Fn_OnInControlActionHintChange; };
    ::System::Void OnInControlActionHintChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnZoneEnter = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_OnZoneEnter { static constexpr ::std::uintptr_t rva = 0xFD3A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnZoneEnter"; using Fn = Fn_OnZoneEnter; };
    ::System::Void OnZoneEnter(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnZoneExit = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_OnZoneExit { static constexpr ::std::uintptr_t rva = 0xFD39A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnZoneExit"; using Fn = Fn_OnZoneExit; };
    ::System::Void OnZoneExit(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xFD3D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackPressed"; using Fn = Fn_OnBackPressed; };
    ::System::Boolean OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BackZone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BackZone { static constexpr ::std::uintptr_t rva = 0xFD3D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackZone"; using Fn = Fn_BackZone; };
    ::System::Boolean BackZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_BACKZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_BACKZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterTopEnterableZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterTopEnterableZone { static constexpr ::std::uintptr_t rva = 0xFD3CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterTopEnterableZone"; using Fn = Fn_m_EnterTopEnterableZone; };
    ::System::Void m_EnterTopEnterableZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERTOPENTERABLEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERTOPENTERABLEZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterZone = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_EnterZone { static constexpr ::std::uintptr_t rva = 0xFD3CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterZone"; using Fn = Fn_m_EnterZone; };
    ::System::Void m_EnterZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ENTERZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnZoneChanged = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_OnZoneChanged { static constexpr ::std::uintptr_t rva = 0xFD3D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnZoneChanged"; using Fn = Fn_m_OnZoneChanged; };
    ::System::Void m_OnZoneChanged(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONZONECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyTopChanged = ::System::Void (*)(::RPG::UINavigation::UINavigationZone*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_NotifyTopChanged { static constexpr ::std::uintptr_t rva = 0xFD3C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyTopChanged"; using Fn = Fn_m_NotifyTopChanged; };
    static ::System::Void m_NotifyTopChanged(::RPG::UINavigation::UINavigationZone* a1, ::RPG::UINavigation::UINavigationZone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_NOTIFYTOPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::UINavigation::UINavigationZone*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_NOTIFYTOPCHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateInControlActionStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlActionStatus { static constexpr ::std::uintptr_t rva = 0xFD3D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlActionStatus"; using Fn = Fn_m_UpdateInControlActionStatus; };
    ::System::Void m_UpdateInControlActionStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_UPDATEINCONTROLACTIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_UPDATEINCONTROLACTIONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDeviceSwitchToController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDeviceSwitchToController { static constexpr ::std::uintptr_t rva = 0xFD3DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeviceSwitchToController"; using Fn = Fn_m_OnDeviceSwitchToController; };
    ::System::Void m_OnDeviceSwitchToController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONDEVICESWITCHTOCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONDEVICESWITCHTOCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInControlActionHintChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInControlActionHintChange { static constexpr ::std::uintptr_t rva = 0xFD3DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInControlActionHintChange"; using Fn = Fn_m_OnInControlActionHintChange; };
    ::System::Void m_OnInControlActionHintChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_ONINCONTROLACTIONHINTCHANGE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSelectedGameObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSelectedGameObject { static constexpr ::std::uintptr_t rva = 0xFD3DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSelectedGameObject"; using Fn = Fn_m_ClearSelectedGameObject; };
    ::System::Void m_ClearSelectedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARSELECTEDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_CLEARSELECTEDGAMEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PushZone = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_PushZone { static constexpr ::std::uintptr_t rva = 0xFD3DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PushZone"; using Fn = Fn_m_PushZone; };
    ::System::Void m_PushZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_PUSHZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_PUSHZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PopToZone = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_PopToZone { static constexpr ::std::uintptr_t rva = 0xFD3DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopToZone"; using Fn = Fn_m_PopToZone; };
    ::System::Void m_PopToZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_POPTOZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_POPTOZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FirstZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FirstZone { static constexpr ::std::uintptr_t rva = 0xFD3E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FirstZone"; using Fn = Fn_m_FirstZone; };
    ::RPG::UINavigation::UINavigationZone* m_FirstZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FIRSTZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FIRSTZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TopZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TopZone { static constexpr ::std::uintptr_t rva = 0xFD3E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TopZone"; using Fn = Fn_m_TopZone; };
    ::RPG::UINavigation::UINavigationZone* m_TopZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TOPZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TOPZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindPrevEnterableZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindPrevEnterableZone { static constexpr ::std::uintptr_t rva = 0xFD3E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindPrevEnterableZone"; using Fn = Fn_m_FindPrevEnterableZone; };
    ::RPG::UINavigation::UINavigationZone* m_FindPrevEnterableZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FINDPREVENTERABLEZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_FINDPREVENTERABLEZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveZone = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_RemoveZone { static constexpr ::std::uintptr_t rva = 0xFD3DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveZone"; using Fn = Fn_m_RemoveZone; };
    ::System::Void m_RemoveZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_REMOVEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_REMOVEZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetValidTargetButton = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::UINavigation::UINavigationButton**, const ::MethodInfo*);
    struct Hook_m_TryGetValidTargetButton { static constexpr ::std::uintptr_t rva = 0xFD3E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetValidTargetButton"; using Fn = Fn_m_TryGetValidTargetButton; };
    ::System::Boolean m_TryGetValidTargetButton(::UnityEngine::GameObject* a1, ::RPG::UINavigation::UINavigationButton** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TRYGETVALIDTARGETBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::UINavigation::UINavigationButton**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONZONEMANAGER_TRYGETVALIDTARGETBUTTON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationZoneManager) == 0x40, "UINavigationZoneManager size mismatch");
static_assert(offsetof(UINavigationZoneManager, m_IsFocused_k_u_BackingField) == 0x18, "UINavigationZoneManager.m_IsFocused_k_u_BackingField offset mismatch");
static_assert(offsetof(UINavigationZoneManager, m_NavigationZones) == 0x20, "UINavigationZoneManager.m_NavigationZones offset mismatch");
static_assert(offsetof(UINavigationZoneManager, m_PendingEnterZone) == 0x28, "UINavigationZoneManager.m_PendingEnterZone offset mismatch");
static_assert(offsetof(UINavigationZoneManager, m_ZoneChangeCallback) == 0x30, "UINavigationZoneManager.m_ZoneChangeCallback offset mismatch");
static_assert(offsetof(UINavigationZoneManager, m_InControlActionHintChangeCallback) == 0x38, "UINavigationZoneManager.m_InControlActionHintChangeCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
