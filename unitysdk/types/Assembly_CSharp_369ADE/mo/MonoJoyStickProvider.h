#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoJoyStickProvider__DragInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOJOYSTICKPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3CD80)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC4AD40)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC49640)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC49EF0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC49FB0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC4A000)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC4A0F0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xEC4A140)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xEC4A320)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xEC4A420)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xEC4A470)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_TICK_OFFSET UNITYSDK_OFFSET(0xEC4A4C0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC4A770)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ENABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xEC3CC30)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_DISABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xEC3CC90)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_INIT_OFFSET UNITYSDK_OFFSET(0xEC49690)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEC4A7B0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEC4A050)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEC4A850)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_COMPUTEDRAGINFO_OFFSET UNITYSDK_OFFSET(0xEC4A970)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINT_OFFSET UNITYSDK_OFFSET(0xEC4AB10)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET UNITYSDK_OFFSET(0xEC4AC20)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_TRIGGERSTICKEVENT_OFFSET UNITYSDK_OFFSET(0xEC4A370)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC4A1A0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISDRAG_OFFSET UNITYSDK_OFFSET(0xEC4ACD0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISDRAG_OFFSET UNITYSDK_OFFSET(0xEC4ACE0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC3CB90)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xEC3CBE0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISSTICKDOINPUTCTRL_OFFSET UNITYSDK_OFFSET(0xEC4ACF0)
#define RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISSTICKDOINPUTCTRL_OFFSET UNITYSDK_OFFSET(0xEC4AD00)

