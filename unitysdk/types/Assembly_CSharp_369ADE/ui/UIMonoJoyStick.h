#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIMonoJoyStick__DragInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIMONOJOYSTICK_CTOR_OFFSET UNITYSDK_OFFSET(0xF8376C0)
#define RPG_CLIENT_UIMONOJOYSTICK_CCTOR_OFFSET UNITYSDK_OFFSET(0xF837720)
#define RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET UNITYSDK_OFFSET(0xF835FE0)
#define RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET UNITYSDK_OFFSET(0xF836070)
#define RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xF836100)
#define RPG_CLIENT_UIMONOJOYSTICK_GETUIANGLE_OFFSET UNITYSDK_OFFSET(0xF8361C0)
#define RPG_CLIENT_UIMONOJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xF836210)
#define RPG_CLIENT_UIMONOJOYSTICK_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF8362B0)
#define RPG_CLIENT_UIMONOJOYSTICK_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF836660)
#define RPG_CLIENT_UIMONOJOYSTICK_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8367F0)
#define RPG_CLIENT_UIMONOJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF836840)
#define RPG_CLIENT_UIMONOJOYSTICK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF836910)
#define RPG_CLIENT_UIMONOJOYSTICK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF836960)
#define RPG_CLIENT_UIMONOJOYSTICK_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xF8369E0)
#define RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF836C30)
#define RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF8368C0)
#define RPG_CLIENT_UIMONOJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF836E70)
#define RPG_CLIENT_UIMONOJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET UNITYSDK_OFFSET(0xF836EC0)
#define RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF836A40)
#define RPG_CLIENT_UIMONOJOYSTICK_INIT_OFFSET UNITYSDK_OFFSET(0xF836300)
#define RPG_CLIENT_UIMONOJOYSTICK_COMPUTEDRAGINFO_OFFSET UNITYSDK_OFFSET(0xF836CF0)
#define RPG_CLIENT_UIMONOJOYSTICK_CLEARALLEVENTS_OFFSET UNITYSDK_OFFSET(0xF8366B0)
#define RPG_CLIENT_UIMONOJOYSTICK_INITVIEW_OFFSET UNITYSDK_OFFSET(0xF837180)
#define RPG_CLIENT_UIMONOJOYSTICK_SETPRESSDRAGHINTVIEW_OFFSET UNITYSDK_OFFSET(0xF837060)
#define RPG_CLIENT_UIMONOJOYSTICK_SETOUTTERPRESSANIMATOR_OFFSET UNITYSDK_OFFSET(0xF8375A0)
#define RPG_CLIENT_UIMONOJOYSTICK_ENABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xF837660)
#define RPG_CLIENT_UIMONOJOYSTICK_DISABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xF837120)

