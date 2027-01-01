#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/MixBlend.h"

#define SPINE_TRACKENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x20E96C00)
#define SPINE_TRACKENTRY_ADD_START_OFFSET UNITYSDK_OFFSET(0x20E96140)
#define SPINE_TRACKENTRY_REMOVE_START_OFFSET UNITYSDK_OFFSET(0x20E961A0)
#define SPINE_TRACKENTRY_ADD_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E96200)
#define SPINE_TRACKENTRY_REMOVE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E96260)
#define SPINE_TRACKENTRY_ADD_END_OFFSET UNITYSDK_OFFSET(0x20E962C0)
#define SPINE_TRACKENTRY_REMOVE_END_OFFSET UNITYSDK_OFFSET(0x20E96320)
#define SPINE_TRACKENTRY_ADD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E96380)
#define SPINE_TRACKENTRY_REMOVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E963E0)
#define SPINE_TRACKENTRY_ADD_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20E96440)
#define SPINE_TRACKENTRY_REMOVE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20E964A0)
#define SPINE_TRACKENTRY_ADD_EVENT_OFFSET UNITYSDK_OFFSET(0x20E96500)
#define SPINE_TRACKENTRY_REMOVE_EVENT_OFFSET UNITYSDK_OFFSET(0x20E96560)
#define SPINE_TRACKENTRY_ONSTART_OFFSET UNITYSDK_OFFSET(0x20E965C0)
#define SPINE_TRACKENTRY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E965E0)
#define SPINE_TRACKENTRY_ONEND_OFFSET UNITYSDK_OFFSET(0x20E96600)
#define SPINE_TRACKENTRY_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20E96620)
#define SPINE_TRACKENTRY_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20E96640)
#define SPINE_TRACKENTRY_ONEVENT_OFFSET UNITYSDK_OFFSET(0x20E96660)
#define SPINE_TRACKENTRY_RESET_OFFSET UNITYSDK_OFFSET(0x20E96680)
#define SPINE_TRACKENTRY_GET_TRACKINDEX_OFFSET UNITYSDK_OFFSET(0x20E96750)
#define SPINE_TRACKENTRY_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0x20E96760)
#define SPINE_TRACKENTRY_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x20E96770)
#define SPINE_TRACKENTRY_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x20E96780)
#define SPINE_TRACKENTRY_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x20E96790)
#define SPINE_TRACKENTRY_SET_DELAY_OFFSET UNITYSDK_OFFSET(0x20E967A0)
#define SPINE_TRACKENTRY_GET_TRACKTIME_OFFSET UNITYSDK_OFFSET(0x20E967B0)
#define SPINE_TRACKENTRY_SET_TRACKTIME_OFFSET UNITYSDK_OFFSET(0x20E967C0)
#define SPINE_TRACKENTRY_GET_TRACKEND_OFFSET UNITYSDK_OFFSET(0x20E967D0)
#define SPINE_TRACKENTRY_SET_TRACKEND_OFFSET UNITYSDK_OFFSET(0x20E967E0)
#define SPINE_TRACKENTRY_GET_TRACKCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20E967F0)
#define SPINE_TRACKENTRY_GET_ANIMATIONSTART_OFFSET UNITYSDK_OFFSET(0x20E96850)
#define SPINE_TRACKENTRY_SET_ANIMATIONSTART_OFFSET UNITYSDK_OFFSET(0x20E96860)
#define SPINE_TRACKENTRY_GET_ANIMATIONEND_OFFSET UNITYSDK_OFFSET(0x20E96870)
#define SPINE_TRACKENTRY_SET_ANIMATIONEND_OFFSET UNITYSDK_OFFSET(0x20E96880)
#define SPINE_TRACKENTRY_GET_ANIMATIONLAST_OFFSET UNITYSDK_OFFSET(0x20E96890)
#define SPINE_TRACKENTRY_SET_ANIMATIONLAST_OFFSET UNITYSDK_OFFSET(0x20E968A0)
#define SPINE_TRACKENTRY_GET_ANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0x20E968C0)
#define SPINE_TRACKENTRY_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x20E96970)
#define SPINE_TRACKENTRY_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x20E96980)
#define SPINE_TRACKENTRY_GET_ALPHA_OFFSET UNITYSDK_OFFSET(0x20E96990)
#define SPINE_TRACKENTRY_SET_ALPHA_OFFSET UNITYSDK_OFFSET(0x20E969A0)
#define SPINE_TRACKENTRY_GET_INTERRUPTALPHA_OFFSET UNITYSDK_OFFSET(0x20E969B0)
#define SPINE_TRACKENTRY_GET_EVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E969C0)
#define SPINE_TRACKENTRY_SET_EVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E969D0)
#define SPINE_TRACKENTRY_GET_ATTACHMENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E969E0)
#define SPINE_TRACKENTRY_SET_ATTACHMENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E969F0)
#define SPINE_TRACKENTRY_GET_DRAWORDERTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E96A00)
#define SPINE_TRACKENTRY_SET_DRAWORDERTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x20E96A10)
#define SPINE_TRACKENTRY_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x20E96A20)
#define SPINE_TRACKENTRY_GET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x20E96A30)
#define SPINE_TRACKENTRY_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20E96A40)
#define SPINE_TRACKENTRY_GET_MIXTIME_OFFSET UNITYSDK_OFFSET(0x20E96A60)
#define SPINE_TRACKENTRY_SET_MIXTIME_OFFSET UNITYSDK_OFFSET(0x20E96A70)
#define SPINE_TRACKENTRY_GET_MIXDURATION_OFFSET UNITYSDK_OFFSET(0x20E96A80)
#define SPINE_TRACKENTRY_SET_MIXDURATION_OFFSET UNITYSDK_OFFSET(0x20E96A90)
#define SPINE_TRACKENTRY_GET_MIXBLEND_OFFSET UNITYSDK_OFFSET(0x20E96AA0)
#define SPINE_TRACKENTRY_SET_MIXBLEND_OFFSET UNITYSDK_OFFSET(0x20E96AB0)
#define SPINE_TRACKENTRY_GET_MIXINGFROM_OFFSET UNITYSDK_OFFSET(0x20E96AC0)
#define SPINE_TRACKENTRY_GET_MIXINGTO_OFFSET UNITYSDK_OFFSET(0x20E96AD0)
#define SPINE_TRACKENTRY_GET_HOLDPREVIOUS_OFFSET UNITYSDK_OFFSET(0x20E96AE0)
#define SPINE_TRACKENTRY_SET_HOLDPREVIOUS_OFFSET UNITYSDK_OFFSET(0x20E96AF0)
#define SPINE_TRACKENTRY_GET_REVERSE_OFFSET UNITYSDK_OFFSET(0x20E96B00)
#define SPINE_TRACKENTRY_SET_REVERSE_OFFSET UNITYSDK_OFFSET(0x20E96B10)
#define SPINE_TRACKENTRY_GET_SHORTESTROTATION_OFFSET UNITYSDK_OFFSET(0x20E96B20)
#define SPINE_TRACKENTRY_SET_SHORTESTROTATION_OFFSET UNITYSDK_OFFSET(0x20E96B30)
#define SPINE_TRACKENTRY_GET_ISEMPTYANIMATION_OFFSET UNITYSDK_OFFSET(0x20E96B40)
#define SPINE_TRACKENTRY_RESETROTATIONDIRECTIONS_OFFSET UNITYSDK_OFFSET(0x20E96B80)
#define SPINE_TRACKENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E96BC0)
#define SPINE_TRACKENTRY_ALLOWIMMEDIATEQUEUE_OFFSET UNITYSDK_OFFSET(0x20E96BE0)

