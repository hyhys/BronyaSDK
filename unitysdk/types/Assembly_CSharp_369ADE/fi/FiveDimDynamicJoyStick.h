#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimDynamicJoyStick__DragInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CTOR_OFFSET UNITYSDK_OFFSET(0xE85F030)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE85DA80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE85DB90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE85DBE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE85DEC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE85DF70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE85DFD0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE85E020)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE85E590)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INIT_OFFSET UNITYSDK_OFFSET(0xE85DF20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETWORLDPOSITIONFROMPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xE85DD10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xE85DAF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INITVIEW_OFFSET UNITYSDK_OFFSET(0xE85E710)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET UNITYSDK_OFFSET(0xE85E1C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_COMPUTEDRAGINFO_OFFSET UNITYSDK_OFFSET(0xE85E0C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CLEARALLEVENTS_OFFSET UNITYSDK_OFFSET(0xE85E5E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETUIANGLE_OFFSET UNITYSDK_OFFSET(0xE85EDE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xE85EE30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET UNITYSDK_OFFSET(0xE85EE90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET UNITYSDK_OFFSET(0xE85EF10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xE85EF90)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimDynamicJoyStick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80798u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CenterToHitDistancePow = 0x18u;
    static constexpr ::std::size_t kField_m_OnJoyStickDrag = 0x20u;
    static constexpr ::std::size_t kField_m_JoyStick = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultPos = 0x30u;
    static constexpr ::std::size_t kField_m_LastEventData = 0x38u;
    static constexpr ::std::size_t kField_m_PressHintTransform = 0x40u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointDown = 0x48u;
    static constexpr ::std::size_t kField_m_OnJoyStickPointUp = 0x50u;
    static constexpr ::std::size_t kField_m_UIAngle = 0x58u;
    static constexpr ::std::size_t kField_m_MaxRadius = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE85F030u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE85DA80u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE85DB90u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE85DBE0u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE85DEC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE85DF70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE85DFD0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE85E020u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE85E590u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE85DF20u;
    static constexpr ::std::uintptr_t kRva_m_GetWorldPositionFromPointerEvent = 0xE85DD10u;
    static constexpr ::std::uintptr_t kRva_m_OnRelease = 0xE85DAF0u;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xE85E710u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHint = 0xE85E1C0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeDragInfo = 0xE85E0C0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllEvents = 0xE85E5E0u;
    static constexpr ::std::uintptr_t kRva_GetUIAngle = 0xE85EDE0u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedDistance = 0xE85EE30u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointDownEvent = 0xE85EE90u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointUpEvent = 0xE85EF10u;
    static constexpr ::std::uintptr_t kRva_AddJoyStickDragEvent = 0xE85EF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDynamicJoyStick_TypeDefinitionIndex = 80798u;
