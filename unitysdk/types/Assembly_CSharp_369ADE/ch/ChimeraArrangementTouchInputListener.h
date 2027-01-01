#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xF09E6E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_INIT_OFFSET UNITYSDK_OFFSET(0xF09E6F0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF09EBB0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_TICK_OFFSET UNITYSDK_OFFSET(0xF09E8E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UPDATEPOINTING_OFFSET UNITYSDK_OFFSET(0xF0A0D70)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_GETPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0xF0A0EE0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_REGISTERTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xF0A0290)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UNREGISTERTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xF0A0800)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONTOUCHSTART_OFFSET UNITYSDK_OFFSET(0xF0A0F20)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPESTART_OFFSET UNITYSDK_OFFSET(0xF0A1020)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPE_OFFSET UNITYSDK_OFFSET(0xF0A10D0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPEEND_OFFSET UNITYSDK_OFFSET(0xF0A1180)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONOVERUI_OFFSET UNITYSDK_OFFSET(0xF0A1230)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONUITOUCHUP_OFFSET UNITYSDK_OFFSET(0xF0A12E0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementTouchInputListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83099u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDragStart = 0x10u;
    static constexpr ::std::size_t kField_m_LastPointedSlot = 0x18u;
    static constexpr ::std::size_t kField_m_SceneOperator = 0x20u;
    static constexpr ::std::size_t kField_OnDragMove = 0x28u;
    static constexpr ::std::size_t kField_OnDrop = 0x30u;
    static constexpr ::std::size_t kField_OnTouchStart = 0x38u;
    static constexpr ::std::size_t kField_m_LastPointedScreenPoint = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09E6E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF09E6F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF09EBB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF09E8E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePointing = 0xF0A0D70u;
    static constexpr ::std::uintptr_t kRva_GetPointerPosition = 0xF0A0EE0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterTouchEvents = 0xF0A0290u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterTouchEvents = 0xF0A0800u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchStart = 0xF0A0F20u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipeStart = 0xF0A1020u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipe = 0xF0A10D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipeEnd = 0xF0A1180u;
    static constexpr ::std::uintptr_t kRva_m_OnOverUI = 0xF0A1230u;
    static constexpr ::std::uintptr_t kRva_m_OnUITouchUp = 0xF0A12E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementTouchInputListener_TypeDefinitionIndex = 83099u;
#pragma pack(push, 1)
class ChimeraArrangementTouchInputListener : public ::Il2CppObject {
public:
    ::Il2CppObject* OnDragStart; // 0x10
    ::RPG::Client::Prop::ChimeraArrangementSlot* m_LastPointedSlot; // 0x18
    ::RPG::Client::Prop::ChimeraArrangementSceneOperator* m_SceneOperator; // 0x20
    ::Il2CppObject* OnDragMove; // 0x28
    ::Il2CppObject* OnDrop; // 0x30
    ::Il2CppObject* OnTouchStart; // 0x38
    ::UnityEngine::Vector2 m_LastPointedScreenPoint; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementSceneOperator*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF09E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::ChimeraArrangementSceneOperator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementSceneOperator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF09EBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF09E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePointing = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdatePointing { static constexpr ::std::uintptr_t rva = 0xF0A0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePointing"; using Fn = Fn_m_UpdatePointing; };
    ::System::Void m_UpdatePointing(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UPDATEPOINTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UPDATEPOINTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointerPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPointerPosition { static constexpr ::std::uintptr_t rva = 0xF0A0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointerPosition"; using Fn = Fn_GetPointerPosition; };
    ::UnityEngine::Vector2 GetPointerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_GETPOINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_GETPOINTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterTouchEvents { static constexpr ::std::uintptr_t rva = 0xF0A0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterTouchEvents"; using Fn = Fn_m_RegisterTouchEvents; };
    ::System::Void m_RegisterTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_REGISTERTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_REGISTERTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterTouchEvents { static constexpr ::std::uintptr_t rva = 0xF0A0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterTouchEvents"; using Fn = Fn_m_UnregisterTouchEvents; };
    ::System::Void m_UnregisterTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UNREGISTERTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_UNREGISTERTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTouchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchStart { static constexpr ::std::uintptr_t rva = 0xF0A0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchStart"; using Fn = Fn_m_OnTouchStart; };
    ::System::Void m_OnTouchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONTOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONTOUCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipeStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipeStart { static constexpr ::std::uintptr_t rva = 0xF0A1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipeStart"; using Fn = Fn_m_OnSwipeStart; };
    ::System::Void m_OnSwipeStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipe { static constexpr ::std::uintptr_t rva = 0xF0A10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipe"; using Fn = Fn_m_OnSwipe; };
    ::System::Void m_OnSwipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipeEnd { static constexpr ::std::uintptr_t rva = 0xF0A1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipeEnd"; using Fn = Fn_m_OnSwipeEnd; };
    ::System::Void m_OnSwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONSWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOverUI = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnOverUI { static constexpr ::std::uintptr_t rva = 0xF0A1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOverUI"; using Fn = Fn_m_OnOverUI; };
    ::System::Void m_OnOverUI(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONOVERUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONOVERUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUITouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnUITouchUp { static constexpr ::std::uintptr_t rva = 0xF0A12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUITouchUp"; using Fn = Fn_m_OnUITouchUp; };
    ::System::Void m_OnUITouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONUITOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTTOUCHINPUTLISTENER_ONUITOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementTouchInputListener) == 0x48, "ChimeraArrangementTouchInputListener size mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, OnDragStart) == 0x10, "ChimeraArrangementTouchInputListener.OnDragStart offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, m_LastPointedSlot) == 0x18, "ChimeraArrangementTouchInputListener.m_LastPointedSlot offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, m_SceneOperator) == 0x20, "ChimeraArrangementTouchInputListener.m_SceneOperator offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, OnDragMove) == 0x28, "ChimeraArrangementTouchInputListener.OnDragMove offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, OnDrop) == 0x30, "ChimeraArrangementTouchInputListener.OnDrop offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, OnTouchStart) == 0x38, "ChimeraArrangementTouchInputListener.OnTouchStart offset mismatch");
static_assert(offsetof(ChimeraArrangementTouchInputListener, m_LastPointedScreenPoint) == 0x40, "ChimeraArrangementTouchInputListener.m_LastPointedScreenPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
