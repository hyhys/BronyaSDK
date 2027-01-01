#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9D1A0)

namespace Spine::Unity::Playables {
namespace offsets {
struct SpineAnimationStateBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47764u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timelineClip = 0x10u;
    static constexpr ::std::size_t kField_animationReference = 0x18u;
    static constexpr ::std::size_t kField_loop = 0x20u;
    static constexpr ::std::size_t kField_customDuration = 0x21u;
    static constexpr ::std::size_t kField_useBlendDuration = 0x22u;
    static constexpr ::std::size_t kField_isInitialized = 0x23u;
    static constexpr ::std::size_t kField_mixDuration = 0x24u;
    static constexpr ::std::size_t kField_holdPrevious = 0x28u;
    static constexpr ::std::size_t kField_dontPauseWithDirector = 0x29u;
    static constexpr ::std::size_t kField_dontEndWithClip = 0x2Au;
    static constexpr ::std::size_t kField_endMixOutDuration = 0x2Cu;
    static constexpr ::std::size_t kField_attachmentThreshold = 0x30u;
    static constexpr ::std::size_t kField_eventThreshold = 0x34u;
    static constexpr ::std::size_t kField_drawOrderThreshold = 0x38u;
    static constexpr ::std::size_t kField_alpha = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAnimationStateBehaviour_TypeDefinitionIndex = 47764u;
#pragma pack(push, 1)
class SpineAnimationStateBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Timeline::TimelineClip* timelineClip; // 0x10
    ::Spine::Unity::AnimationReferenceAsset* animationReference; // 0x18
    ::System::Boolean loop; // 0x20
    ::System::Boolean customDuration; // 0x21
    ::System::Boolean useBlendDuration; // 0x22
    ::System::Boolean isInitialized; // 0x23
    ::System::Single mixDuration; // 0x24
    ::System::Boolean holdPrevious; // 0x28
    ::System::Boolean dontPauseWithDirector; // 0x29
    ::System::Boolean dontEndWithClip; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single endMixOutDuration; // 0x2C
    ::System::Single attachmentThreshold; // 0x30
    ::System::Single eventThreshold; // 0x34
    ::System::Single drawOrderThreshold; // 0x38
    ::System::Single alpha; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SPINEANIMATIONSTATEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAnimationStateBehaviour) == 0x40, "SpineAnimationStateBehaviour size mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, timelineClip) == 0x10, "SpineAnimationStateBehaviour.timelineClip offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, animationReference) == 0x18, "SpineAnimationStateBehaviour.animationReference offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, loop) == 0x20, "SpineAnimationStateBehaviour.loop offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, customDuration) == 0x21, "SpineAnimationStateBehaviour.customDuration offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, useBlendDuration) == 0x22, "SpineAnimationStateBehaviour.useBlendDuration offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, isInitialized) == 0x23, "SpineAnimationStateBehaviour.isInitialized offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, mixDuration) == 0x24, "SpineAnimationStateBehaviour.mixDuration offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, holdPrevious) == 0x28, "SpineAnimationStateBehaviour.holdPrevious offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, dontPauseWithDirector) == 0x29, "SpineAnimationStateBehaviour.dontPauseWithDirector offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, dontEndWithClip) == 0x2A, "SpineAnimationStateBehaviour.dontEndWithClip offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, endMixOutDuration) == 0x2C, "SpineAnimationStateBehaviour.endMixOutDuration offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, attachmentThreshold) == 0x30, "SpineAnimationStateBehaviour.attachmentThreshold offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, eventThreshold) == 0x34, "SpineAnimationStateBehaviour.eventThreshold offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, drawOrderThreshold) == 0x38, "SpineAnimationStateBehaviour.drawOrderThreshold offset mismatch");
static_assert(offsetof(SpineAnimationStateBehaviour, alpha) == 0x3C, "SpineAnimationStateBehaviour.alpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
