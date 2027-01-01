#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoFiveDimFixedJoyStick__DragInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CTOR_OFFSET UNITYSDK_OFFSET(0xE886F70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE886030)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE886120)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE886170)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETUIANGLE_OFFSET UNITYSDK_OFFSET(0xE862E70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xE862D80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET UNITYSDK_OFFSET(0xE862F70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET UNITYSDK_OFFSET(0xE8630A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xE863180)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE863350)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE863280)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8864F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE886550)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8865A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONBEGININPUTVALID_OFFSET UNITYSDK_OFFSET(0xE8869E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONENDINPUTVALID_OFFSET UNITYSDK_OFFSET(0xE886090)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAGINPUTVALID_OFFSET UNITYSDK_OFFSET(0xE886A30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ISDISTANCEVALID_OFFSET UNITYSDK_OFFSET(0xE8867B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INITVIEW_OFFSET UNITYSDK_OFFSET(0xE886BC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INIT_OFFSET UNITYSDK_OFFSET(0xE8864A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARINFO_OFFSET UNITYSDK_OFFSET(0xE886210)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_COMPUTEDRAGINFO_OFFSET UNITYSDK_OFFSET(0xE8866B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARALLEVENTS_OFFSET UNITYSDK_OFFSET(0xE886370)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_UISIZE_OFFSET UNITYSDK_OFFSET(0xE886260)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_CENTERPOS_OFFSET UNITYSDK_OFFSET(0xE886E20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_INPUTRADIUSSCREEN_OFFSET UNITYSDK_OFFSET(0xE886AF0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimFixedJoyStick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80814u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CenterToHitDistancePow = 0x18u;
    static constexpr ::std::size_t kField_m_JoyStick = 0x20u;
    static constexpr ::std::size_t kField_m_LastEventData = 0x28u;
    static constexpr ::std::size_t kField_m_CenterTransform = 0x30u;
    static constexpr ::std::size_t kField_m_BtnTransform = 0x38u;
    static constexpr ::std::size_t kField_m_UIAngle = 0x40u;
    static constexpr ::std::size_t kField_m_OnJoyStickDrag = 0x48u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointDown = 0x50u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointUp = 0x58u;
    static constexpr ::std::size_t kField_m_IsDragging = 0x60u;
    static constexpr ::std::size_t kField_InputRadius = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE886F70u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE886030u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE886120u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE886170u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_GetUIAngle = 0xE862E70u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedDistance = 0xE862D80u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointDownEvent = 0xE862F70u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointUpEvent = 0xE8630A0u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickDragEvent = 0xE863180u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE863350u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE863280u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8864F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE886550u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8865A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBeginInputValid = 0xE8869E0u;
    static constexpr ::std::uintptr_t kRva_m_OnEndInputValid = 0xE886090u;
    static constexpr ::std::uintptr_t kRva_m_OnDragInputValid = 0xE886A30u;
    static constexpr ::std::uintptr_t kRva_m_IsDistanceValid = 0xE8867B0u;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xE886BC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE8864A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearInfo = 0xE886210u;
    static constexpr ::std::uintptr_t kRva_m_ComputeDragInfo = 0xE8866B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllEvents = 0xE886370u;
    static constexpr ::std::uintptr_t kRva_get_u_UISize = 0xE886260u;
    static constexpr ::std::uintptr_t kRva_get_u_CenterPos = 0xE886E20u;
    static constexpr ::std::uintptr_t kRva_get_u_InputRadiusScreen = 0xE886AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimFixedJoyStick_TypeDefinitionIndex = 80814u;
