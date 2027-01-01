#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationStateControllerBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A0250)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_TEAMMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xF09D5E0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF09D6B0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF09D700)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF09E2D0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTICK_OFFSET UNITYSDK_OFFSET(0xF09E810)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF09E920)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF09EC00)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_SETSTAGEVIEWVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF09ECA0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_STARTSTAGEVIEWDITHERHIDE_OFFSET UNITYSDK_OFFSET(0xF09EE70)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_PLAYTIMELINEENTER_OFFSET UNITYSDK_OFFSET(0xF09F000)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_REACTSHOWPANELS_OFFSET UNITYSDK_OFFSET(0xF09F280)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET UNITYSDK_OFFSET(0xF09F3B0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GOTOWORK_OFFSET UNITYSDK_OFFSET(0xF09F5A0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_EXITPREPARATION_OFFSET UNITYSDK_OFFSET(0xF09F630)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ALIGNSLOTSORIENTATION_OFFSET UNITYSDK_OFFSET(0xF09F690)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83130u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraModelConfig = 0x38u;
    static constexpr ::std::size_t kField_m_ChimeraPrefab = 0x40u;
    static constexpr ::std::size_t kField_BillboardCanvas = 0x48u;
    static constexpr ::std::size_t kField_m_BillboardCanvasScaler = 0x50u;
    static constexpr ::std::size_t kField_NewMemberSlots = 0x58u;
    static constexpr ::std::size_t kField_NewMemberInstances = 0x60u;
    static constexpr ::std::size_t kField_NoNewMembersHintAnchor = 0x68u;
    static constexpr ::std::size_t kField_m_TeamMemberSlotsProfiles = 0x70u;
    static constexpr ::std::size_t kField_PickOffset = 0x78u;
    static constexpr ::std::size_t kField_m_DragPlaneZ = 0x80u;
    static constexpr ::std::size_t kField_m_DraggingScale = 0x84u;
    static constexpr ::std::size_t kField_m_DragRaycastZ = 0x88u;
    static constexpr ::std::size_t kField_TalkPopupDuration = 0x8Cu;
    static constexpr ::std::size_t kField_FallDelayOnApplyPreset = 0x90u;
    static constexpr ::std::size_t kField_FallDurationOnApplyPreset = 0x94u;
    static constexpr ::std::size_t kField_m_TimelineEnter = 0x98u;
    static constexpr ::std::size_t kField_m_ReferenceSlot = 0xA0u;
    static constexpr ::std::size_t kField_m_StageSlotViews = 0xA8u;
    static constexpr ::std::size_t kField_m_TeamMemberSlotsOfCount = 0xB0u;
    static constexpr ::std::size_t kField_m_TeamMemberPropsRootOfCount = 0xB8u;
    static constexpr ::std::size_t kField_m_TeamMemberSlotCount = 0xC0u;
    static constexpr ::std::size_t kField_ChimeraModelPool = 0xC8u;
    static constexpr ::std::size_t kField_SceneOperator = 0xD0u;
    static constexpr ::std::size_t kField_TouchInputListener = 0xD8u;
    static constexpr ::std::size_t kField_m_LuaUIController = 0xE0u;
    static constexpr ::std::size_t kField_m_BlockID = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A0250u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberSlots = 0xF09D5E0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF09D6B0u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF09D700u;
    static constexpr int kSlot_m_Init = 6;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF09E2D0u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xF09E810u;
    static constexpr int kSlot_OnTick = 9;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF09E920u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_m_HandleUIScreenSizeChanged = 0xF09EC00u;
    static constexpr int kSlot_m_HandleUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_SetStageViewVisibility = 0xF09ECA0u;
    static constexpr ::std::uintptr_t kRva_StartStageViewDitherHide = 0xF09EE70u;
    static constexpr ::std::uintptr_t kRva_PlayTimelineEnter = 0xF09F000u;
    static constexpr ::std::uintptr_t kRva_ReactShowPanels = 0xF09F280u;
    static constexpr ::std::uintptr_t kRva_m_OnTimelineEnterEnd = 0xF09F3B0u;
    static constexpr ::std::uintptr_t kRva_GotoWork = 0xF09F5A0u;
    static constexpr ::std::uintptr_t kRva_ExitPreparation = 0xF09F630u;
    static constexpr ::std::uintptr_t kRva_m_AlignSlotsOrientation = 0xF09F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementStateController_TypeDefinitionIndex = 83130u;