#pragma pack(push, 1)
class FiveDimDynamicJoyStick : public ::UnityEngine::MonoBehaviour {
public:
    using DragInfo = ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo;
    using JoyStickDragEvent = ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__JoyStickDragEvent;
    ::System::Single m_CenterToHitDistancePow; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__JoyStickDragEvent* m_OnJoyStickDrag; // 0x20
    ::UnityEngine::Transform* m_JoyStick; // 0x28
    ::UnityEngine::Vector2 m_DefaultPos; // 0x30
    ::UnityEngine::EventSystems::PointerEventData* m_LastEventData; // 0x38
    ::UnityEngine::RectTransform* m_PressHintTransform; // 0x40
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointDown; // 0x48
    ::UnityEngine::Events::UnityEvent* m_OnJoyStickPointUp; // 0x50
    ::System::Single m_UIAngle; // 0x58
    ::System::Single m_MaxRadius; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE85F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE85DA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE85DB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE85DBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE85DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE85DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE85DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE85E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE85E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE85DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWorldPositionFromPointerEvent = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_GetWorldPositionFromPointerEvent { static constexpr ::std::uintptr_t rva = 0xE85DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWorldPositionFromPointerEvent"; using Fn = Fn_m_GetWorldPositionFromPointerEvent; };
    ::UnityEngine::Vector3 m_GetWorldPositionFromPointerEvent(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETWORLDPOSITIONFROMPOINTEREVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETWORLDPOSITIONFROMPOINTEREVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRelease { static constexpr ::std::uintptr_t rva = 0xE85DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRelease"; using Fn = Fn_m_OnRelease; };
    ::System::Void m_OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xE85E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePressDragHint = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHint { static constexpr ::std::uintptr_t rva = 0xE85E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePressDragHint"; using Fn = Fn_m_UpdatePressDragHint; };
    ::System::Void m_UpdatePressDragHint(::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_UPDATEPRESSDRAGHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeDragInfo = ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeDragInfo { static constexpr ::std::uintptr_t rva = 0xE85E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeDragInfo"; using Fn = Fn_m_ComputeDragInfo; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo m_ComputeDragInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_COMPUTEDRAGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimDynamicJoyStick__DragInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_COMPUTEDRAGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllEvents { static constexpr ::std::uintptr_t rva = 0xE85E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllEvents"; using Fn = Fn_m_ClearAllEvents; };
    ::System::Void m_ClearAllEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CLEARALLEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_CLEARALLEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIAngle { static constexpr ::std::uintptr_t rva = 0xE85EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIAngle"; using Fn = Fn_GetUIAngle; };
    ::System::Single GetUIAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETUIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETUIANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalizedDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalizedDistance { static constexpr ::std::uintptr_t rva = 0xE85EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalizedDistance"; using Fn = Fn_GetNormalizedDistance; };
    ::System::Single GetNormalizedDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_GETNORMALIZEDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddJoyStickPointDownEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointDownEvent { static constexpr ::std::uintptr_t rva = 0xE85EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointDownEvent"; using Fn = Fn_AddJoyStickPointDownEvent; };
    ::System::Void AddJoyStickPointDownEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTDOWNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickPointUpEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointUpEvent { static constexpr ::std::uintptr_t rva = 0xE85EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickPointUpEvent"; using Fn = Fn_AddJoyStickPointUpEvent; };
    ::System::Void AddJoyStickPointUpEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKPOINTUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddJoyStickDragEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddJoyStickDragEvent { static constexpr ::std::uintptr_t rva = 0xE85EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJoyStickDragEvent"; using Fn = Fn_AddJoyStickDragEvent; };
    ::System::Void AddJoyStickDragEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICJOYSTICK_ADDJOYSTICKDRAGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDynamicJoyStick) == 0x60, "FiveDimDynamicJoyStick size mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_CenterToHitDistancePow) == 0x18, "FiveDimDynamicJoyStick.m_CenterToHitDistancePow offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_OnJoyStickDrag) == 0x20, "FiveDimDynamicJoyStick.m_OnJoyStickDrag offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_JoyStick) == 0x28, "FiveDimDynamicJoyStick.m_JoyStick offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_DefaultPos) == 0x30, "FiveDimDynamicJoyStick.m_DefaultPos offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_LastEventData) == 0x38, "FiveDimDynamicJoyStick.m_LastEventData offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_PressHintTransform) == 0x40, "FiveDimDynamicJoyStick.m_PressHintTransform offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_OnJoyStickPointDown) == 0x48, "FiveDimDynamicJoyStick.m_OnJoyStickPointDown offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_OnJoyStickPointUp) == 0x50, "FiveDimDynamicJoyStick.m_OnJoyStickPointUp offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_UIAngle) == 0x58, "FiveDimDynamicJoyStick.m_UIAngle offset mismatch");
static_assert(offsetof(FiveDimDynamicJoyStick, m_MaxRadius) == 0x5C, "FiveDimDynamicJoyStick.m_MaxRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
