#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x21676950)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x21675C10)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x21675D80)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SET_INPUTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x21675D90)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_EVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x21675DA0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21675DB0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21675FB0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDFIRSTRAYCAST_OFFSET UNITYSDK_OFFSET(0x21675FE0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0x216760A0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET_2 UNITYSDK_OFFSET(0x21676100)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDCOMMONROOT_OFFSET UNITYSDK_OFFSET(0x21676160)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_HANDLEPOINTEREXITANDENTER_OFFSET UNITYSDK_OFFSET(0x21676210)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETAXISEVENTDATA_OFFSET UNITYSDK_OFFSET(0x21676760)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETBASEEVENTDATA_OFFSET UNITYSDK_OFFSET(0x21676880)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216768C0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x216768D0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DEACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21676910)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21676920)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_UPDATEMODULE_OFFSET UNITYSDK_OFFSET(0x21676930)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISMODULESUPPORTED_OFFSET UNITYSDK_OFFSET(0x21676940)

namespace UnityEngine::EventSystems {
namespace offsets {
struct BaseInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6963u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaycastResultCache = 0x18u;
    static constexpr ::std::size_t kField_m_AxisEventData = 0x20u;
    static constexpr ::std::size_t kField_m_EventSystem = 0x28u;
    static constexpr ::std::size_t kField_m_BaseEventData = 0x30u;
    static constexpr ::std::size_t kField_m_InputOverride = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultInput = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21676950u;
    static constexpr ::std::uintptr_t kRva_get_input = 0x21675C10u;
    static constexpr ::std::uintptr_t kRva_get_inputOverride = 0x21675D80u;
    static constexpr ::std::uintptr_t kRva_set_inputOverride = 0x21675D90u;
    static constexpr ::std::uintptr_t kRva_get_eventSystem = 0x21675DA0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21675DB0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21675FB0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_FindFirstRaycast = 0x21675FE0u;
    static constexpr ::std::uintptr_t kRva_DetermineMoveDirection = 0x216760A0u;
    static constexpr ::std::uintptr_t kRva_DetermineMoveDirection_2 = 0x21676100u;
    static constexpr ::std::uintptr_t kRva_FindCommonRoot = 0x21676160u;
    static constexpr ::std::uintptr_t kRva_HandlePointerExitAndEnter = 0x21676210u;
    static constexpr ::std::uintptr_t kRva_GetAxisEventData = 0x21676760u;
    static constexpr int kSlot_GetAxisEventData = 19;
    static constexpr ::std::uintptr_t kRva_GetBaseEventData = 0x21676880u;
    static constexpr int kSlot_GetBaseEventData = 20;
    static constexpr ::std::uintptr_t kRva_IsPointerOverGameObject = 0x216768C0u;
    static constexpr int kSlot_IsPointerOverGameObject = 21;
    static constexpr ::std::uintptr_t kRva_ShouldActivateModule = 0x216768D0u;
    static constexpr int kSlot_ShouldActivateModule = 22;
    static constexpr ::std::uintptr_t kRva_DeactivateModule = 0x21676910u;
    static constexpr int kSlot_DeactivateModule = 23;
    static constexpr ::std::uintptr_t kRva_ActivateModule = 0x21676920u;
    static constexpr int kSlot_ActivateModule = 24;
    static constexpr ::std::uintptr_t kRva_UpdateModule = 0x21676930u;
    static constexpr int kSlot_UpdateModule = 25;
    static constexpr ::std::uintptr_t kRva_IsModuleSupported = 0x21676940u;
    static constexpr int kSlot_IsModuleSupported = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseInputModule_TypeDefinitionIndex = 6963u;
#pragma pack(push, 1)
class BaseInputModule : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_RaycastResultCache; // 0x18
    ::UnityEngine::EventSystems::AxisEventData* m_AxisEventData; // 0x20
    ::UnityEngine::EventSystems::EventSystem* m_EventSystem; // 0x28
    ::UnityEngine::EventSystems::BaseEventData* m_BaseEventData; // 0x30
    ::UnityEngine::EventSystems::BaseInput* m_InputOverride; // 0x38
    ::UnityEngine::EventSystems::BaseInput* m_DefaultInput; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21676950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_input = ::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_input { static constexpr ::std::uintptr_t rva = 0x21675C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_input"; using Fn = Fn_get_input; };
    ::UnityEngine::EventSystems::BaseInput* get_input(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inputOverride = ::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputOverride { static constexpr ::std::uintptr_t rva = 0x21675D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputOverride"; using Fn = Fn_get_inputOverride; };
    ::UnityEngine::EventSystems::BaseInput* get_inputOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUTOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInput* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_INPUTOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputOverride = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseInput*, const ::MethodInfo*);
    struct Hook_set_inputOverride { static constexpr ::std::uintptr_t rva = 0x21675D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputOverride"; using Fn = Fn_set_inputOverride; };
    ::System::Void set_inputOverride(::UnityEngine::EventSystems::BaseInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SET_INPUTOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SET_INPUTOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eventSystem = ::UnityEngine::EventSystems::EventSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventSystem { static constexpr ::std::uintptr_t rva = 0x21675DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventSystem"; using Fn = Fn_get_eventSystem; };
    ::UnityEngine::EventSystems::EventSystem* get_eventSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_EVENTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::EventSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GET_EVENTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21675DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21675FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FindFirstRaycast = ::UnityEngine::EventSystems::RaycastResult (*)(::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_FindFirstRaycast { static constexpr ::std::uintptr_t rva = 0x21675FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstRaycast"; using Fn = Fn_FindFirstRaycast; };
    static ::UnityEngine::EventSystems::RaycastResult FindFirstRaycast(::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDFIRSTRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::RaycastResult (*)(::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDFIRSTRAYCAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetermineMoveDirection = ::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetermineMoveDirection { static constexpr ::std::uintptr_t rva = 0x216760A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineMoveDirection"; using Fn = Fn_DetermineMoveDirection; };
    static ::UnityEngine::EventSystems::MoveDirection DetermineMoveDirection(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetermineMoveDirection_2 = ::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetermineMoveDirection_2 { static constexpr ::std::uintptr_t rva = 0x21676100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineMoveDirection"; using Fn = Fn_DetermineMoveDirection_2; };
    static ::UnityEngine::EventSystems::MoveDirection DetermineMoveDirection_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DETERMINEMOVEDIRECTION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindCommonRoot = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FindCommonRoot { static constexpr ::std::uintptr_t rva = 0x21676160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCommonRoot"; using Fn = Fn_FindCommonRoot; };
    static ::UnityEngine::GameObject* FindCommonRoot(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDCOMMONROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_FINDCOMMONROOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HandlePointerExitAndEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandlePointerExitAndEnter { static constexpr ::std::uintptr_t rva = 0x21676210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePointerExitAndEnter"; using Fn = Fn_HandlePointerExitAndEnter; };
    ::System::Void HandlePointerExitAndEnter(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_HANDLEPOINTEREXITANDENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_HANDLEPOINTEREXITANDENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAxisEventData = ::UnityEngine::EventSystems::AxisEventData* (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetAxisEventData { static constexpr ::std::uintptr_t rva = 0x21676760u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetAxisEventData"; using Fn = Fn_GetAxisEventData; };
    ::UnityEngine::EventSystems::AxisEventData* GetAxisEventData(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETAXISEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::AxisEventData* (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETAXISEVENTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::EventSystems::AxisEventData* CallVirtual_GetAxisEventData(::System::Single a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::EventSystems::AxisEventData*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_GetBaseEventData = ::UnityEngine::EventSystems::BaseEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseEventData { static constexpr ::std::uintptr_t rva = 0x21676880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetBaseEventData"; using Fn = Fn_GetBaseEventData; };
    ::UnityEngine::EventSystems::BaseEventData* GetBaseEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETBASEEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_GETBASEEVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::EventSystems::BaseEventData* CallVirtual_GetBaseEventData() {
        return ::unitysdk::invoke_virtual<::UnityEngine::EventSystems::BaseEventData*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsPointerOverGameObject = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPointerOverGameObject { static constexpr ::std::uintptr_t rva = 0x216768C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsPointerOverGameObject"; using Fn = Fn_IsPointerOverGameObject; };
    ::System::Boolean IsPointerOverGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointerOverGameObject(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ShouldActivateModule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldActivateModule { static constexpr ::std::uintptr_t rva = 0x216768D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ShouldActivateModule"; using Fn = Fn_ShouldActivateModule; };
    ::System::Boolean ShouldActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_DeactivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateModule { static constexpr ::std::uintptr_t rva = 0x21676910u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DeactivateModule"; using Fn = Fn_DeactivateModule; };
    ::System::Void DeactivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DEACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_DEACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DeactivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ActivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateModule { static constexpr ::std::uintptr_t rva = 0x21676920u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ActivateModule"; using Fn = Fn_ActivateModule; };
    ::System::Void ActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_UpdateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateModule { static constexpr ::std::uintptr_t rva = 0x21676930u; static constexpr int slot = 25; static constexpr ::std::string_view name = "UpdateModule"; using Fn = Fn_UpdateModule; };
    ::System::Void UpdateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_UPDATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_UPDATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IsModuleSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModuleSupported { static constexpr ::std::uintptr_t rva = 0x21676940u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsModuleSupported"; using Fn = Fn_IsModuleSupported; };
    ::System::Boolean IsModuleSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISMODULESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUTMODULE_ISMODULESUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModuleSupported() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseInputModule) == 0x48, "BaseInputModule size mismatch");
static_assert(offsetof(BaseInputModule, m_RaycastResultCache) == 0x18, "BaseInputModule.m_RaycastResultCache offset mismatch");
static_assert(offsetof(BaseInputModule, m_AxisEventData) == 0x20, "BaseInputModule.m_AxisEventData offset mismatch");
static_assert(offsetof(BaseInputModule, m_EventSystem) == 0x28, "BaseInputModule.m_EventSystem offset mismatch");
static_assert(offsetof(BaseInputModule, m_BaseEventData) == 0x30, "BaseInputModule.m_BaseEventData offset mismatch");
static_assert(offsetof(BaseInputModule, m_InputOverride) == 0x38, "BaseInputModule.m_InputOverride offset mismatch");
static_assert(offsetof(BaseInputModule, m_DefaultInput) == 0x40, "BaseInputModule.m_DefaultInput offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
