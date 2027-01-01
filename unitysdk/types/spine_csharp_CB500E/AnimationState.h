#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ANIMATIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3F5F0)
#define SPINE_ANIMATIONSTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E45790)
#define SPINE_ANIMATIONSTATE_ONSTART_OFFSET UNITYSDK_OFFSET(0x20E3EE60)
#define SPINE_ANIMATIONSTATE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E3EE90)
#define SPINE_ANIMATIONSTATE_ONEND_OFFSET UNITYSDK_OFFSET(0x20E3EEB0)
#define SPINE_ANIMATIONSTATE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20E3EED0)
#define SPINE_ANIMATIONSTATE_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20E3EEF0)
#define SPINE_ANIMATIONSTATE_ONEVENT_OFFSET UNITYSDK_OFFSET(0x20E3EF10)
#define SPINE_ANIMATIONSTATE_ADD_START_OFFSET UNITYSDK_OFFSET(0x20E3EF40)
#define SPINE_ANIMATIONSTATE_REMOVE_START_OFFSET UNITYSDK_OFFSET(0x20E3EFA0)
#define SPINE_ANIMATIONSTATE_ADD_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E3F000)
#define SPINE_ANIMATIONSTATE_REMOVE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E3F060)
#define SPINE_ANIMATIONSTATE_ADD_END_OFFSET UNITYSDK_OFFSET(0x20E3F0C0)
#define SPINE_ANIMATIONSTATE_REMOVE_END_OFFSET UNITYSDK_OFFSET(0x20E3F120)
#define SPINE_ANIMATIONSTATE_ADD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E3F180)
#define SPINE_ANIMATIONSTATE_REMOVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E3F1E0)
#define SPINE_ANIMATIONSTATE_ADD_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20E3F240)
#define SPINE_ANIMATIONSTATE_REMOVE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20E3F2A0)
#define SPINE_ANIMATIONSTATE_ADD_EVENT_OFFSET UNITYSDK_OFFSET(0x20E3F300)
#define SPINE_ANIMATIONSTATE_REMOVE_EVENT_OFFSET UNITYSDK_OFFSET(0x20E3F360)
#define SPINE_ANIMATIONSTATE_ASSIGNEVENTSUBSCRIBERSFROM_OFFSET UNITYSDK_OFFSET(0x20E3F3C0)
#define SPINE_ANIMATIONSTATE_ADDEVENTSUBSCRIBERSFROM_OFFSET UNITYSDK_OFFSET(0x20E3F400)
#define SPINE_ANIMATIONSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E3F890)
#define SPINE_ANIMATIONSTATE_UPDATEMIXINGFROM_OFFSET UNITYSDK_OFFSET(0x20E402C0)
#define SPINE_ANIMATIONSTATE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E40770)
#define SPINE_ANIMATIONSTATE_APPLYEVENTTIMELINESONLY_OFFSET UNITYSDK_OFFSET(0x20E42A60)
#define SPINE_ANIMATIONSTATE_APPLYMIXINGFROM_OFFSET UNITYSDK_OFFSET(0x20E41230)
#define SPINE_ANIMATIONSTATE_APPLYMIXINGFROMEVENTTIMELINESONLY_OFFSET UNITYSDK_OFFSET(0x20E42F60)
#define SPINE_ANIMATIONSTATE_APPLYATTACHMENTTIMELINE_OFFSET UNITYSDK_OFFSET(0x20E41C60)
#define SPINE_ANIMATIONSTATE_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E432A0)
#define SPINE_ANIMATIONSTATE_APPLYROTATETIMELINE_OFFSET UNITYSDK_OFFSET(0x20E41E00)
#define SPINE_ANIMATIONSTATE_QUEUEEVENTS_OFFSET UNITYSDK_OFFSET(0x20E42310)
#define SPINE_ANIMATIONSTATE_CLEARTRACKS_OFFSET UNITYSDK_OFFSET(0x20E436C0)
#define SPINE_ANIMATIONSTATE_CLEARTRACK_OFFSET UNITYSDK_OFFSET(0x20E43760)
#define SPINE_ANIMATIONSTATE_SETCURRENT_OFFSET UNITYSDK_OFFSET(0x20E3FD20)
#define SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET UNITYSDK_OFFSET(0x20E43D20)
#define SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET_2 UNITYSDK_OFFSET(0x20E43EA0)
#define SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET UNITYSDK_OFFSET(0x20E44530)
#define SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET_2 UNITYSDK_OFFSET(0x20E445F0)
#define SPINE_ANIMATIONSTATE_SETEMPTYANIMATION_OFFSET UNITYSDK_OFFSET(0x20E44990)
#define SPINE_ANIMATIONSTATE_ADDEMPTYANIMATION_OFFSET UNITYSDK_OFFSET(0x20E44A00)
#define SPINE_ANIMATIONSTATE_SETEMPTYANIMATIONS_OFFSET UNITYSDK_OFFSET(0x20E44AA0)
#define SPINE_ANIMATIONSTATE_EXPANDTOINDEX_OFFSET UNITYSDK_OFFSET(0x20E43A80)
#define SPINE_ANIMATIONSTATE_NEWTRACKENTRY_OFFSET UNITYSDK_OFFSET(0x20E44400)
#define SPINE_ANIMATIONSTATE_CLEARNEXT_OFFSET UNITYSDK_OFFSET(0x20E401E0)
#define SPINE_ANIMATIONSTATE_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x20E41110)
#define SPINE_ANIMATIONSTATE_COMPUTEHOLD_OFFSET UNITYSDK_OFFSET(0x20E44D20)
#define SPINE_ANIMATIONSTATE_GETCURRENT_OFFSET UNITYSDK_OFFSET(0x20E45480)
#define SPINE_ANIMATIONSTATE_CLEARLISTENERNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x20E454D0)
#define SPINE_ANIMATIONSTATE_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x20E45560)
#define SPINE_ANIMATIONSTATE_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x20E45570)
#define SPINE_ANIMATIONSTATE_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E45580)
#define SPINE_ANIMATIONSTATE_SET_DATA_OFFSET UNITYSDK_OFFSET(0x20E45590)
#define SPINE_ANIMATIONSTATE_GET_TRACKS_OFFSET UNITYSDK_OFFSET(0x20E45610)
#define SPINE_ANIMATIONSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E45620)
#define SPINE_ANIMATIONSTATE_CTOR_B_45_0_OFFSET UNITYSDK_OFFSET(0x20E45830)

