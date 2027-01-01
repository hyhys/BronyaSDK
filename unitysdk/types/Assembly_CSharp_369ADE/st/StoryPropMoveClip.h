#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryPropMoveClip__ESpeedMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF80A0)
#define RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDF7F00)
#define RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDF7F10)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryPropMoveClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50254u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_SpeedMode = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x24u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_MoveUseCustomCurve = 0x2Cu;
    static constexpr ::std::size_t kField_MoveCustomCurve = 0x30u;
    static constexpr ::std::size_t kField_UseBezierPath = 0x38u;
    static constexpr ::std::size_t kField_BezierPathPoints = 0x40u;
    static constexpr ::std::size_t kField_OverrideRotationByBezierPath = 0x48u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x50u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x58u;
    static constexpr ::std::size_t kField_ChangeScale = 0x60u;
    static constexpr ::std::size_t kField_TargetScale = 0x64u;
    static constexpr ::std::size_t kField_ScaleUseCustomCurve = 0x70u;
    static constexpr ::std::size_t kField_ScaleCustomCurve = 0x78u;
    static constexpr ::std::size_t kField_ChangeRotation = 0x80u;
    static constexpr ::std::size_t kField_TargetRotation = 0x84u;
    static constexpr ::std::size_t kField_RotationUseCustomCurve = 0x90u;
    static constexpr ::std::size_t kField_RotationCustomCurve = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF80A0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDF7F00u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDF7F10u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryPropMoveClip_TypeDefinitionIndex = 50254u;
#pragma pack(push, 1)
class StoryPropMoveClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using ESpeedMode = ::RPGTools::Timeline::StoryPropMoveClip__ESpeedMode;
    ::System::String* CharacterUniqueName; // 0x18
    ::RPGTools::Timeline::StoryPropMoveClip__ESpeedMode SpeedMode; // 0x20
    ::System::Single Speed; // 0x24
    ::System::Single Duration; // 0x28
    ::System::Boolean MoveUseCustomCurve; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::AnimationCurve* MoveCustomCurve; // 0x30
    ::System::Boolean UseBezierPath; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* BezierPathPoints; // 0x40
    ::System::Boolean OverrideRotationByBezierPath; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* TargetAreaName; // 0x50
    ::System::String* TargetAnchorName; // 0x58
    ::System::Boolean ChangeScale; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector3 TargetScale; // 0x64
    ::System::Boolean ScaleUseCustomCurve; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::AnimationCurve* ScaleCustomCurve; // 0x78
    ::System::Boolean ChangeRotation; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Vector3 TargetRotation; // 0x84
    ::System::Boolean RotationUseCustomCurve; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::AnimationCurve* RotationCustomCurve; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDF7F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDF7F10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYPROPMOVECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryPropMoveClip) == 0xA0, "StoryPropMoveClip size mismatch");
static_assert(offsetof(StoryPropMoveClip, CharacterUniqueName) == 0x18, "StoryPropMoveClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(StoryPropMoveClip, SpeedMode) == 0x20, "StoryPropMoveClip.SpeedMode offset mismatch");
static_assert(offsetof(StoryPropMoveClip, Speed) == 0x24, "StoryPropMoveClip.Speed offset mismatch");
static_assert(offsetof(StoryPropMoveClip, Duration) == 0x28, "StoryPropMoveClip.Duration offset mismatch");
static_assert(offsetof(StoryPropMoveClip, MoveUseCustomCurve) == 0x2C, "StoryPropMoveClip.MoveUseCustomCurve offset mismatch");
static_assert(offsetof(StoryPropMoveClip, MoveCustomCurve) == 0x30, "StoryPropMoveClip.MoveCustomCurve offset mismatch");
static_assert(offsetof(StoryPropMoveClip, UseBezierPath) == 0x38, "StoryPropMoveClip.UseBezierPath offset mismatch");
static_assert(offsetof(StoryPropMoveClip, BezierPathPoints) == 0x40, "StoryPropMoveClip.BezierPathPoints offset mismatch");
static_assert(offsetof(StoryPropMoveClip, OverrideRotationByBezierPath) == 0x48, "StoryPropMoveClip.OverrideRotationByBezierPath offset mismatch");
static_assert(offsetof(StoryPropMoveClip, TargetAreaName) == 0x50, "StoryPropMoveClip.TargetAreaName offset mismatch");
static_assert(offsetof(StoryPropMoveClip, TargetAnchorName) == 0x58, "StoryPropMoveClip.TargetAnchorName offset mismatch");
static_assert(offsetof(StoryPropMoveClip, ChangeScale) == 0x60, "StoryPropMoveClip.ChangeScale offset mismatch");
static_assert(offsetof(StoryPropMoveClip, TargetScale) == 0x64, "StoryPropMoveClip.TargetScale offset mismatch");
static_assert(offsetof(StoryPropMoveClip, ScaleUseCustomCurve) == 0x70, "StoryPropMoveClip.ScaleUseCustomCurve offset mismatch");
static_assert(offsetof(StoryPropMoveClip, ScaleCustomCurve) == 0x78, "StoryPropMoveClip.ScaleCustomCurve offset mismatch");
static_assert(offsetof(StoryPropMoveClip, ChangeRotation) == 0x80, "StoryPropMoveClip.ChangeRotation offset mismatch");
static_assert(offsetof(StoryPropMoveClip, TargetRotation) == 0x84, "StoryPropMoveClip.TargetRotation offset mismatch");
static_assert(offsetof(StoryPropMoveClip, RotationUseCustomCurve) == 0x90, "StoryPropMoveClip.RotationUseCustomCurve offset mismatch");
static_assert(offsetof(StoryPropMoveClip, RotationCustomCurve) == 0x98, "StoryPropMoveClip.RotationCustomCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
