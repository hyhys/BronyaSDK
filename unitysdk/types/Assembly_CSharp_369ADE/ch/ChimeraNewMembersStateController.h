#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationStateControllerBase.h"

#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D24B0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF0D0310)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF0D0360)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0D0790)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0D0E30)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0D0E90)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF0D1300)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REGISTERTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xF0D1400)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UNREGISTERTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xF0D1570)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTOUCHSTART_OFFSET UNITYSDK_OFFSET(0xF0D16E0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET UNITYSDK_OFFSET(0xF0D1B00)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEEXITEND_OFFSET UNITYSDK_OFFSET(0xF0D1CF0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CLAIMANDSTARTSWITCHING_OFFSET UNITYSDK_OFFSET(0xF0D1E10)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_OFFSET UNITYSDK_OFFSET(0xF0D1EE0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTDITHERSPAWNALL_OFFSET UNITYSDK_OFFSET(0xF0D1F70)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTMOVETOARRIVALANCHORS_OFFSET UNITYSDK_OFFSET(0xF0D20B0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSETINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0xF0D2280)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0xF0D11B0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSHOWPANELS_OFFSET UNITYSDK_OFFSET(0xF0D22D0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_MOVEROUTINE_OFFSET UNITYSDK_OFFSET(0xF0D21D0)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETLAYERASDEFAULTRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xF0D2410)
#define RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_B_31_0_OFFSET UNITYSDK_OFFSET(0xF0D2580)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraNewMembersStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83139u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraInstances = 0x38u;
    static constexpr ::std::size_t kField_m_SpawnAnchors = 0x40u;
    static constexpr ::std::size_t kField_m_ArriveAnchors = 0x48u;
    static constexpr ::std::size_t kField_m_TimelineEnter = 0x50u;
    static constexpr ::std::size_t kField_m_TimelineExit = 0x58u;
    static constexpr ::std::size_t kField_m_InteractBlockDuration = 0x60u;
    static constexpr ::std::size_t kField_m_InteractRaycastLength = 0x64u;
    static constexpr ::std::size_t kField_BillboardCanvas = 0x68u;
    static constexpr ::std::size_t kField_m_BillboardCanvasScaler = 0x70u;
    static constexpr ::std::size_t kField_ChimeraIDs = 0x78u;
    static constexpr ::std::size_t kField_OnTickUI = 0x80u;
    static constexpr ::std::size_t kField_m_MoveCoroutine = 0x88u;
    static constexpr ::std::size_t kField_m_LeaveCoroutine = 0x90u;
    static constexpr ::std::size_t kField_m_LuaUIController = 0x98u;
    static constexpr ::std::size_t kField_m_EnterBlockID = 0xA0u;
    static constexpr ::std::size_t kField_m_ExitBlockID = 0xA8u;
    static constexpr ::std::size_t kField_m_IsInteractionEnabled = 0xB0u;
    static constexpr ::std::size_t kField_m_RaycastHits = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D24B0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF0D0310u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF0D0360u;
    static constexpr int kSlot_m_Init = 6;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0D0790u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0D0E30u;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0D0E90u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_m_HandleUIScreenSizeChanged = 0xF0D1300u;
    static constexpr int kSlot_m_HandleUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_m_RegisterTouchEvents = 0xF0D1400u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterTouchEvents = 0xF0D1570u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchStart = 0xF0D16E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTimelineEnterEnd = 0xF0D1B00u;
    static constexpr ::std::uintptr_t kRva_m_OnTimelineExitEnd = 0xF0D1CF0u;
    static constexpr ::std::uintptr_t kRva_ClaimAndStartSwitching = 0xF0D1E10u;
    static constexpr ::std::uintptr_t kRva_m_LeaveRoutine = 0xF0D1EE0u;
    static constexpr ::std::uintptr_t kRva_ReactDitherSpawnAll = 0xF0D1F70u;
    static constexpr ::std::uintptr_t kRva_ReactMoveToArrivalAnchors = 0xF0D20B0u;
    static constexpr ::std::uintptr_t kRva_ReactSetInteractionEnabled = 0xF0D2280u;
    static constexpr ::std::uintptr_t kRva_m_SetInteractionEnabled = 0xF0D11B0u;
    static constexpr ::std::uintptr_t kRva_ReactShowPanels = 0xF0D22D0u;
    static constexpr ::std::uintptr_t kRva_m_MoveRoutine = 0xF0D21D0u;
    static constexpr ::std::uintptr_t kRva_SetLayerAsDefaultRecursively = 0xF0D2410u;
    static constexpr ::std::uintptr_t kRva_u_u_LeaveRoutine_b_u_31_0 = 0xF0D2580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraNewMembersStateController_TypeDefinitionIndex = 83139u;