namespace Spine {
namespace offsets {
struct TrackEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41219u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animation = 0x10u;
    static constexpr ::std::size_t kField_timelinesRotation = 0x18u;
    static constexpr ::std::size_t kField_Interrupt = 0x20u;
    static constexpr ::std::size_t kField_Event = 0x28u;
    static constexpr ::std::size_t kField_mixingFrom = 0x30u;
    static constexpr ::std::size_t kField_Start = 0x38u;
    static constexpr ::std::size_t kField_mixingTo = 0x40u;
    static constexpr ::std::size_t kField_timelineHoldMix = 0x48u;
    static constexpr ::std::size_t kField_previous = 0x50u;
    static constexpr ::std::size_t kField_End = 0x58u;
    static constexpr ::std::size_t kField_Complete = 0x60u;
    static constexpr ::std::size_t kField_timelineMode = 0x68u;
    static constexpr ::std::size_t kField_Dispose = 0x70u;
    static constexpr ::std::size_t kField_next = 0x78u;
    static constexpr ::std::size_t kField_trackLast = 0x80u;
    static constexpr ::std::size_t kField_holdPrevious = 0x84u;
    static constexpr ::std::size_t kField_shortestRotation = 0x85u;
    static constexpr ::std::size_t kField_loop = 0x86u;
    static constexpr ::std::size_t kField_reverse = 0x87u;
    static constexpr ::std::size_t kField_totalAlpha = 0x88u;
    static constexpr ::std::size_t kField_nextAnimationLast = 0x8Cu;
    static constexpr ::std::size_t kField_mixTime = 0x90u;
    static constexpr ::std::size_t kField_interruptAlpha = 0x94u;
    static constexpr ::std::size_t kField_trackIndex = 0x98u;
    static constexpr ::std::size_t kField_mixDuration = 0x9Cu;
    static constexpr ::std::size_t kField_trackTime = 0xA0u;
    static constexpr ::std::size_t kField_eventThreshold = 0xA4u;
    static constexpr ::std::size_t kField_animationStart = 0xA8u;
    static constexpr ::std::size_t kField_timeScale = 0xACu;
    static constexpr ::std::size_t kField_drawOrderThreshold = 0xB0u;
    static constexpr ::std::size_t kField_attachmentThreshold = 0xB4u;
    static constexpr ::std::size_t kField_animationLast = 0xB8u;
    static constexpr ::std::size_t kField_animationEnd = 0xBCu;
    static constexpr ::std::size_t kField_alpha = 0xC0u;
    static constexpr ::std::size_t kField_trackEnd = 0xC4u;
    static constexpr ::std::size_t kField_mixBlend = 0xC8u;
    static constexpr ::std::size_t kField_nextTrackLast = 0xCCu;
    static constexpr ::std::size_t kField_delay = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E96C00u;
    static constexpr ::std::uintptr_t kRva_add_Start = 0x20E96140u;
    static constexpr ::std::uintptr_t kRva_remove_Start = 0x20E961A0u;
    static constexpr ::std::uintptr_t kRva_add_Interrupt = 0x20E96200u;
    static constexpr ::std::uintptr_t kRva_remove_Interrupt = 0x20E96260u;
    static constexpr ::std::uintptr_t kRva_add_End = 0x20E962C0u;
    static constexpr ::std::uintptr_t kRva_remove_End = 0x20E96320u;
    static constexpr ::std::uintptr_t kRva_add_Dispose = 0x20E96380u;
    static constexpr ::std::uintptr_t kRva_remove_Dispose = 0x20E963E0u;
    static constexpr ::std::uintptr_t kRva_add_Complete = 0x20E96440u;
    static constexpr ::std::uintptr_t kRva_remove_Complete = 0x20E964A0u;
    static constexpr ::std::uintptr_t kRva_add_Event = 0x20E96500u;
    static constexpr ::std::uintptr_t kRva_remove_Event = 0x20E96560u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0x20E965C0u;
    static constexpr ::std::uintptr_t kRva_OnInterrupt = 0x20E965E0u;
    static constexpr ::std::uintptr_t kRva_OnEnd = 0x20E96600u;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0x20E96620u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x20E96640u;
    static constexpr ::std::uintptr_t kRva_OnEvent = 0x20E96660u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20E96680u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_get_TrackIndex = 0x20E96750u;
    static constexpr ::std::uintptr_t kRva_get_Animation = 0x20E96760u;
    static constexpr ::std::uintptr_t kRva_get_Loop = 0x20E96770u;
    static constexpr ::std::uintptr_t kRva_set_Loop = 0x20E96780u;
    static constexpr ::std::uintptr_t kRva_get_Delay = 0x20E96790u;
    static constexpr ::std::uintptr_t kRva_set_Delay = 0x20E967A0u;
    static constexpr ::std::uintptr_t kRva_get_TrackTime = 0x20E967B0u;
    static constexpr ::std::uintptr_t kRva_set_TrackTime = 0x20E967C0u;
    static constexpr ::std::uintptr_t kRva_get_TrackEnd = 0x20E967D0u;
    static constexpr ::std::uintptr_t kRva_set_TrackEnd = 0x20E967E0u;
    static constexpr ::std::uintptr_t kRva_get_TrackComplete = 0x20E967F0u;
    static constexpr ::std::uintptr_t kRva_get_AnimationStart = 0x20E96850u;
    static constexpr ::std::uintptr_t kRva_set_AnimationStart = 0x20E96860u;
    static constexpr ::std::uintptr_t kRva_get_AnimationEnd = 0x20E96870u;
    static constexpr ::std::uintptr_t kRva_set_AnimationEnd = 0x20E96880u;
    static constexpr ::std::uintptr_t kRva_get_AnimationLast = 0x20E96890u;
    static constexpr ::std::uintptr_t kRva_set_AnimationLast = 0x20E968A0u;
    static constexpr ::std::uintptr_t kRva_get_AnimationTime = 0x20E968C0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0x20E96970u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0x20E96980u;
    static constexpr ::std::uintptr_t kRva_get_Alpha = 0x20E96990u;
    static constexpr ::std::uintptr_t kRva_set_Alpha = 0x20E969A0u;
    static constexpr ::std::uintptr_t kRva_get_InterruptAlpha = 0x20E969B0u;
    static constexpr ::std::uintptr_t kRva_get_EventThreshold = 0x20E969C0u;
    static constexpr ::std::uintptr_t kRva_set_EventThreshold = 0x20E969D0u;
    static constexpr ::std::uintptr_t kRva_get_AttachmentThreshold = 0x20E969E0u;
    static constexpr ::std::uintptr_t kRva_set_AttachmentThreshold = 0x20E969F0u;
    static constexpr ::std::uintptr_t kRva_get_DrawOrderThreshold = 0x20E96A00u;
    static constexpr ::std::uintptr_t kRva_set_DrawOrderThreshold = 0x20E96A10u;
    static constexpr ::std::uintptr_t kRva_get_Next = 0x20E96A20u;
    static constexpr ::std::uintptr_t kRva_get_Previous = 0x20E96A30u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0x20E96A40u;
    static constexpr ::std::uintptr_t kRva_get_MixTime = 0x20E96A60u;
    static constexpr ::std::uintptr_t kRva_set_MixTime = 0x20E96A70u;
    static constexpr ::std::uintptr_t kRva_get_MixDuration = 0x20E96A80u;
    static constexpr ::std::uintptr_t kRva_set_MixDuration = 0x20E96A90u;
    static constexpr ::std::uintptr_t kRva_get_MixBlend = 0x20E96AA0u;
    static constexpr ::std::uintptr_t kRva_set_MixBlend = 0x20E96AB0u;
    static constexpr ::std::uintptr_t kRva_get_MixingFrom = 0x20E96AC0u;
    static constexpr ::std::uintptr_t kRva_get_MixingTo = 0x20E96AD0u;
    static constexpr ::std::uintptr_t kRva_get_HoldPrevious = 0x20E96AE0u;
    static constexpr ::std::uintptr_t kRva_set_HoldPrevious = 0x20E96AF0u;
    static constexpr ::std::uintptr_t kRva_get_Reverse = 0x20E96B00u;
    static constexpr ::std::uintptr_t kRva_set_Reverse = 0x20E96B10u;
    static constexpr ::std::uintptr_t kRva_get_ShortestRotation = 0x20E96B20u;
    static constexpr ::std::uintptr_t kRva_set_ShortestRotation = 0x20E96B30u;
    static constexpr ::std::uintptr_t kRva_get_IsEmptyAnimation = 0x20E96B40u;
    static constexpr ::std::uintptr_t kRva_ResetRotationDirections = 0x20E96B80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E96BC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AllowImmediateQueue = 0x20E96BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackEntry_TypeDefinitionIndex = 41219u;
#pragma pack(push, 1)
class TrackEntry : public ::Il2CppObject {
public:
    ::Spine::Animation* animation; // 0x10
    ::Il2CppObject* timelinesRotation; // 0x18
    ::Spine::AnimationState__TrackEntryDelegate* Interrupt; // 0x20
    ::Spine::AnimationState__TrackEntryEventDelegate* Event; // 0x28
    ::Spine::TrackEntry* mixingFrom; // 0x30
    ::Spine::AnimationState__TrackEntryDelegate* Start; // 0x38
    ::Spine::TrackEntry* mixingTo; // 0x40
    ::Il2CppObject* timelineHoldMix; // 0x48
    ::Spine::TrackEntry* previous; // 0x50
    ::Spine::AnimationState__TrackEntryDelegate* End; // 0x58
    ::Spine::AnimationState__TrackEntryDelegate* Complete; // 0x60
    ::Il2CppObject* timelineMode; // 0x68
    ::Spine::AnimationState__TrackEntryDelegate* Dispose; // 0x70
    ::Spine::TrackEntry* next; // 0x78
    ::System::Single trackLast; // 0x80
    ::System::Boolean holdPrevious; // 0x84
    ::System::Boolean shortestRotation; // 0x85
    ::System::Boolean loop; // 0x86
    ::System::Boolean reverse; // 0x87
    ::System::Single totalAlpha; // 0x88
    ::System::Single nextAnimationLast; // 0x8C
    ::System::Single mixTime; // 0x90
    ::System::Single interruptAlpha; // 0x94
    ::System::Int32 trackIndex; // 0x98
    ::System::Single mixDuration; // 0x9C
    ::System::Single trackTime; // 0xA0
    ::System::Single eventThreshold; // 0xA4
    ::System::Single animationStart; // 0xA8
    ::System::Single timeScale; // 0xAC
    ::System::Single drawOrderThreshold; // 0xB0
    ::System::Single attachmentThreshold; // 0xB4
    ::System::Single animationLast; // 0xB8
    ::System::Single animationEnd; // 0xBC
    ::System::Single alpha; // 0xC0
    ::System::Single trackEnd; // 0xC4
    ::Spine::MixBlend mixBlend; // 0xC8
    ::System::Single nextTrackLast; // 0xCC
    ::System::Single delay; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E96C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Start = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Start { static constexpr ::std::uintptr_t rva = 0x20E96140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Start"; using Fn = Fn_add_Start; };
    ::System::Void add_Start(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Start = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Start { static constexpr ::std::uintptr_t rva = 0x20E961A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Start"; using Fn = Fn_remove_Start; };
    ::System::Void remove_Start(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Interrupt = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Interrupt { static constexpr ::std::uintptr_t rva = 0x20E96200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Interrupt"; using Fn = Fn_add_Interrupt; };
    ::System::Void add_Interrupt(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_INTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_INTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Interrupt = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Interrupt { static constexpr ::std::uintptr_t rva = 0x20E96260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Interrupt"; using Fn = Fn_remove_Interrupt; };
    ::System::Void remove_Interrupt(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_INTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_INTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_End = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_End { static constexpr ::std::uintptr_t rva = 0x20E962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_End"; using Fn = Fn_add_End; };
    ::System::Void add_End(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_End = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_End { static constexpr ::std::uintptr_t rva = 0x20E96320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_End"; using Fn = Fn_remove_End; };
    ::System::Void remove_End(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Dispose = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Dispose { static constexpr ::std::uintptr_t rva = 0x20E96380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Dispose"; using Fn = Fn_add_Dispose; };
    ::System::Void add_Dispose(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Dispose = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Dispose { static constexpr ::std::uintptr_t rva = 0x20E963E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Dispose"; using Fn = Fn_remove_Dispose; };
    ::System::Void remove_Dispose(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Complete = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_add_Complete { static constexpr ::std::uintptr_t rva = 0x20E96440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Complete"; using Fn = Fn_add_Complete; };
    ::System::Void add_Complete(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Complete = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*);
    struct Hook_remove_Complete { static constexpr ::std::uintptr_t rva = 0x20E964A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Complete"; using Fn = Fn_remove_Complete; };
    ::System::Void remove_Complete(::Spine::AnimationState__TrackEntryDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Event = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*);
    struct Hook_add_Event { static constexpr ::std::uintptr_t rva = 0x20E96500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Event"; using Fn = Fn_add_Event; };
    ::System::Void add_Event(::Spine::AnimationState__TrackEntryEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ADD_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ADD_EVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Event = ::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*);
    struct Hook_remove_Event { static constexpr ::std::uintptr_t rva = 0x20E96560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Event"; using Fn = Fn_remove_Event; };
    ::System::Void remove_Event(::Spine::AnimationState__TrackEntryEventDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_REMOVE_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState__TrackEntryEventDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_REMOVE_EVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0x20E965C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInterrupt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInterrupt { static constexpr ::std::uintptr_t rva = 0x20E965E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInterrupt"; using Fn = Fn_OnInterrupt; };
    ::System::Void OnInterrupt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONINTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONINTERRUPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnd { static constexpr ::std::uintptr_t rva = 0x20E96600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnd"; using Fn = Fn_OnEnd; };
    ::System::Void OnEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0x20E96620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x20E96640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEvent = ::System::Void (*)(void*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_OnEvent { static constexpr ::std::uintptr_t rva = 0x20E96660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEvent"; using Fn = Fn_OnEvent; };
    ::System::Void OnEvent(::Spine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20E96680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TrackIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIndex { static constexpr ::std::uintptr_t rva = 0x20E96750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIndex"; using Fn = Fn_get_TrackIndex; };
    ::System::Int32 get_TrackIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_TRACKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_TRACKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animation = ::Spine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animation { static constexpr ::std::uintptr_t rva = 0x20E96760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animation"; using Fn = Fn_get_Animation; };
    ::Spine::Animation* get_Animation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Loop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Loop { static constexpr ::std::uintptr_t rva = 0x20E96770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Loop"; using Fn = Fn_get_Loop; };
    ::System::Boolean get_Loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Loop { static constexpr ::std::uintptr_t rva = 0x20E96780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Loop"; using Fn = Fn_set_Loop; };
    ::System::Void set_Loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delay { static constexpr ::std::uintptr_t rva = 0x20E96790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delay"; using Fn = Fn_get_Delay; };
    ::System::Single get_Delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Delay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Delay { static constexpr ::std::uintptr_t rva = 0x20E967A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Delay"; using Fn = Fn_set_Delay; };
    ::System::Void set_Delay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_DELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_DELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackTime { static constexpr ::std::uintptr_t rva = 0x20E967B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackTime"; using Fn = Fn_get_TrackTime; };
    ::System::Single get_TrackTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_TRACKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_TRACKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TrackTime { static constexpr ::std::uintptr_t rva = 0x20E967C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackTime"; using Fn = Fn_set_TrackTime; };
    ::System::Void set_TrackTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_TRACKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_TRACKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackEnd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackEnd { static constexpr ::std::uintptr_t rva = 0x20E967D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackEnd"; using Fn = Fn_get_TrackEnd; };
    ::System::Single get_TrackEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_TRACKEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_TRACKEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TrackEnd { static constexpr ::std::uintptr_t rva = 0x20E967E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackEnd"; using Fn = Fn_set_TrackEnd; };
    ::System::Void set_TrackEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_TRACKEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_TRACKEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackComplete = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackComplete { static constexpr ::std::uintptr_t rva = 0x20E967F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackComplete"; using Fn = Fn_get_TrackComplete; };
    ::System::Single get_TrackComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_TRACKCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_TRACKCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimationStart = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationStart { static constexpr ::std::uintptr_t rva = 0x20E96850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationStart"; using Fn = Fn_get_AnimationStart; };
    ::System::Single get_AnimationStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ANIMATIONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ANIMATIONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimationStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AnimationStart { static constexpr ::std::uintptr_t rva = 0x20E96860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimationStart"; using Fn = Fn_set_AnimationStart; };
    ::System::Void set_AnimationStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_ANIMATIONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_ANIMATIONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationEnd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationEnd { static constexpr ::std::uintptr_t rva = 0x20E96870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationEnd"; using Fn = Fn_get_AnimationEnd; };
    ::System::Single get_AnimationEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ANIMATIONEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ANIMATIONEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimationEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AnimationEnd { static constexpr ::std::uintptr_t rva = 0x20E96880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimationEnd"; using Fn = Fn_set_AnimationEnd; };
    ::System::Void set_AnimationEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_ANIMATIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_ANIMATIONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationLast = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationLast { static constexpr ::std::uintptr_t rva = 0x20E96890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationLast"; using Fn = Fn_get_AnimationLast; };
    ::System::Single get_AnimationLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ANIMATIONLAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ANIMATIONLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimationLast = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AnimationLast { static constexpr ::std::uintptr_t rva = 0x20E968A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimationLast"; using Fn = Fn_set_AnimationLast; };
    ::System::Void set_AnimationLast(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_ANIMATIONLAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_ANIMATIONLAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimationTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationTime { static constexpr ::std::uintptr_t rva = 0x20E968C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationTime"; using Fn = Fn_get_AnimationTime; };
    ::System::Single get_AnimationTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ANIMATIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ANIMATIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0x20E96970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0x20E96980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Alpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alpha { static constexpr ::std::uintptr_t rva = 0x20E96990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alpha"; using Fn = Fn_get_Alpha; };
    ::System::Single get_Alpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Alpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Alpha { static constexpr ::std::uintptr_t rva = 0x20E969A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Alpha"; using Fn = Fn_set_Alpha; };
    ::System::Void set_Alpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_ALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_ALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InterruptAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterruptAlpha { static constexpr ::std::uintptr_t rva = 0x20E969B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterruptAlpha"; using Fn = Fn_get_InterruptAlpha; };
    ::System::Single get_InterruptAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_INTERRUPTALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_INTERRUPTALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventThreshold { static constexpr ::std::uintptr_t rva = 0x20E969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventThreshold"; using Fn = Fn_get_EventThreshold; };
    ::System::Single get_EventThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_EVENTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_EVENTTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EventThreshold { static constexpr ::std::uintptr_t rva = 0x20E969D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventThreshold"; using Fn = Fn_set_EventThreshold; };
    ::System::Void set_EventThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_EVENTTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_EVENTTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachmentThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachmentThreshold { static constexpr ::std::uintptr_t rva = 0x20E969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachmentThreshold"; using Fn = Fn_get_AttachmentThreshold; };
    ::System::Single get_AttachmentThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ATTACHMENTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ATTACHMENTTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachmentThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AttachmentThreshold { static constexpr ::std::uintptr_t rva = 0x20E969F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachmentThreshold"; using Fn = Fn_set_AttachmentThreshold; };
    ::System::Void set_AttachmentThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_ATTACHMENTTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_ATTACHMENTTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawOrderThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawOrderThreshold { static constexpr ::std::uintptr_t rva = 0x20E96A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawOrderThreshold"; using Fn = Fn_get_DrawOrderThreshold; };
    ::System::Single get_DrawOrderThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_DRAWORDERTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_DRAWORDERTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawOrderThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DrawOrderThreshold { static constexpr ::std::uintptr_t rva = 0x20E96A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawOrderThreshold"; using Fn = Fn_set_DrawOrderThreshold; };
    ::System::Void set_DrawOrderThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_DRAWORDERTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_DRAWORDERTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Next = ::Spine::TrackEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0x20E96A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::Spine::TrackEntry* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Previous = ::Spine::TrackEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Previous { static constexpr ::std::uintptr_t rva = 0x20E96A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Previous"; using Fn = Fn_get_Previous; };
    ::Spine::TrackEntry* get_Previous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_PREVIOUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_PREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0x20E96A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MixTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixTime { static constexpr ::std::uintptr_t rva = 0x20E96A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixTime"; using Fn = Fn_get_MixTime; };
    ::System::Single get_MixTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_MIXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_MIXTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixTime { static constexpr ::std::uintptr_t rva = 0x20E96A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixTime"; using Fn = Fn_set_MixTime; };
    ::System::Void set_MixTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_MIXTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_MIXTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixDuration { static constexpr ::std::uintptr_t rva = 0x20E96A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixDuration"; using Fn = Fn_get_MixDuration; };
    ::System::Single get_MixDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_MIXDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_MIXDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixDuration { static constexpr ::std::uintptr_t rva = 0x20E96A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixDuration"; using Fn = Fn_set_MixDuration; };
    ::System::Void set_MixDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_MIXDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_MIXDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixBlend = ::Spine::MixBlend (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixBlend { static constexpr ::std::uintptr_t rva = 0x20E96AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixBlend"; using Fn = Fn_get_MixBlend; };
    ::Spine::MixBlend get_MixBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_MIXBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::MixBlend (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_MIXBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixBlend = ::System::Void (*)(void*, ::Spine::MixBlend, const ::MethodInfo*);
    struct Hook_set_MixBlend { static constexpr ::std::uintptr_t rva = 0x20E96AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixBlend"; using Fn = Fn_set_MixBlend; };
    ::System::Void set_MixBlend(::Spine::MixBlend a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_MIXBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::MixBlend, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_MIXBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixingFrom = ::Spine::TrackEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixingFrom { static constexpr ::std::uintptr_t rva = 0x20E96AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixingFrom"; using Fn = Fn_get_MixingFrom; };
    ::Spine::TrackEntry* get_MixingFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_MIXINGFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_MIXINGFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MixingTo = ::Spine::TrackEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixingTo { static constexpr ::std::uintptr_t rva = 0x20E96AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixingTo"; using Fn = Fn_get_MixingTo; };
    ::Spine::TrackEntry* get_MixingTo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_MIXINGTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_MIXINGTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoldPrevious = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldPrevious { static constexpr ::std::uintptr_t rva = 0x20E96AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldPrevious"; using Fn = Fn_get_HoldPrevious; };
    ::System::Boolean get_HoldPrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_HOLDPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_HOLDPREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoldPrevious = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HoldPrevious { static constexpr ::std::uintptr_t rva = 0x20E96AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoldPrevious"; using Fn = Fn_set_HoldPrevious; };
    ::System::Void set_HoldPrevious(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_HOLDPREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_HOLDPREVIOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reverse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reverse { static constexpr ::std::uintptr_t rva = 0x20E96B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reverse"; using Fn = Fn_get_Reverse; };
    ::System::Boolean get_Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_REVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reverse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Reverse { static constexpr ::std::uintptr_t rva = 0x20E96B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reverse"; using Fn = Fn_set_Reverse; };
    ::System::Void set_Reverse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_REVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_REVERSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShortestRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortestRotation { static constexpr ::std::uintptr_t rva = 0x20E96B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortestRotation"; using Fn = Fn_get_ShortestRotation; };
    ::System::Boolean get_ShortestRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_SHORTESTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_SHORTESTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShortestRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShortestRotation { static constexpr ::std::uintptr_t rva = 0x20E96B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortestRotation"; using Fn = Fn_set_ShortestRotation; };
    ::System::Void set_ShortestRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_SET_SHORTESTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_SET_SHORTESTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmptyAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmptyAnimation { static constexpr ::std::uintptr_t rva = 0x20E96B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmptyAnimation"; using Fn = Fn_get_IsEmptyAnimation; };
    ::System::Boolean get_IsEmptyAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_GET_ISEMPTYANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_GET_ISEMPTYANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetRotationDirections = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRotationDirections { static constexpr ::std::uintptr_t rva = 0x20E96B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRotationDirections"; using Fn = Fn_ResetRotationDirections; };
    ::System::Void ResetRotationDirections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_RESETROTATIONDIRECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_RESETROTATIONDIRECTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E96BC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AllowImmediateQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AllowImmediateQueue { static constexpr ::std::uintptr_t rva = 0x20E96BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowImmediateQueue"; using Fn = Fn_AllowImmediateQueue; };
    ::System::Void AllowImmediateQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRACKENTRY_ALLOWIMMEDIATEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRACKENTRY_ALLOWIMMEDIATEQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackEntry) == 0xD8, "TrackEntry size mismatch");
static_assert(offsetof(TrackEntry, animation) == 0x10, "TrackEntry.animation offset mismatch");
static_assert(offsetof(TrackEntry, timelinesRotation) == 0x18, "TrackEntry.timelinesRotation offset mismatch");
static_assert(offsetof(TrackEntry, Interrupt) == 0x20, "TrackEntry.Interrupt offset mismatch");
static_assert(offsetof(TrackEntry, Event) == 0x28, "TrackEntry.Event offset mismatch");
static_assert(offsetof(TrackEntry, mixingFrom) == 0x30, "TrackEntry.mixingFrom offset mismatch");
static_assert(offsetof(TrackEntry, Start) == 0x38, "TrackEntry.Start offset mismatch");
static_assert(offsetof(TrackEntry, mixingTo) == 0x40, "TrackEntry.mixingTo offset mismatch");
static_assert(offsetof(TrackEntry, timelineHoldMix) == 0x48, "TrackEntry.timelineHoldMix offset mismatch");
static_assert(offsetof(TrackEntry, previous) == 0x50, "TrackEntry.previous offset mismatch");
static_assert(offsetof(TrackEntry, End) == 0x58, "TrackEntry.End offset mismatch");
static_assert(offsetof(TrackEntry, Complete) == 0x60, "TrackEntry.Complete offset mismatch");
static_assert(offsetof(TrackEntry, timelineMode) == 0x68, "TrackEntry.timelineMode offset mismatch");
static_assert(offsetof(TrackEntry, Dispose) == 0x70, "TrackEntry.Dispose offset mismatch");
static_assert(offsetof(TrackEntry, next) == 0x78, "TrackEntry.next offset mismatch");
static_assert(offsetof(TrackEntry, trackLast) == 0x80, "TrackEntry.trackLast offset mismatch");
static_assert(offsetof(TrackEntry, holdPrevious) == 0x84, "TrackEntry.holdPrevious offset mismatch");
static_assert(offsetof(TrackEntry, shortestRotation) == 0x85, "TrackEntry.shortestRotation offset mismatch");
static_assert(offsetof(TrackEntry, loop) == 0x86, "TrackEntry.loop offset mismatch");
static_assert(offsetof(TrackEntry, reverse) == 0x87, "TrackEntry.reverse offset mismatch");
static_assert(offsetof(TrackEntry, totalAlpha) == 0x88, "TrackEntry.totalAlpha offset mismatch");
static_assert(offsetof(TrackEntry, nextAnimationLast) == 0x8C, "TrackEntry.nextAnimationLast offset mismatch");
static_assert(offsetof(TrackEntry, mixTime) == 0x90, "TrackEntry.mixTime offset mismatch");
static_assert(offsetof(TrackEntry, interruptAlpha) == 0x94, "TrackEntry.interruptAlpha offset mismatch");
static_assert(offsetof(TrackEntry, trackIndex) == 0x98, "TrackEntry.trackIndex offset mismatch");
static_assert(offsetof(TrackEntry, mixDuration) == 0x9C, "TrackEntry.mixDuration offset mismatch");
static_assert(offsetof(TrackEntry, trackTime) == 0xA0, "TrackEntry.trackTime offset mismatch");
static_assert(offsetof(TrackEntry, eventThreshold) == 0xA4, "TrackEntry.eventThreshold offset mismatch");
static_assert(offsetof(TrackEntry, animationStart) == 0xA8, "TrackEntry.animationStart offset mismatch");
static_assert(offsetof(TrackEntry, timeScale) == 0xAC, "TrackEntry.timeScale offset mismatch");
static_assert(offsetof(TrackEntry, drawOrderThreshold) == 0xB0, "TrackEntry.drawOrderThreshold offset mismatch");
static_assert(offsetof(TrackEntry, attachmentThreshold) == 0xB4, "TrackEntry.attachmentThreshold offset mismatch");
static_assert(offsetof(TrackEntry, animationLast) == 0xB8, "TrackEntry.animationLast offset mismatch");
static_assert(offsetof(TrackEntry, animationEnd) == 0xBC, "TrackEntry.animationEnd offset mismatch");
static_assert(offsetof(TrackEntry, alpha) == 0xC0, "TrackEntry.alpha offset mismatch");
static_assert(offsetof(TrackEntry, trackEnd) == 0xC4, "TrackEntry.trackEnd offset mismatch");
static_assert(offsetof(TrackEntry, mixBlend) == 0xC8, "TrackEntry.mixBlend offset mismatch");
static_assert(offsetof(TrackEntry, nextTrackLast) == 0xCC, "TrackEntry.nextTrackLast offset mismatch");
static_assert(offsetof(TrackEntry, delay) == 0xD0, "TrackEntry.delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
