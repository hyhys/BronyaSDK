#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x216772F0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x21678C60)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21676FF0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x216770A0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDSUBMITEVENTS_OFFSET UNITYSDK_OFFSET(0x21677230)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDSUBMITEVENTS_OFFSET UNITYSDK_OFFSET(0x21677240)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDNAVIGATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x21677250)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDNAVIGATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x21677260)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_PIXELDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21677270)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_PIXELDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21677280)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTINPUTMODULE_OFFSET UNITYSDK_OFFSET(0x21677290)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_FIRSTSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216772A0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_FIRSTSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216772B0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216772C0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_LASTSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216772D0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x216772E0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATEMODULES_OFFSET UNITYSDK_OFFSET(0x21675E40)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ALREADYSELECTING_OFFSET UNITYSDK_OFFSET(0x21677350)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21675420)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_BASEEVENTDATACACHE_OFFSET UNITYSDK_OFFSET(0x21677360)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x216773A0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTCOMPARER_OFFSET UNITYSDK_OFFSET(0x216773E0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTALL_OFFSET UNITYSDK_OFFSET(0x21677D40)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21677F50)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x21678090)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21678130)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216781E0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TICKMODULES_OFFSET UNITYSDK_OFFSET(0x216782F0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x21678400)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x21678410)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CHANGEEVENTMODULE_OFFSET UNITYSDK_OFFSET(0x21678800)
#define UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21678940)