#pragma pack(push, 1)
class ChimeraNewMembersStateController : public ::RPG::Client::Prop::ChimeraPreparationStateControllerBase {
public:
    using u_u_LeaveRoutine_d_u_31 = ::RPG::Client::Prop::ChimeraNewMembersStateController__u_u_LeaveRoutine_d_u_31;
    using u_u_MoveRoutine_d_u_37 = ::RPG::Client::Prop::ChimeraNewMembersStateController__u_u_MoveRoutine_d_u_37;
    ::Il2CppList<::RPG::Client::Prop::ChimeraNewMembersModelInstance*>* ChimeraInstances; // 0x38
    ::Il2CppList<::UnityEngine::Transform*>* m_SpawnAnchors; // 0x40
    ::Il2CppList<::UnityEngine::Transform*>* m_ArriveAnchors; // 0x48
    ::UnityEngine::Playables::PlayableDirector* m_TimelineEnter; // 0x50
    ::UnityEngine::Playables::PlayableDirector* m_TimelineExit; // 0x58
    ::System::Single m_InteractBlockDuration; // 0x60
    ::System::Single m_InteractRaycastLength; // 0x64
    ::UnityEngine::Canvas* BillboardCanvas; // 0x68
    ::RPG::Client::Prop::ChimeraBillboardCanvasAdaptingScaler* m_BillboardCanvasScaler; // 0x70
    ::Il2CppList<::System::UInt32>* ChimeraIDs; // 0x78
    ::System::Action* OnTickUI; // 0x80
    ::UnityEngine::Coroutine* m_MoveCoroutine; // 0x88
    ::UnityEngine::Coroutine* m_LeaveCoroutine; // 0x90
    ::RPG::Client::LuaUIController* m_LuaUIController; // 0x98
    ::std::uint8_t m_EnterBlockID[0x8]; // 0xA0 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_ExitBlockID[0x8]; // 0xA8 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean m_IsInteractionEnabled; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::Il2CppArray<::UnityEngine::RaycastHit>* m_RaycastHits; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF0D0310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Prop::ChimeraPreparationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF0D0360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0D0790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0D0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0D0E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_HandleUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF0D1300u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_HandleUIScreenSizeChanged"; using Fn = Fn_m_HandleUIScreenSizeChanged; };
    ::System::Void m_HandleUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_HandleUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_RegisterTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterTouchEvents { static constexpr ::std::uintptr_t rva = 0xF0D1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterTouchEvents"; using Fn = Fn_m_RegisterTouchEvents; };
    ::System::Void m_RegisterTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REGISTERTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REGISTERTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterTouchEvents { static constexpr ::std::uintptr_t rva = 0xF0D1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterTouchEvents"; using Fn = Fn_m_UnregisterTouchEvents; };
    ::System::Void m_UnregisterTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UNREGISTERTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_UNREGISTERTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTouchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchStart { static constexpr ::std::uintptr_t rva = 0xF0D16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchStart"; using Fn = Fn_m_OnTouchStart; };
    ::System::Void m_OnTouchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTOUCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTimelineEnterEnd = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_OnTimelineEnterEnd { static constexpr ::std::uintptr_t rva = 0xF0D1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimelineEnterEnd"; using Fn = Fn_m_OnTimelineEnterEnd; };
    ::System::Void m_OnTimelineEnterEnd(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTimelineExitEnd = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_OnTimelineExitEnd { static constexpr ::std::uintptr_t rva = 0xF0D1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimelineExitEnd"; using Fn = Fn_m_OnTimelineExitEnd; };
    ::System::Void m_OnTimelineExitEnd(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEEXITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_ONTIMELINEEXITEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClaimAndStartSwitching = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClaimAndStartSwitching { static constexpr ::std::uintptr_t rva = 0xF0D1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClaimAndStartSwitching"; using Fn = Fn_ClaimAndStartSwitching; };
    ::System::Void ClaimAndStartSwitching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CLAIMANDSTARTSWITCHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_CLAIMANDSTARTSWITCHING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LeaveRoutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LeaveRoutine { static constexpr ::std::uintptr_t rva = 0xF0D1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LeaveRoutine"; using Fn = Fn_m_LeaveRoutine; };
    ::System::Collections::IEnumerator* m_LeaveRoutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReactDitherSpawnAll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReactDitherSpawnAll { static constexpr ::std::uintptr_t rva = 0xF0D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactDitherSpawnAll"; using Fn = Fn_ReactDitherSpawnAll; };
    ::System::Void ReactDitherSpawnAll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTDITHERSPAWNALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTDITHERSPAWNALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactMoveToArrivalAnchors = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReactMoveToArrivalAnchors { static constexpr ::std::uintptr_t rva = 0xF0D20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactMoveToArrivalAnchors"; using Fn = Fn_ReactMoveToArrivalAnchors; };
    ::System::Void ReactMoveToArrivalAnchors(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTMOVETOARRIVALANCHORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTMOVETOARRIVALANCHORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactSetInteractionEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReactSetInteractionEnabled { static constexpr ::std::uintptr_t rva = 0xF0D2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactSetInteractionEnabled"; using Fn = Fn_ReactSetInteractionEnabled; };
    ::System::Void ReactSetInteractionEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSETINTERACTIONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSETINTERACTIONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetInteractionEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetInteractionEnabled { static constexpr ::std::uintptr_t rva = 0xF0D11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInteractionEnabled"; using Fn = Fn_m_SetInteractionEnabled; };
    ::System::Void m_SetInteractionEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETINTERACTIONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETINTERACTIONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactShowPanels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactShowPanels { static constexpr ::std::uintptr_t rva = 0xF0D22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactShowPanels"; using Fn = Fn_ReactShowPanels; };
    ::System::Void ReactShowPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSHOWPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_REACTSHOWPANELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveRoutine = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::UnityEngine::Transform*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MoveRoutine { static constexpr ::std::uintptr_t rva = 0xF0D21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveRoutine"; using Fn = Fn_m_MoveRoutine; };
    ::System::Collections::IEnumerator* m_MoveRoutine(::Il2CppList<::UnityEngine::Transform*>* a1, ::Il2CppList<::UnityEngine::Transform*>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_MOVEROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::UnityEngine::Transform*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_MOVEROUTINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLayerAsDefaultRecursively = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLayerAsDefaultRecursively { static constexpr ::std::uintptr_t rva = 0xF0D2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerAsDefaultRecursively"; using Fn = Fn_SetLayerAsDefaultRecursively; };
    ::System::Void SetLayerAsDefaultRecursively(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETLAYERASDEFAULTRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_SETLAYERASDEFAULTRECURSIVELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_LeaveRoutine_b_u_31_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_LeaveRoutine_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xF0D2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LeaveRoutine>b__31_0"; using Fn = Fn_u_u_LeaveRoutine_b_u_31_0; };
    ::System::Boolean u_u_LeaveRoutine_b_u_31_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERANEWMEMBERSSTATECONTROLLER_LEAVEROUTINE_B_31_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraNewMembersStateController) == 0xC0, "ChimeraNewMembersStateController size mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, ChimeraInstances) == 0x38, "ChimeraNewMembersStateController.ChimeraInstances offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_SpawnAnchors) == 0x40, "ChimeraNewMembersStateController.m_SpawnAnchors offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_ArriveAnchors) == 0x48, "ChimeraNewMembersStateController.m_ArriveAnchors offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_TimelineEnter) == 0x50, "ChimeraNewMembersStateController.m_TimelineEnter offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_TimelineExit) == 0x58, "ChimeraNewMembersStateController.m_TimelineExit offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_InteractBlockDuration) == 0x60, "ChimeraNewMembersStateController.m_InteractBlockDuration offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_InteractRaycastLength) == 0x64, "ChimeraNewMembersStateController.m_InteractRaycastLength offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, BillboardCanvas) == 0x68, "ChimeraNewMembersStateController.BillboardCanvas offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_BillboardCanvasScaler) == 0x70, "ChimeraNewMembersStateController.m_BillboardCanvasScaler offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, ChimeraIDs) == 0x78, "ChimeraNewMembersStateController.ChimeraIDs offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, OnTickUI) == 0x80, "ChimeraNewMembersStateController.OnTickUI offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_MoveCoroutine) == 0x88, "ChimeraNewMembersStateController.m_MoveCoroutine offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_LeaveCoroutine) == 0x90, "ChimeraNewMembersStateController.m_LeaveCoroutine offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_LuaUIController) == 0x98, "ChimeraNewMembersStateController.m_LuaUIController offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_EnterBlockID) == 0xA0, "ChimeraNewMembersStateController.m_EnterBlockID offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_ExitBlockID) == 0xA8, "ChimeraNewMembersStateController.m_ExitBlockID offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_IsInteractionEnabled) == 0xB0, "ChimeraNewMembersStateController.m_IsInteractionEnabled offset mismatch");
static_assert(offsetof(ChimeraNewMembersStateController, m_RaycastHits) == 0xB8, "ChimeraNewMembersStateController.m_RaycastHits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