namespace RPG::Client {
namespace offsets {
struct MonoJoyStickProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63862u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDrag_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LastDragEventData = 0x20u;
    static constexpr ::std::size_t kField_u_u_IsStickDoInputCtrl_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CenterPos = 0x2Cu;
    static constexpr ::std::size_t kField_m_DragToRunTime = 0x38u;
    static constexpr ::std::size_t kField_m_InputController = 0x40u;
    static constexpr ::std::size_t kField_m_StateMachine = 0x48u;
    static constexpr ::std::size_t kField_m_PressHintAnimator = 0x50u;
    static constexpr ::std::size_t kField_m_AnimatorState = 0x58u;
    static constexpr ::std::size_t kField_m_PressHintTransform = 0x80u;
    static constexpr ::std::size_t kField_m_PressHintImage = 0x88u;
    static constexpr ::std::size_t kField_m_GraphicCastTransform = 0x90u;
    static constexpr ::std::size_t kField_m_MaxDistancePow = 0x98u;
    static constexpr ::std::size_t kField_m_WalkMaxRangePow = 0x9Cu;
    static constexpr ::std::size_t kField__bDragToInput = 0xA0u;
    static constexpr ::std::size_t kField_m_UnpressState = 0xA8u;
    static constexpr ::std::size_t kField_m_OutterPressState = 0xB0u;
    static constexpr ::std::size_t kField_m_InnerPressState = 0xB8u;
    static constexpr ::std::uint32_t kStatic_SpeedParam = 0x15F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3CD80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC4AD40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC49640u;
    static constexpr int kSlot_Awake = 11;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC49EF0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC49FB0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC4A000u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC4A0F0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xEC4A140u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xEC4A320u;
    static constexpr int kSlot_OnPointerDown = 12;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xEC4A420u;
    static constexpr int kSlot_OnPointerUp = 13;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xEC4A470u;
    static constexpr int kSlot_OnDrag = 14;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC4A4C0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC4A770u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_EnablePressHintImage = 0xEC3CC30u;
    static constexpr ::std::uintptr_t kRva_DisablePressHintImage = 0xEC3CC90u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEC49690u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEC4A7B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xEC4A050u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEC4A850u;
    static constexpr ::std::uintptr_t kRva_m_ComputeDragInfo = 0xEC4A970u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHint = 0xEC4AB10u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHintView = 0xEC4AC20u;
    static constexpr int kSlot_m_UpdatePressDragHintView = 15;
    static constexpr ::std::uintptr_t kRva_m_TriggerStickEvent = 0xEC4A370u;
    static constexpr ::std::uintptr_t kRva_m_OnPointerUpCallback = 0xEC4A1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDrag = 0xEC4ACD0u;
    static constexpr ::std::uintptr_t kRva_set_IsDrag = 0xEC4ACE0u;
    static constexpr ::std::uintptr_t kRva_get_PressHintTransform = 0xEC3CB90u;
    static constexpr ::std::uintptr_t kRva_get_PressHintImage = 0xEC3CBE0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsStickDoInputCtrl = 0xEC4ACF0u;
    static constexpr ::std::uintptr_t kRva_set_u_IsStickDoInputCtrl = 0xEC4AD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoJoyStickProvider_TypeDefinitionIndex = 63862u;
#pragma pack(push, 1)
class MonoJoyStickProvider : public ::UnityEngine::MonoBehaviour {
public:
    using DragInfo = ::RPG::Client::MonoJoyStickProvider__DragInfo;
    using OutterPressState = ::RPG::Client::MonoJoyStickProvider__OutterPressState;
    using InnerPressState = ::RPG::Client::MonoJoyStickProvider__InnerPressState;
    using UnpressState = ::RPG::Client::MonoJoyStickProvider__UnpressState;
    ::System::Boolean m_IsDrag_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::EventSystems::PointerEventData* m_LastDragEventData; // 0x20
    ::System::Boolean u_u_IsStickDoInputCtrl_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 m_CenterPos; // 0x2C
    ::System::Single m_DragToRunTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::InputDataController* m_InputController; // 0x40
    ::Il2CppObject* m_StateMachine; // 0x48
    ::UnityEngine::Animator* m_PressHintAnimator; // 0x50
    ::UnityEngine::AnimatorStateInfo m_AnimatorState; // 0x58
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::RectTransform* m_PressHintTransform; // 0x80
    ::UnityEngine::UI::Image* m_PressHintImage; // 0x88
    ::UnityEngine::RectTransform* m_GraphicCastTransform; // 0x90
    ::System::Single m_MaxDistancePow; // 0x98
    ::System::Single m_WalkMaxRangePow; // 0x9C
    ::System::Boolean _bDragToInput; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::RPG::Client::MonoJoyStickProvider__UnpressState* m_UnpressState; // 0xA8
    ::RPG::Client::MonoJoyStickProvider__OutterPressState* m_OutterPressState; // 0xB0
    ::RPG::Client::MonoJoyStickProvider__InnerPressState* m_InnerPressState; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedParam() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoJoyStickProvider_TypeDefinitionIndex, 0x15F90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC4AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC49640u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC49EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC49FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC4A000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC4A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xEC4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xEC4A320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xEC4A420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xEC4A470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC4A4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC4A770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EnablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePressHintImage { static constexpr ::std::uintptr_t rva = 0xEC3CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnablePressHintImage"; using Fn = Fn_EnablePressHintImage; };
    ::System::Void EnablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ENABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ENABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePressHintImage { static constexpr ::std::uintptr_t rva = 0xEC3CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisablePressHintImage"; using Fn = Fn_DisablePressHintImage; };
    ::System::Void DisablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_DISABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_DISABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEC49690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEC4A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEC4A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEC4A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeDragInfo = ::RPG::Client::MonoJoyStickProvider__DragInfo (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeDragInfo { static constexpr ::std::uintptr_t rva = 0xEC4A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeDragInfo"; using Fn = Fn_m_ComputeDragInfo; };
    ::RPG::Client::MonoJoyStickProvider__DragInfo m_ComputeDragInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_COMPUTEDRAGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoJoyStickProvider__DragInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_COMPUTEDRAGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePressDragHint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHint { static constexpr ::std::uintptr_t rva = 0xEC4AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePressDragHint"; using Fn = Fn_m_UpdatePressDragHint; };
    ::System::Void m_UpdatePressDragHint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePressDragHintView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHintView { static constexpr ::std::uintptr_t rva = 0xEC4AC20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_UpdatePressDragHintView"; using Fn = Fn_m_UpdatePressDragHintView; };
    ::System::Void m_UpdatePressDragHintView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdatePressDragHintView(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_TriggerStickEvent = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_TriggerStickEvent { static constexpr ::std::uintptr_t rva = 0xEC4A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerStickEvent"; using Fn = Fn_m_TriggerStickEvent; };
    ::System::Void m_TriggerStickEvent(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_TRIGGERSTICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_TRIGGERSTICKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPointerUpCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPointerUpCallback { static constexpr ::std::uintptr_t rva = 0xEC4A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPointerUpCallback"; using Fn = Fn_m_OnPointerUpCallback; };
    ::System::Void m_OnPointerUpCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_ONPOINTERUPCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDrag { static constexpr ::std::uintptr_t rva = 0xEC4ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDrag"; using Fn = Fn_get_IsDrag; };
    ::System::Boolean get_IsDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDrag { static constexpr ::std::uintptr_t rva = 0xEC4ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDrag"; using Fn = Fn_set_IsDrag; };
    ::System::Void set_IsDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PressHintTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PressHintTransform { static constexpr ::std::uintptr_t rva = 0xEC3CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PressHintTransform"; using Fn = Fn_get_PressHintTransform; };
    ::UnityEngine::RectTransform* get_PressHintTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PressHintImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PressHintImage { static constexpr ::std::uintptr_t rva = 0xEC3CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PressHintImage"; using Fn = Fn_get_PressHintImage; };
    ::UnityEngine::UI::Image* get_PressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_PRESSHINTIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsStickDoInputCtrl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsStickDoInputCtrl { static constexpr ::std::uintptr_t rva = 0xEC4ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsStickDoInputCtrl"; using Fn = Fn_get_u_IsStickDoInputCtrl; };
    ::System::Boolean get_u_IsStickDoInputCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISSTICKDOINPUTCTRL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_GET_ISSTICKDOINPUTCTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_IsStickDoInputCtrl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_IsStickDoInputCtrl { static constexpr ::std::uintptr_t rva = 0xEC4AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__IsStickDoInputCtrl"; using Fn = Fn_set_u_IsStickDoInputCtrl; };
    ::System::Void set_u_IsStickDoInputCtrl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISSTICKDOINPUTCTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJOYSTICKPROVIDER_SET_ISSTICKDOINPUTCTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoJoyStickProvider) == 0xC0, "MonoJoyStickProvider size mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_IsDrag_k_u_BackingField) == 0x18, "MonoJoyStickProvider.m_IsDrag_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_LastDragEventData) == 0x20, "MonoJoyStickProvider.m_LastDragEventData offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, u_u_IsStickDoInputCtrl_k_u_BackingField) == 0x28, "MonoJoyStickProvider.u_u_IsStickDoInputCtrl_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_CenterPos) == 0x2C, "MonoJoyStickProvider.m_CenterPos offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_DragToRunTime) == 0x38, "MonoJoyStickProvider.m_DragToRunTime offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_InputController) == 0x40, "MonoJoyStickProvider.m_InputController offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_StateMachine) == 0x48, "MonoJoyStickProvider.m_StateMachine offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_PressHintAnimator) == 0x50, "MonoJoyStickProvider.m_PressHintAnimator offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_AnimatorState) == 0x58, "MonoJoyStickProvider.m_AnimatorState offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_PressHintTransform) == 0x80, "MonoJoyStickProvider.m_PressHintTransform offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_PressHintImage) == 0x88, "MonoJoyStickProvider.m_PressHintImage offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_GraphicCastTransform) == 0x90, "MonoJoyStickProvider.m_GraphicCastTransform offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_MaxDistancePow) == 0x98, "MonoJoyStickProvider.m_MaxDistancePow offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_WalkMaxRangePow) == 0x9C, "MonoJoyStickProvider.m_WalkMaxRangePow offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, _bDragToInput) == 0xA0, "MonoJoyStickProvider._bDragToInput offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_UnpressState) == 0xA8, "MonoJoyStickProvider.m_UnpressState offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_OutterPressState) == 0xB0, "MonoJoyStickProvider.m_OutterPressState offset mismatch");
static_assert(offsetof(MonoJoyStickProvider, m_InnerPressState) == 0xB8, "MonoJoyStickProvider.m_InnerPressState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