#pragma pack(push, 1)
class ChimeraArrangementStateController : public ::RPG::Client::Prop::ChimeraPreparationStateControllerBase {
public:
    using TeamMemberSlotsProfile = ::RPG::Client::Prop::ChimeraArrangementStateController__TeamMemberSlotsProfile;
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config* m_ChimeraModelConfig; // 0x38
    ::UnityEngine::GameObject* m_ChimeraPrefab; // 0x40
    ::UnityEngine::Canvas* BillboardCanvas; // 0x48
    ::RPG::Client::Prop::ChimeraBillboardCanvasAdaptingScaler* m_BillboardCanvasScaler; // 0x50
    ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementSlot*>* NewMemberSlots; // 0x58
    ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementModelInstance*>* NewMemberInstances; // 0x60
    ::UnityEngine::Transform* NoNewMembersHintAnchor; // 0x68
    ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementStateController__TeamMemberSlotsProfile*>* m_TeamMemberSlotsProfiles; // 0x70
    ::UnityEngine::Vector2 PickOffset; // 0x78
    ::System::Single m_DragPlaneZ; // 0x80
    ::System::Single m_DraggingScale; // 0x84
    ::System::Single m_DragRaycastZ; // 0x88
    ::System::Single TalkPopupDuration; // 0x8C
    ::System::Single FallDelayOnApplyPreset; // 0x90
    ::System::Single FallDurationOnApplyPreset; // 0x94
    ::UnityEngine::Playables::PlayableDirector* m_TimelineEnter; // 0x98
    ::RPG::Client::Prop::ChimeraArrangementSlot* m_ReferenceSlot; // 0xA0
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementStageSlotView*>*>* m_StageSlotViews; // 0xA8
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementSlot*>*>* m_TeamMemberSlotsOfCount; // 0xB0
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::GameObject*>* m_TeamMemberPropsRootOfCount; // 0xB8
    ::System::Int32 m_TeamMemberSlotCount; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::RPG::Client::Prop::ChimeraArrangementModelsPool* ChimeraModelPool; // 0xC8
    ::RPG::Client::Prop::ChimeraArrangementSceneOperator* SceneOperator; // 0xD0
    ::RPG::Client::Prop::ChimeraArrangementTouchInputListener* TouchInputListener; // 0xD8
    ::RPG::Client::LuaUIController* m_LuaUIController; // 0xE0
    ::std::uint8_t m_BlockID[0x8]; // 0xE8 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberSlots = ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementSlot*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberSlots { static constexpr ::std::uintptr_t rva = 0xF09D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberSlots"; using Fn = Fn_get_TeamMemberSlots; };
    ::Il2CppList<::RPG::Client::Prop::ChimeraArrangementSlot*>* get_TeamMemberSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_TEAMMEMBERSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::ChimeraArrangementSlot*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_TEAMMEMBERSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF09D6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Prop::ChimeraPreparationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF09D700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF09E2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xF09E810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF09E920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_HandleUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF09EC00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_HandleUIScreenSizeChanged"; using Fn = Fn_m_HandleUIScreenSizeChanged; };
    ::System::Void m_HandleUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_HANDLEUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_HandleUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetStageViewVisibility = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStageViewVisibility { static constexpr ::std::uintptr_t rva = 0xF09ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageViewVisibility"; using Fn = Fn_SetStageViewVisibility; };
    ::System::Void SetStageViewVisibility(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_SETSTAGEVIEWVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_SETSTAGEVIEWVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartStageViewDitherHide = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartStageViewDitherHide { static constexpr ::std::uintptr_t rva = 0xF09EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartStageViewDitherHide"; using Fn = Fn_StartStageViewDitherHide; };
    ::System::Void StartStageViewDitherHide(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_STARTSTAGEVIEWDITHERHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_STARTSTAGEVIEWDITHERHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayTimelineEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayTimelineEnter { static constexpr ::std::uintptr_t rva = 0xF09F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTimelineEnter"; using Fn = Fn_PlayTimelineEnter; };
    ::System::Void PlayTimelineEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_PLAYTIMELINEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_PLAYTIMELINEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReactShowPanels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactShowPanels { static constexpr ::std::uintptr_t rva = 0xF09F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactShowPanels"; using Fn = Fn_ReactShowPanels; };
    ::System::Void ReactShowPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_REACTSHOWPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_REACTSHOWPANELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimelineEnterEnd = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_m_OnTimelineEnterEnd { static constexpr ::std::uintptr_t rva = 0xF09F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimelineEnterEnd"; using Fn = Fn_m_OnTimelineEnterEnd; };
    ::System::Void m_OnTimelineEnterEnd(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ONTIMELINEENTEREND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoWork = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoWork { static constexpr ::std::uintptr_t rva = 0xF09F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoWork"; using Fn = Fn_GotoWork; };
    ::System::Void GotoWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GOTOWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_GOTOWORK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitPreparation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreparation { static constexpr ::std::uintptr_t rva = 0xF09F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPreparation"; using Fn = Fn_ExitPreparation; };
    ::System::Void ExitPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_EXITPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_EXITPREPARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AlignSlotsOrientation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AlignSlotsOrientation { static constexpr ::std::uintptr_t rva = 0xF09F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AlignSlotsOrientation"; using Fn = Fn_m_AlignSlotsOrientation; };
    ::System::Void m_AlignSlotsOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ALIGNSLOTSORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTATECONTROLLER_ALIGNSLOTSORIENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementStateController) == 0xF0, "ChimeraArrangementStateController size mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_ChimeraModelConfig) == 0x38, "ChimeraArrangementStateController.m_ChimeraModelConfig offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_ChimeraPrefab) == 0x40, "ChimeraArrangementStateController.m_ChimeraPrefab offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, BillboardCanvas) == 0x48, "ChimeraArrangementStateController.BillboardCanvas offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_BillboardCanvasScaler) == 0x50, "ChimeraArrangementStateController.m_BillboardCanvasScaler offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, NewMemberSlots) == 0x58, "ChimeraArrangementStateController.NewMemberSlots offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, NewMemberInstances) == 0x60, "ChimeraArrangementStateController.NewMemberInstances offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, NoNewMembersHintAnchor) == 0x68, "ChimeraArrangementStateController.NoNewMembersHintAnchor offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_TeamMemberSlotsProfiles) == 0x70, "ChimeraArrangementStateController.m_TeamMemberSlotsProfiles offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, PickOffset) == 0x78, "ChimeraArrangementStateController.PickOffset offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_DragPlaneZ) == 0x80, "ChimeraArrangementStateController.m_DragPlaneZ offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_DraggingScale) == 0x84, "ChimeraArrangementStateController.m_DraggingScale offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_DragRaycastZ) == 0x88, "ChimeraArrangementStateController.m_DragRaycastZ offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, TalkPopupDuration) == 0x8C, "ChimeraArrangementStateController.TalkPopupDuration offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, FallDelayOnApplyPreset) == 0x90, "ChimeraArrangementStateController.FallDelayOnApplyPreset offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, FallDurationOnApplyPreset) == 0x94, "ChimeraArrangementStateController.FallDurationOnApplyPreset offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_TimelineEnter) == 0x98, "ChimeraArrangementStateController.m_TimelineEnter offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_ReferenceSlot) == 0xA0, "ChimeraArrangementStateController.m_ReferenceSlot offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_StageSlotViews) == 0xA8, "ChimeraArrangementStateController.m_StageSlotViews offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_TeamMemberSlotsOfCount) == 0xB0, "ChimeraArrangementStateController.m_TeamMemberSlotsOfCount offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_TeamMemberPropsRootOfCount) == 0xB8, "ChimeraArrangementStateController.m_TeamMemberPropsRootOfCount offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_TeamMemberSlotCount) == 0xC0, "ChimeraArrangementStateController.m_TeamMemberSlotCount offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, ChimeraModelPool) == 0xC8, "ChimeraArrangementStateController.ChimeraModelPool offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, SceneOperator) == 0xD0, "ChimeraArrangementStateController.SceneOperator offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, TouchInputListener) == 0xD8, "ChimeraArrangementStateController.TouchInputListener offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_LuaUIController) == 0xE0, "ChimeraArrangementStateController.m_LuaUIController offset mismatch");
static_assert(offsetof(ChimeraArrangementStateController, m_BlockID) == 0xE8, "ChimeraArrangementStateController.m_BlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