namespace Spine {
namespace offsets {
struct AnimationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41216u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyIds = 0x10u;
    static constexpr ::std::size_t kField_trackEntryPool = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::size_t kField_events = 0x28u;
    static constexpr ::std::size_t kField_Complete = 0x30u;
    static constexpr ::std::size_t kField_Start = 0x38u;
    static constexpr ::std::size_t kField_Event = 0x40u;
    static constexpr ::std::size_t kField_Dispose = 0x48u;
    static constexpr ::std::size_t kField_queue = 0x50u;
    static constexpr ::std::size_t kField_End = 0x58u;
    static constexpr ::std::size_t kField_tracks = 0x60u;
    static constexpr ::std::size_t kField_Interrupt = 0x68u;
    static constexpr ::std::size_t kField_timeScale = 0x70u;
    static constexpr ::std::size_t kField_animationsChanged = 0x74u;
    static constexpr ::std::size_t kField_unkeyedState = 0x78u;
    static constexpr ::std::uint32_t kStatic_EmptyAnimation = 0xB00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3F5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E45790u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0x20E3EE60u;
    static constexpr ::std::uintptr_t kRva_OnInterrupt = 0x20E3EE90u;
    static constexpr ::std::uintptr_t kRva_OnEnd = 0x20E3EEB0u;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0x20E3EED0u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x20E3EEF0u;
    static constexpr ::std::uintptr_t kRva_OnEvent = 0x20E3EF10u;
    static constexpr ::std::uintptr_t kRva_add_Start = 0x20E3EF40u;
    static constexpr ::std::uintptr_t kRva_remove_Start = 0x20E3EFA0u;
    static constexpr ::std::uintptr_t kRva_add_Interrupt = 0x20E3F000u;
    static constexpr ::std::uintptr_t kRva_remove_Interrupt = 0x20E3F060u;
    static constexpr ::std::uintptr_t kRva_add_End = 0x20E3F0C0u;
    static constexpr ::std::uintptr_t kRva_remove_End = 0x20E3F120u;
    static constexpr ::std::uintptr_t kRva_add_Dispose = 0x20E3F180u;
    static constexpr ::std::uintptr_t kRva_remove_Dispose = 0x20E3F1E0u;
    static constexpr ::std::uintptr_t kRva_add_Complete = 0x20E3F240u;
    static constexpr ::std::uintptr_t kRva_remove_Complete = 0x20E3F2A0u;
    static constexpr ::std::uintptr_t kRva_add_Event = 0x20E3F300u;
    static constexpr ::std::uintptr_t kRva_remove_Event = 0x20E3F360u;
    static constexpr ::std::uintptr_t kRva_AssignEventSubscribersFrom = 0x20E3F3C0u;
    static constexpr ::std::uintptr_t kRva_AddEventSubscribersFrom = 0x20E3F400u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E3F890u;
    static constexpr ::std::uintptr_t kRva_UpdateMixingFrom = 0x20E402C0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E40770u;
    static constexpr ::std::uintptr_t kRva_ApplyEventTimelinesOnly = 0x20E42A60u;
    static constexpr ::std::uintptr_t kRva_ApplyMixingFrom = 0x20E41230u;
    static constexpr ::std::uintptr_t kRva_ApplyMixingFromEventTimelinesOnly = 0x20E42F60u;
    static constexpr ::std::uintptr_t kRva_ApplyAttachmentTimeline = 0x20E41C60u;
    static constexpr ::std::uintptr_t kRva_SetAttachment = 0x20E432A0u;
    static constexpr ::std::uintptr_t kRva_ApplyRotateTimeline = 0x20E41E00u;
    static constexpr ::std::uintptr_t kRva_QueueEvents = 0x20E42310u;
    static constexpr ::std::uintptr_t kRva_ClearTracks = 0x20E436C0u;
    static constexpr ::std::uintptr_t kRva_ClearTrack = 0x20E43760u;
    static constexpr ::std::uintptr_t kRva_SetCurrent = 0x20E3FD20u;
    static constexpr ::std::uintptr_t kRva_SetAnimation = 0x20E43D20u;
    static constexpr ::std::uintptr_t kRva_SetAnimation_2 = 0x20E43EA0u;
    static constexpr ::std::uintptr_t kRva_AddAnimation = 0x20E44530u;
    static constexpr ::std::uintptr_t kRva_AddAnimation_2 = 0x20E445F0u;
    static constexpr ::std::uintptr_t kRva_SetEmptyAnimation = 0x20E44990u;
    static constexpr ::std::uintptr_t kRva_AddEmptyAnimation = 0x20E44A00u;
    static constexpr ::std::uintptr_t kRva_SetEmptyAnimations = 0x20E44AA0u;
    static constexpr ::std::uintptr_t kRva_ExpandToIndex = 0x20E43A80u;
    static constexpr ::std::uintptr_t kRva_NewTrackEntry = 0x20E44400u;
    static constexpr ::std::uintptr_t kRva_ClearNext = 0x20E401E0u;
    static constexpr ::std::uintptr_t kRva_AnimationsChanged = 0x20E41110u;
    static constexpr ::std::uintptr_t kRva_ComputeHold = 0x20E44D20u;
    static constexpr ::std::uintptr_t kRva_GetCurrent = 0x20E45480u;
    static constexpr ::std::uintptr_t kRva_ClearListenerNotifications = 0x20E454D0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0x20E45560u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0x20E45570u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E45580u;
    static constexpr ::std::uintptr_t kRva_set_Data = 0x20E45590u;
    static constexpr ::std::uintptr_t kRva_get_Tracks = 0x20E45610u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E45620u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_45_0 = 0x20E45830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationState_TypeDefinitionIndex = 41216u;
#pragma pack(push, 1)
class AnimationState : public ::Il2CppObject {
public:
    using TrackEntryDelegate = ::Spine::AnimationState__TrackEntryDelegate;
    using TrackEntryEventDelegate = ::Spine::AnimationState__TrackEntryEventDelegate;
    ::Il2CppObject* propertyIds; // 0x10
    ::Il2CppObject* trackEntryPool; // 0x18
    ::Spine::AnimationStateData* data; // 0x20
    ::Il2CppObject* events; // 0x28
    ::Spine::AnimationState__TrackEntryDelegate* Complete; // 0x30
    ::Spine::AnimationState__TrackEntryDelegate* Start; // 0x38
    ::Spine::AnimationState__TrackEntryEventDelegate* Event; // 0x40
    ::Spine::AnimationState__TrackEntryDelegate* Dispose; // 0x48
    ::Spine::EventQueue* queue; // 0x50
    ::Spine::AnimationState__TrackEntryDelegate* End; // 0x58
    ::Il2CppObject* tracks; // 0x60
    ::Spine::AnimationState__TrackEntryDelegate* Interrupt; // 0x68
    ::System::Single timeScale; // 0x70
    ::System::Boolean animationsChanged; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 unkeyedState; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Spine::Animation** StaticGet_EmptyAnimation() noexcept {
        return reinterpret_cast<::Spine::Animation**>(::Il2CppClass::GetStaticFieldFromIndex(AnimationState_TypeDefinitionIndex, 0xB00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::AnimationStateData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::AnimationStateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E45790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0x20E3EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInterrupt = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_OnInterrupt { static constexpr ::std::uintptr_t rva = 0x20E3EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInterrupt"; using Fn = Fn_OnInterrupt; };
    ::System::Void OnInterrupt(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONINTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONINTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnd = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_OnEnd { static constexpr ::std::uintptr_t rva = 0x20E3EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnd"; using Fn = Fn_OnEnd; };
    ::System::Void OnEnd(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0x20E3EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x20E3EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEvent = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_OnEvent { static constexpr ::std::uintptr_t rva = 0x20E3EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEvent"; using Fn = Fn_OnEvent; };
    ::System::Void OnEvent(::Spine::TrackEntry* a1, ::Spine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_Start = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Start { static constexpr ::std::uintptr_t rva = 0x20E3EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Start"; using Fn = Fn_add_Start; };
    ::System::Void add_Start(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Start = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Start { static constexpr ::std::uintptr_t rva = 0x20E3EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Start"; using Fn = Fn_remove_Start; };
    ::System::Void remove_Start(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Interrupt = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Interrupt { static constexpr ::std::uintptr_t rva = 0x20E3F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Interrupt"; using Fn = Fn_add_Interrupt; };
    ::System::Void add_Interrupt(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_INTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_INTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Interrupt = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Interrupt { static constexpr ::std::uintptr_t rva = 0x20E3F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Interrupt"; using Fn = Fn_remove_Interrupt; };
    ::System::Void remove_Interrupt(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_INTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_INTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_End = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_End { static constexpr ::std::uintptr_t rva = 0x20E3F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_End"; using Fn = Fn_add_End; };
    ::System::Void add_End(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_End = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_End { static constexpr ::std::uintptr_t rva = 0x20E3F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_End"; using Fn = Fn_remove_End; };
    ::System::Void remove_End(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Dispose = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Dispose { static constexpr ::std::uintptr_t rva = 0x20E3F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Dispose"; using Fn = Fn_add_Dispose; };
    ::System::Void add_Dispose(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Dispose = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Dispose { static constexpr ::std::uintptr_t rva = 0x20E3F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Dispose"; using Fn = Fn_remove_Dispose; };
    ::System::Void remove_Dispose(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Complete = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Complete { static constexpr ::std::uintptr_t rva = 0x20E3F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Complete"; using Fn = Fn_add_Complete; };
    ::System::Void add_Complete(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Complete = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Complete { static constexpr ::std::uintptr_t rva = 0x20E3F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Complete"; using Fn = Fn_remove_Complete; };
    ::System::Void remove_Complete(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Event = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*);
    struct Hook_add_Event { static constexpr ::std::uintptr_t rva = 0x20E3F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Event"; using Fn = Fn_add_Event; };
    ::System::Void add_Event(::Spine::AnimationState__TrackEntryEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADD_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADD_EVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Event = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*);
    struct Hook_remove_Event { static constexpr ::std::uintptr_t rva = 0x20E3F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Event"; using Fn = Fn_remove_Event; };
    ::System::Void remove_Event(::Spine::AnimationState__TrackEntryEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_REMOVE_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_REMOVE_EVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AssignEventSubscribersFrom = ::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*);
    struct Hook_AssignEventSubscribersFrom { static constexpr ::std::uintptr_t rva = 0x20E3F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignEventSubscribersFrom"; using Fn = Fn_AssignEventSubscribersFrom; };
    ::System::Void AssignEventSubscribersFrom(::Spine::AnimationState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ASSIGNEVENTSUBSCRIBERSFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ASSIGNEVENTSUBSCRIBERSFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEventSubscribersFrom = ::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*);
    struct Hook_AddEventSubscribersFrom { static constexpr ::std::uintptr_t rva = 0x20E3F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventSubscribersFrom"; using Fn = Fn_AddEventSubscribersFrom; };
    ::System::Void AddEventSubscribersFrom(::Spine::AnimationState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADDEVENTSUBSCRIBERSFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADDEVENTSUBSCRIBERSFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E3F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMixingFrom = ::System::Boolean (*)(void*, ::Spine::TrackEntry*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateMixingFrom { static constexpr ::std::uintptr_t rva = 0x20E402C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMixingFrom"; using Fn = Fn_UpdateMixingFrom; };
    ::System::Boolean UpdateMixingFrom(::Spine::TrackEntry* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_UPDATEMIXINGFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::TrackEntry*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_UPDATEMIXINGFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply = ::System::Boolean (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E40770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Boolean Apply(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyEventTimelinesOnly = ::System::Boolean (*)(void*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyEventTimelinesOnly { static constexpr ::std::uintptr_t rva = 0x20E42A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyEventTimelinesOnly"; using Fn = Fn_ApplyEventTimelinesOnly; };
    ::System::Boolean ApplyEventTimelinesOnly(::Spine::Skeleton* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLYEVENTTIMELINESONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLYEVENTTIMELINESONLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyMixingFrom = ::System::Single (*)(void*, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::Spine::MixBlend, const ::MethodInfo*);
    struct Hook_ApplyMixingFrom { static constexpr ::std::uintptr_t rva = 0x20E41230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMixingFrom"; using Fn = Fn_ApplyMixingFrom; };
    ::System::Single ApplyMixingFrom(::Spine::TrackEntry* a1, ::Spine::Skeleton* a2, ::Spine::MixBlend a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLYMIXINGFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::Spine::MixBlend, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLYMIXINGFROM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyMixingFromEventTimelinesOnly = ::System::Single (*)(void*, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyMixingFromEventTimelinesOnly { static constexpr ::std::uintptr_t rva = 0x20E42F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMixingFromEventTimelinesOnly"; using Fn = Fn_ApplyMixingFromEventTimelinesOnly; };
    ::System::Single ApplyMixingFromEventTimelinesOnly(::Spine::TrackEntry* a1, ::Spine::Skeleton* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLYMIXINGFROMEVENTTIMELINESONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::TrackEntry*, ::Spine::Skeleton*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLYMIXINGFROMEVENTTIMELINESONLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyAttachmentTimeline = ::System::Void (*)(void*, ::Spine::AttachmentTimeline*, ::Spine::Skeleton*, ::System::Single, ::Spine::MixBlend, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAttachmentTimeline { static constexpr ::std::uintptr_t rva = 0x20E41C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAttachmentTimeline"; using Fn = Fn_ApplyAttachmentTimeline; };
    ::System::Void ApplyAttachmentTimeline(::Spine::AttachmentTimeline* a1, ::Spine::Skeleton* a2, ::System::Single a3, ::Spine::MixBlend a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLYATTACHMENTTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AttachmentTimeline*, ::Spine::Skeleton*, ::System::Single, ::Spine::MixBlend, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLYATTACHMENTTIMELINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetAttachment = ::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Slot*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttachment { static constexpr ::std::uintptr_t rva = 0x20E432A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachment"; using Fn = Fn_SetAttachment; };
    ::System::Void SetAttachment(::Spine::Skeleton* a1, ::Spine::Slot* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Slot*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyRotateTimeline = ::System::Void (*)(::Spine::RotateTimeline*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::MixBlend, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyRotateTimeline { static constexpr ::std::uintptr_t rva = 0x20E41E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRotateTimeline"; using Fn = Fn_ApplyRotateTimeline; };
    static ::System::Void ApplyRotateTimeline(::Spine::RotateTimeline* a1, ::Spine::Skeleton* a2, ::System::Single a3, ::System::Single a4, ::Spine::MixBlend a5, ::Il2CppArray<::System::Single>* a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_APPLYROTATETIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RotateTimeline*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::MixBlend, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_APPLYROTATETIMELINE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_QueueEvents = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::System::Single, const ::MethodInfo*);
    struct Hook_QueueEvents { static constexpr ::std::uintptr_t rva = 0x20E42310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueEvents"; using Fn = Fn_QueueEvents; };
    ::System::Void QueueEvents(::Spine::TrackEntry* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_QUEUEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_QUEUEEVENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTracks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTracks { static constexpr ::std::uintptr_t rva = 0x20E436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTracks"; using Fn = Fn_ClearTracks; };
    ::System::Void ClearTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CLEARTRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CLEARTRACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearTrack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearTrack { static constexpr ::std::uintptr_t rva = 0x20E43760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTrack"; using Fn = Fn_ClearTrack; };
    ::System::Void ClearTrack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CLEARTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CLEARTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrent = ::System::Void (*)(void*, ::System::Int32, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrent { static constexpr ::std::uintptr_t rva = 0x20E3FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrent"; using Fn = Fn_SetCurrent; };
    ::System::Void SetCurrent(::System::Int32 a1, ::Spine::TrackEntry* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Spine::TrackEntry*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETCURRENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAnimation = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimation { static constexpr ::std::uintptr_t rva = 0x20E43D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimation"; using Fn = Fn_SetAnimation; };
    ::Spine::TrackEntry* SetAnimation(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAnimation_2 = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimation_2 { static constexpr ::std::uintptr_t rva = 0x20E43EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimation"; using Fn = Fn_SetAnimation_2; };
    ::Spine::TrackEntry* SetAnimation_2(::System::Int32 a1, ::Spine::Animation* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETANIMATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddAnimation = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_AddAnimation { static constexpr ::std::uintptr_t rva = 0x20E44530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnimation"; using Fn = Fn_AddAnimation; };
    ::Spine::TrackEntry* AddAnimation(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddAnimation_2 = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_AddAnimation_2 { static constexpr ::std::uintptr_t rva = 0x20E445F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnimation"; using Fn = Fn_AddAnimation_2; };
    ::Spine::TrackEntry* AddAnimation_2(::System::Int32 a1, ::Spine::Animation* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADDANIMATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEmptyAnimation = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEmptyAnimation { static constexpr ::std::uintptr_t rva = 0x20E44990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmptyAnimation"; using Fn = Fn_SetEmptyAnimation; };
    ::Spine::TrackEntry* SetEmptyAnimation(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETEMPTYANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETEMPTYANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEmptyAnimation = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddEmptyAnimation { static constexpr ::std::uintptr_t rva = 0x20E44A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEmptyAnimation"; using Fn = Fn_AddEmptyAnimation; };
    ::Spine::TrackEntry* AddEmptyAnimation(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ADDEMPTYANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ADDEMPTYANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetEmptyAnimations = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEmptyAnimations { static constexpr ::std::uintptr_t rva = 0x20E44AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmptyAnimations"; using Fn = Fn_SetEmptyAnimations; };
    ::System::Void SetEmptyAnimations(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SETEMPTYANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SETEMPTYANIMATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandToIndex = ::Spine::TrackEntry* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExpandToIndex { static constexpr ::std::uintptr_t rva = 0x20E43A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandToIndex"; using Fn = Fn_ExpandToIndex; };
    ::Spine::TrackEntry* ExpandToIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_EXPANDTOINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_EXPANDTOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NewTrackEntry = ::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_NewTrackEntry { static constexpr ::std::uintptr_t rva = 0x20E44400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewTrackEntry"; using Fn = Fn_NewTrackEntry; };
    ::Spine::TrackEntry* NewTrackEntry(::System::Int32 a1, ::Spine::Animation* a2, ::System::Boolean a3, ::Spine::TrackEntry* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_NEWTRACKENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, ::Spine::Animation*, ::System::Boolean, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_NEWTRACKENTRY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearNext = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_ClearNext { static constexpr ::std::uintptr_t rva = 0x20E401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNext"; using Fn = Fn_ClearNext; };
    ::System::Void ClearNext(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CLEARNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CLEARNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnimationsChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AnimationsChanged { static constexpr ::std::uintptr_t rva = 0x20E41110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimationsChanged"; using Fn = Fn_AnimationsChanged; };
    ::System::Void AnimationsChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_ANIMATIONSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_ANIMATIONSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeHold = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_ComputeHold { static constexpr ::std::uintptr_t rva = 0x20E44D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHold"; using Fn = Fn_ComputeHold; };
    ::System::Void ComputeHold(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_COMPUTEHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_COMPUTEHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrent = ::Spine::TrackEntry* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrent { static constexpr ::std::uintptr_t rva = 0x20E45480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrent"; using Fn = Fn_GetCurrent; };
    ::Spine::TrackEntry* GetCurrent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_GETCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_GETCURRENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearListenerNotifications = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearListenerNotifications { static constexpr ::std::uintptr_t rva = 0x20E454D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearListenerNotifications"; using Fn = Fn_ClearListenerNotifications; };
    ::System::Void ClearListenerNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CLEARLISTENERNOTIFICATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CLEARLISTENERNOTIFICATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0x20E45560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0x20E45570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E45580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::AnimationStateData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Data = ::System::Void (*)(void*, ::Spine::AnimationStateData*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0x20E45590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    ::System::Void set_Data(::Spine::AnimationStateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tracks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tracks { static constexpr ::std::uintptr_t rva = 0x20E45610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tracks"; using Fn = Fn_get_Tracks; };
    ::Il2CppObject* get_Tracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_GET_TRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_GET_TRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E45620u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_u_u_ctor_b_u_45_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0x20E45830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__45_0"; using Fn = Fn_u_u_ctor_b_u_45_0; };
    ::System::Void u_u_ctor_b_u_45_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATE_CTOR_B_45_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATE_CTOR_B_45_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationState) == 0x80, "AnimationState size mismatch");
static_assert(offsetof(AnimationState, propertyIds) == 0x10, "AnimationState.propertyIds offset mismatch");
static_assert(offsetof(AnimationState, trackEntryPool) == 0x18, "AnimationState.trackEntryPool offset mismatch");
static_assert(offsetof(AnimationState, data) == 0x20, "AnimationState.data offset mismatch");
static_assert(offsetof(AnimationState, events) == 0x28, "AnimationState.events offset mismatch");
static_assert(offsetof(AnimationState, Complete) == 0x30, "AnimationState.Complete offset mismatch");
static_assert(offsetof(AnimationState, Start) == 0x38, "AnimationState.Start offset mismatch");
static_assert(offsetof(AnimationState, Event) == 0x40, "AnimationState.Event offset mismatch");
static_assert(offsetof(AnimationState, Dispose) == 0x48, "AnimationState.Dispose offset mismatch");
static_assert(offsetof(AnimationState, queue) == 0x50, "AnimationState.queue offset mismatch");
static_assert(offsetof(AnimationState, End) == 0x58, "AnimationState.End offset mismatch");
static_assert(offsetof(AnimationState, tracks) == 0x60, "AnimationState.tracks offset mismatch");
static_assert(offsetof(AnimationState, Interrupt) == 0x68, "AnimationState.Interrupt offset mismatch");
static_assert(offsetof(AnimationState, timeScale) == 0x70, "AnimationState.timeScale offset mismatch");
static_assert(offsetof(AnimationState, animationsChanged) == 0x74, "AnimationState.animationsChanged offset mismatch");
static_assert(offsetof(AnimationState, unkeyedState) == 0x78, "AnimationState.unkeyedState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