namespace RPG::Client {
namespace offsets {
struct UIMonoJoyStick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76139u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastDragEventData = 0x18u;
    static constexpr ::std::size_t kField_m_PressHintTransform = 0x20u;
    static constexpr ::std::size_t kField_m_GraphicCastTransform = 0x28u;
    static constexpr ::std::size_t kField_m_PressHintAnimator = 0x30u;
    static constexpr ::std::size_t kField_m_AnimatorState = 0x38u;
    static constexpr ::std::size_t kField_m_PressHintImage = 0x60u;
    static constexpr ::std::size_t kField_m_DragDistance = 0x68u;
    static constexpr ::std::size_t kField_m_CenterPos = 0x6Cu;
    static constexpr ::std::size_t kField_m_StateMachine = 0x78u;
    static constexpr ::std::size_t kField_m_UnpressState = 0x80u;
    static constexpr ::std::size_t kField_m_OutterPressState = 0x88u;
    static constexpr ::std::size_t kField_m_UIAngle = 0x90u;
    static constexpr ::std::size_t kField_m_CenterToHitDistancePow = 0x94u;
    static constexpr ::std::size_t kField_m_MaxDistance = 0x98u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointDown = 0xA0u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointUp = 0xA8u;
    static constexpr ::std::size_t kField_m_OnJoyStickDrag = 0xB0u;
    static constexpr ::std::uint32_t kStatic_SpeedParam = 0xEAB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8376C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF837720u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointDownEvent = 0xF835FE0u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointUpEvent = 0xF836070u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickDragEvent = 0xF836100u;
    static constexpr ::std::uintptr_t kRva_GetUIAngle = 0xF8361C0u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedDistance = 0xF836210u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF8362B0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF836660u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8367F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF836840u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF836910u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF836960u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xF8369E0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF836C30u;
    static constexpr int kSlot_OnPointerDown = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF8368C0u;
    static constexpr int kSlot_OnPointerUp = 7;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF836E70u;
    static constexpr int kSlot_OnDrag = 8;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHint = 0xF836EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnPointerUpCallback = 0xF836A40u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF836300u;
    static constexpr ::std::uintptr_t kRva_m_ComputeDragInfo = 0xF836CF0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllEvents = 0xF8366B0u;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xF837180u;
    static constexpr ::std::uintptr_t kRva_m_SetPressDragHintView = 0xF837060u;
    static constexpr ::std::uintptr_t kRva_m_SetOutterPressAnimator = 0xF8375A0u;
    static constexpr ::std::uintptr_t kRva_EnablePressHintImage = 0xF837660u;
    static constexpr ::std::uintptr_t kRva_DisablePressHintImage = 0xF837120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMonoJoyStick_TypeDefinitionIndex = 76139u;
#pragma pack(push, 1)
class UIMonoJoyStick : public ::UnityEngine::MonoBehaviour {
public:
    using OutterPressState = ::RPG::Client::UIMonoJoyStick__OutterPressState;
    using UnpressState = ::RPG::Client::UIMonoJoyStick__UnpressState;
    using DragInfo = ::RPG::Client::UIMonoJoyStick__DragInfo;
    using JoyStickDragEvent = ::RPG::Client::UIMonoJoyStick__JoyStickDragEvent;
    ::UnityEngine::EventSystems::PointerEventData* m_LastDragEventData; // 0x18
    ::UnityEngine::RectTransform* m_PressHintTransform; // 0x20
    ::UnityEngine::RectTransform* m_GraphicCastTransform; // 0x28
    ::UnityEngine::Animator* m_PressHintAnimator; // 0x30
    ::UnityEngine::AnimatorStateInfo m_AnimatorState; // 0x38
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::UI::Image* m_PressHintImage; // 0x60
    ::System::Single m_DragDistance; // 0x68
    ::UnityEngine::Vector3 m_CenterPos; // 0x6C
    ::Il2CppObject* m_StateMachine; // 0x78
    ::RPG::Client::UIMonoJoyStick__UnpressState* m_UnpressState; // 0x80
    ::RPG::Client::UIMonoJoyStick__OutterPressState* m_OutterPressState; // 0x88
    ::System::Single m_UIAngle; // 0x90
    ::System::Single m_CenterToHitDistancePow; // 0x94
    ::System::Single m_MaxDistance; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointDown; // 0xA0
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointUp; // 0xA8
    ::RPG::Client::UIMonoJoyStick__JoyStickDragEvent* m_OnJoyStickDrag; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedParam() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMonoJoyStick_TypeDefinitionIndex, 0xEAB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8376C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF837720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddJoyStickPointDownEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointDownEvent { static constexpr ::std::uintptr_t rva = 0xF835FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointDownEvent"; using Fn = Fn_AddJoyStickPointDownEvent; };
    ::System::Void AddJoyStickPointDownEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickPointUpEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointUpEvent { static constexpr ::std::uintptr_t rva = 0xF836070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointUpEvent"; using Fn = Fn_AddJoyStickPointUpEvent; };
    ::System::Void AddJoyStickPointUpEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickDragEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddJoyStickDragEvent { static constexpr ::std::uintptr_t rva = 0xF836100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickDragEvent"; using Fn = Fn_AddJoyStickDragEvent; };
    ::System::Void AddJoyStickDragEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIAngle { static constexpr ::std::uintptr_t rva = 0xF8361C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIAngle"; using Fn = Fn_GetUIAngle; };
    ::System::Single GetUIAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_GETUIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_GETUIANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalizedDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalizedDistance { static constexpr ::std::uintptr_t rva = 0xF836210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalizedDistance"; using Fn = Fn_GetNormalizedDistance; };
    ::System::Single GetNormalizedDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF8362B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF836660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8367F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF836840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF836910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF836960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xF8369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF836C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF8368C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF836E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_UpdatePressDragHint = ::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick__DragInfo, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHint { static constexpr ::std::uintptr_t rva = 0xF836EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePressDragHint"; using Fn = Fn_m_UpdatePressDragHint; };
    ::System::Void m_UpdatePressDragHint(::RPG::Client::UIMonoJoyStick__DragInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick__DragInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPointerUpCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xF836A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPointerUpCallback"; using Fn = Fn_m_OnPointerUpCallback; };
    ::System::Void m_OnPointerUpCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ONPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF836300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeDragInfo = ::RPG::Client::UIMonoJoyStick__DragInfo (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeDragInfo { static constexpr ::std::uintptr_t rva = 0xF836CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeDragInfo"; using Fn = Fn_m_ComputeDragInfo; };
    ::RPG::Client::UIMonoJoyStick__DragInfo m_ComputeDragInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_COMPUTEDRAGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIMonoJoyStick__DragInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_COMPUTEDRAGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllEvents { static constexpr ::std::uintptr_t rva = 0xF8366B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllEvents"; using Fn = Fn_m_ClearAllEvents; };
    ::System::Void m_ClearAllEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_CLEARALLEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_CLEARALLEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xF837180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPressDragHintView = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetPressDragHintView { static constexpr ::std::uintptr_t rva = 0xF837060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPressDragHintView"; using Fn = Fn_m_SetPressDragHintView; };
    ::System::Void m_SetPressDragHintView(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_SETPRESSDRAGHINTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_SETPRESSDRAGHINTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetOutterPressAnimator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetOutterPressAnimator { static constexpr ::std::uintptr_t rva = 0xF8375A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOutterPressAnimator"; using Fn = Fn_m_SetOutterPressAnimator; };
    ::System::Void m_SetOutterPressAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_SETOUTTERPRESSANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_SETOUTTERPRESSANIMATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePressHintImage { static constexpr ::std::uintptr_t rva = 0xF837660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnablePressHintImage"; using Fn = Fn_EnablePressHintImage; };
    ::System::Void EnablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_ENABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_ENABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePressHintImage { static constexpr ::std::uintptr_t rva = 0xF837120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisablePressHintImage"; using Fn = Fn_DisablePressHintImage; };
    ::System::Void DisablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMONOJOYSTICK_DISABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMONOJOYSTICK_DISABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMonoJoyStick) == 0xB8, "UIMonoJoyStick size mismatch");
static_assert(offsetof(UIMonoJoyStick, m_LastDragEventData) == 0x18, "UIMonoJoyStick.m_LastDragEventData offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_PressHintTransform) == 0x20, "UIMonoJoyStick.m_PressHintTransform offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_GraphicCastTransform) == 0x28, "UIMonoJoyStick.m_GraphicCastTransform offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_PressHintAnimator) == 0x30, "UIMonoJoyStick.m_PressHintAnimator offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_AnimatorState) == 0x38, "UIMonoJoyStick.m_AnimatorState offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_PressHintImage) == 0x60, "UIMonoJoyStick.m_PressHintImage offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_DragDistance) == 0x68, "UIMonoJoyStick.m_DragDistance offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_CenterPos) == 0x6C, "UIMonoJoyStick.m_CenterPos offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_StateMachine) == 0x78, "UIMonoJoyStick.m_StateMachine offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_UnpressState) == 0x80, "UIMonoJoyStick.m_UnpressState offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_OutterPressState) == 0x88, "UIMonoJoyStick.m_OutterPressState offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_UIAngle) == 0x90, "UIMonoJoyStick.m_UIAngle offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_CenterToHitDistancePow) == 0x94, "UIMonoJoyStick.m_CenterToHitDistancePow offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_MaxDistance) == 0x98, "UIMonoJoyStick.m_MaxDistance offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_OnJoyStickPointDown) == 0xA0, "UIMonoJoyStick.m_OnJoyStickPointDown offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_OnJoyStickPointUp) == 0xA8, "UIMonoJoyStick.m_OnJoyStickPointUp offset mismatch");
static_assert(offsetof(UIMonoJoyStick, m_OnJoyStickDrag) == 0xB0, "UIMonoJoyStick.m_OnJoyStickDrag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