#pragma pack(push, 1)
class MonoFiveDimFixedJoyStick : public ::UnityEngine::MonoBehaviour {
public:
    using DragInfo = ::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__DragInfo;
    using JoyStickDragEvent = ::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__JoyStickDragEvent;
    ::System::Single m_CenterToHitDistancePow; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* m_JoyStick; // 0x20
    ::UnityEngine::EventSystems::PointerEventData* m_LastEventData; // 0x28
    ::UnityEngine::RectTransform* m_CenterTransform; // 0x30
    ::UnityEngine::RectTransform* m_BtnTransform; // 0x38
    ::System::Single m_UIAngle; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__JoyStickDragEvent* m_OnJoyStickDrag; // 0x48
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointDown; // 0x50
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointUp; // 0x58
    ::System::Boolean m_IsDragging; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single InputRadius; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE886F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE886030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE886120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE886170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetUIAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIAngle { static constexpr ::std::uintptr_t rva = 0xE862E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIAngle"; using Fn = Fn_GetUIAngle; };
    ::System::Single GetUIAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETUIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETUIANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalizedDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalizedDistance { static constexpr ::std::uintptr_t rva = 0xE862D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalizedDistance"; using Fn = Fn_GetNormalizedDistance; };
    ::System::Single GetNormalizedDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddJoyStickPointDownEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointDownEvent { static constexpr ::std::uintptr_t rva = 0xE862F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointDownEvent"; using Fn = Fn_AddJoyStickPointDownEvent; };
    ::System::Void AddJoyStickPointDownEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickPointUpEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointUpEvent { static constexpr ::std::uintptr_t rva = 0xE8630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointUpEvent"; using Fn = Fn_AddJoyStickPointUpEvent; };
    ::System::Void AddJoyStickPointUpEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickDragEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddJoyStickDragEvent { static constexpr ::std::uintptr_t rva = 0xE863180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickDragEvent"; using Fn = Fn_AddJoyStickDragEvent; };
    ::System::Void AddJoyStickDragEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE863350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE863280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8864F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE886550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8865A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeginInputValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBeginInputValid { static constexpr ::std::uintptr_t rva = 0xE8869E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeginInputValid"; using Fn = Fn_m_OnBeginInputValid; };
    ::System::Void m_OnBeginInputValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONBEGININPUTVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONBEGININPUTVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEndInputValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEndInputValid { static constexpr ::std::uintptr_t rva = 0xE886090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndInputValid"; using Fn = Fn_m_OnEndInputValid; };
    ::System::Void m_OnEndInputValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONENDINPUTVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONENDINPUTVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDragInputValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDragInputValid { static constexpr ::std::uintptr_t rva = 0xE886A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDragInputValid"; using Fn = Fn_m_OnDragInputValid; };
    ::System::Void m_OnDragInputValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAGINPUTVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ONDRAGINPUTVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDistanceValid = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IsDistanceValid { static constexpr ::std::uintptr_t rva = 0xE8867B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDistanceValid"; using Fn = Fn_m_IsDistanceValid; };
    ::System::Boolean m_IsDistanceValid(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ISDISTANCEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_ISDISTANCEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xE886BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE8864A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearInfo { static constexpr ::std::uintptr_t rva = 0xE886210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearInfo"; using Fn = Fn_m_ClearInfo; };
    ::System::Void m_ClearInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeDragInfo = ::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__DragInfo (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeDragInfo { static constexpr ::std::uintptr_t rva = 0xE8866B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeDragInfo"; using Fn = Fn_m_ComputeDragInfo; };
    ::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__DragInfo m_ComputeDragInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_COMPUTEDRAGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MonoFiveDimFixedJoyStick__DragInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_COMPUTEDRAGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllEvents { static constexpr ::std::uintptr_t rva = 0xE886370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllEvents"; using Fn = Fn_m_ClearAllEvents; };
    ::System::Void m_ClearAllEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARALLEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_CLEARALLEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_UISize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UISize { static constexpr ::std::uintptr_t rva = 0xE886260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UISize"; using Fn = Fn_get_u_UISize; };
    ::System::Single get_u_UISize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_UISIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_UISIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CenterPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CenterPos { static constexpr ::std::uintptr_t rva = 0xE886E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CenterPos"; using Fn = Fn_get_u_CenterPos; };
    ::UnityEngine::Vector2 get_u_CenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_CENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_CENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_InputRadiusScreen = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InputRadiusScreen { static constexpr ::std::uintptr_t rva = 0xE886AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InputRadiusScreen"; using Fn = Fn_get_u_InputRadiusScreen; };
    ::System::Single get_u_InputRadiusScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_INPUTRADIUSSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMFIXEDJOYSTICK_GET_INPUTRADIUSSCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimFixedJoyStick) == 0x68, "MonoFiveDimFixedJoyStick size mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_CenterToHitDistancePow) == 0x18, "MonoFiveDimFixedJoyStick.m_CenterToHitDistancePow offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_JoyStick) == 0x20, "MonoFiveDimFixedJoyStick.m_JoyStick offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_LastEventData) == 0x28, "MonoFiveDimFixedJoyStick.m_LastEventData offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_CenterTransform) == 0x30, "MonoFiveDimFixedJoyStick.m_CenterTransform offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_BtnTransform) == 0x38, "MonoFiveDimFixedJoyStick.m_BtnTransform offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_UIAngle) == 0x40, "MonoFiveDimFixedJoyStick.m_UIAngle offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_OnJoyStickDrag) == 0x48, "MonoFiveDimFixedJoyStick.m_OnJoyStickDrag offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_OnJoyStickPointDown) == 0x50, "MonoFiveDimFixedJoyStick.m_OnJoyStickPointDown offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_OnJoyStickPointUp) == 0x58, "MonoFiveDimFixedJoyStick.m_OnJoyStickPointUp offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, m_IsDragging) == 0x60, "MonoFiveDimFixedJoyStick.m_IsDragging offset mismatch");
static_assert(offsetof(MonoFiveDimFixedJoyStick, InputRadius) == 0x64, "MonoFiveDimFixedJoyStick.InputRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