namespace UnityEngine::EventSystems {
namespace offsets {
struct EventSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6953u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SystemInputModules = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentInputModule = 0x20u;
    static constexpr ::std::size_t kField_m_FirstSelected = 0x28u;
    static constexpr ::std::size_t kField_m_sendNavigationEvents = 0x30u;
    static constexpr ::std::size_t kField_m_sendSubmitEvents = 0x31u;
    static constexpr ::std::size_t kField_m_DragThreshold = 0x34u;
    static constexpr ::std::size_t kField_m_CurrentSelected = 0x38u;
    static constexpr ::std::size_t kField_m_HasFocus = 0x40u;
    static constexpr ::std::size_t kField_m_SelectionGuard = 0x41u;
    static constexpr ::std::size_t kField_m_DummyData = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_EventSystems = 0x28EE0u;
    static constexpr ::std::uint32_t kStatic_s_RaycastComparer = 0x28EE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216772F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21678C60u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x21676FF0u;
    static constexpr ::std::uintptr_t kRva_set_current = 0x216770A0u;
    static constexpr ::std::uintptr_t kRva_get_sendSubmitEvents = 0x21677230u;
    static constexpr ::std::uintptr_t kRva_set_sendSubmitEvents = 0x21677240u;
    static constexpr ::std::uintptr_t kRva_get_sendNavigationEvents = 0x21677250u;
    static constexpr ::std::uintptr_t kRva_set_sendNavigationEvents = 0x21677260u;
    static constexpr ::std::uintptr_t kRva_get_pixelDragThreshold = 0x21677270u;
    static constexpr ::std::uintptr_t kRva_set_pixelDragThreshold = 0x21677280u;
    static constexpr ::std::uintptr_t kRva_get_currentInputModule = 0x21677290u;
    static constexpr ::std::uintptr_t kRva_get_firstSelectedGameObject = 0x216772A0u;
    static constexpr ::std::uintptr_t kRva_set_firstSelectedGameObject = 0x216772B0u;
    static constexpr ::std::uintptr_t kRva_get_currentSelectedGameObject = 0x216772C0u;
    static constexpr ::std::uintptr_t kRva_get_lastSelectedGameObject = 0x216772D0u;
    static constexpr ::std::uintptr_t kRva_get_isFocused = 0x216772E0u;
    static constexpr ::std::uintptr_t kRva_UpdateModules = 0x21675E40u;
    static constexpr ::std::uintptr_t kRva_get_alreadySelecting = 0x21677350u;
    static constexpr ::std::uintptr_t kRva_SetSelectedGameObject = 0x21675420u;
    static constexpr ::std::uintptr_t kRva_get_baseEventDataCache = 0x21677360u;
    static constexpr ::std::uintptr_t kRva_SetSelectedGameObject_2 = 0x216773A0u;
    static constexpr ::std::uintptr_t kRva_RaycastComparer = 0x216773E0u;
    static constexpr ::std::uintptr_t kRva_RaycastAll = 0x21677D40u;
    static constexpr ::std::uintptr_t kRva_IsPointerOverGameObject = 0x21677F50u;
    static constexpr ::std::uintptr_t kRva_IsPointerOverGameObject_2 = 0x21678090u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21678130u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216781E0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_TickModules = 0x216782F0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x21678400u;
    static constexpr int kSlot_OnApplicationFocus = 18;
    static constexpr ::std::uintptr_t kRva_Update = 0x21678410u;
    static constexpr int kSlot_Update = 19;
    static constexpr ::std::uintptr_t kRva_ChangeEventModule = 0x21678800u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21678940u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSystem_TypeDefinitionIndex = 6953u;
#pragma pack(push, 1)
class EventSystem : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::Il2CppList<::UnityEngine::EventSystems::BaseInputModule*>* m_SystemInputModules; // 0x18
    ::UnityEngine::EventSystems::BaseInputModule* m_CurrentInputModule; // 0x20
    ::UnityEngine::GameObject* m_FirstSelected; // 0x28
    ::System::Boolean m_sendNavigationEvents; // 0x30
    ::System::Boolean m_sendSubmitEvents; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 m_DragThreshold; // 0x34
    ::UnityEngine::GameObject* m_CurrentSelected; // 0x38
    ::System::Boolean m_HasFocus; // 0x40
    ::System::Boolean m_SelectionGuard; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::EventSystems::BaseEventData* m_DummyData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::EventSystems::EventSystem*>** StaticGet_m_EventSystems() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::EventSystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(EventSystem_TypeDefinitionIndex, 0x28EE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_RaycastComparer() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EventSystem_TypeDefinitionIndex, 0x28EE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216772F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21678C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_current = ::UnityEngine::EventSystems::EventSystem* (*)(const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x21676FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    static ::UnityEngine::EventSystems::EventSystem* get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::EventSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_current = ::System::Void (*)(::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*);
    struct Hook_set_current { static constexpr ::std::uintptr_t rva = 0x216770A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_current"; using Fn = Fn_set_current; };
    static ::System::Void set_current(::UnityEngine::EventSystems::EventSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_CURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_sendSubmitEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_sendSubmitEvents { static constexpr ::std::uintptr_t rva = 0x21677230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sendSubmitEvents"; using Fn = Fn_get_sendSubmitEvents; };
    ::System::Boolean get_sendSubmitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDSUBMITEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDSUBMITEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sendSubmitEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_sendSubmitEvents { static constexpr ::std::uintptr_t rva = 0x21677240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sendSubmitEvents"; using Fn = Fn_set_sendSubmitEvents; };
    ::System::Void set_sendSubmitEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDSUBMITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDSUBMITEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sendNavigationEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_sendNavigationEvents { static constexpr ::std::uintptr_t rva = 0x21677250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sendNavigationEvents"; using Fn = Fn_get_sendNavigationEvents; };
    ::System::Boolean get_sendNavigationEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDNAVIGATIONEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_SENDNAVIGATIONEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sendNavigationEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_sendNavigationEvents { static constexpr ::std::uintptr_t rva = 0x21677260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sendNavigationEvents"; using Fn = Fn_set_sendNavigationEvents; };
    ::System::Void set_sendNavigationEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDNAVIGATIONEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_SENDNAVIGATIONEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelDragThreshold = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelDragThreshold { static constexpr ::std::uintptr_t rva = 0x21677270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelDragThreshold"; using Fn = Fn_get_pixelDragThreshold; };
    ::System::Int32 get_pixelDragThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_PIXELDRAGTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_PIXELDRAGTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pixelDragThreshold = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pixelDragThreshold { static constexpr ::std::uintptr_t rva = 0x21677280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelDragThreshold"; using Fn = Fn_set_pixelDragThreshold; };
    ::System::Void set_pixelDragThreshold(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_PIXELDRAGTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_PIXELDRAGTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentInputModule = ::UnityEngine::EventSystems::BaseInputModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentInputModule { static constexpr ::std::uintptr_t rva = 0x21677290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentInputModule"; using Fn = Fn_get_currentInputModule; };
    ::UnityEngine::EventSystems::BaseInputModule* get_currentInputModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTINPUTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInputModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTINPUTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_firstSelectedGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstSelectedGameObject { static constexpr ::std::uintptr_t rva = 0x216772A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstSelectedGameObject"; using Fn = Fn_get_firstSelectedGameObject; };
    ::UnityEngine::GameObject* get_firstSelectedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_FIRSTSELECTEDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_FIRSTSELECTEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_firstSelectedGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_firstSelectedGameObject { static constexpr ::std::uintptr_t rva = 0x216772B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_firstSelectedGameObject"; using Fn = Fn_set_firstSelectedGameObject; };
    ::System::Void set_firstSelectedGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_FIRSTSELECTEDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SET_FIRSTSELECTEDGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentSelectedGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentSelectedGameObject { static constexpr ::std::uintptr_t rva = 0x216772C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentSelectedGameObject"; using Fn = Fn_get_currentSelectedGameObject; };
    ::UnityEngine::GameObject* get_currentSelectedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTSELECTEDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_CURRENTSELECTEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lastSelectedGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastSelectedGameObject { static constexpr ::std::uintptr_t rva = 0x216772D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastSelectedGameObject"; using Fn = Fn_get_lastSelectedGameObject; };
    ::UnityEngine::GameObject* get_lastSelectedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_LASTSELECTEDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_LASTSELECTEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFocused { static constexpr ::std::uintptr_t rva = 0x216772E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFocused"; using Fn = Fn_get_isFocused; };
    ::System::Boolean get_isFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateModules = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateModules { static constexpr ::std::uintptr_t rva = 0x21675E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateModules"; using Fn = Fn_UpdateModules; };
    ::System::Void UpdateModules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATEMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATEMODULES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_alreadySelecting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_alreadySelecting { static constexpr ::std::uintptr_t rva = 0x21677350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alreadySelecting"; using Fn = Fn_get_alreadySelecting; };
    ::System::Boolean get_alreadySelecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ALREADYSELECTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_ALREADYSELECTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectedGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_SetSelectedGameObject { static constexpr ::std::uintptr_t rva = 0x21675420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedGameObject"; using Fn = Fn_SetSelectedGameObject; };
    ::System::Void SetSelectedGameObject(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_baseEventDataCache = ::UnityEngine::EventSystems::BaseEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_baseEventDataCache { static constexpr ::std::uintptr_t rva = 0x21677360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_baseEventDataCache"; using Fn = Fn_get_baseEventDataCache; };
    ::UnityEngine::EventSystems::BaseEventData* get_baseEventDataCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_BASEEVENTDATACACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_GET_BASEEVENTDATACACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectedGameObject_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetSelectedGameObject_2 { static constexpr ::std::uintptr_t rva = 0x216773A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedGameObject"; using Fn = Fn_SetSelectedGameObject_2; };
    ::System::Void SetSelectedGameObject_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_SETSELECTEDGAMEOBJECT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RaycastComparer = ::System::Int32 (*)(::UnityEngine::EventSystems::RaycastResult, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_RaycastComparer { static constexpr ::std::uintptr_t rva = 0x216773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastComparer"; using Fn = Fn_RaycastComparer; };
    static ::System::Int32 RaycastComparer(::UnityEngine::EventSystems::RaycastResult a1, ::UnityEngine::EventSystems::RaycastResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTCOMPARER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::EventSystems::RaycastResult, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTCOMPARER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RaycastAll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_RaycastAll { static constexpr ::std::uintptr_t rva = 0x21677D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAll"; using Fn = Fn_RaycastAll; };
    ::System::Void RaycastAll(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_RAYCASTALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPointerOverGameObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPointerOverGameObject { static constexpr ::std::uintptr_t rva = 0x21677F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointerOverGameObject"; using Fn = Fn_IsPointerOverGameObject; };
    ::System::Boolean IsPointerOverGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointerOverGameObject_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPointerOverGameObject_2 { static constexpr ::std::uintptr_t rva = 0x21678090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointerOverGameObject"; using Fn = Fn_IsPointerOverGameObject_2; };
    ::System::Boolean IsPointerOverGameObject_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ISPOINTEROVERGAMEOBJECT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21678130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216781E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TickModules = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickModules { static constexpr ::std::uintptr_t rva = 0x216782F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickModules"; using Fn = Fn_TickModules; };
    ::System::Void TickModules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TICKMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TICKMODULES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x21678400u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnApplicationFocus(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21678410u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ChangeEventModule = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseInputModule*, const ::MethodInfo*);
    struct Hook_ChangeEventModule { static constexpr ::std::uintptr_t rva = 0x21678800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeEventModule"; using Fn = Fn_ChangeEventModule; };
    ::System::Void ChangeEventModule(::UnityEngine::EventSystems::BaseInputModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CHANGEEVENTMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseInputModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_CHANGEEVENTMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21678940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTSYSTEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSystem) == 0x50, "EventSystem size mismatch");
static_assert(offsetof(EventSystem, m_SystemInputModules) == 0x18, "EventSystem.m_SystemInputModules offset mismatch");
static_assert(offsetof(EventSystem, m_CurrentInputModule) == 0x20, "EventSystem.m_CurrentInputModule offset mismatch");
static_assert(offsetof(EventSystem, m_FirstSelected) == 0x28, "EventSystem.m_FirstSelected offset mismatch");
static_assert(offsetof(EventSystem, m_sendNavigationEvents) == 0x30, "EventSystem.m_sendNavigationEvents offset mismatch");
static_assert(offsetof(EventSystem, m_sendSubmitEvents) == 0x31, "EventSystem.m_sendSubmitEvents offset mismatch");
static_assert(offsetof(EventSystem, m_DragThreshold) == 0x34, "EventSystem.m_DragThreshold offset mismatch");
static_assert(offsetof(EventSystem, m_CurrentSelected) == 0x38, "EventSystem.m_CurrentSelected offset mismatch");
static_assert(offsetof(EventSystem, m_HasFocus) == 0x40, "EventSystem.m_HasFocus offset mismatch");
static_assert(offsetof(EventSystem, m_SelectionGuard) == 0x41, "EventSystem.m_SelectionGuard offset mismatch");
static_assert(offsetof(EventSystem, m_DummyData) == 0x48, "EventSystem.m_DummyData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
