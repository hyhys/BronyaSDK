#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseStoryMoveData.h"

#define RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEWALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE1F0)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct BaseStoryMoveWalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50612u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StopDistCurve = 0x28u;
    static constexpr ::std::size_t kField_TransitionDurationCurve = 0x30u;
    static constexpr ::std::size_t kField_TransitionOffsetCurve = 0x38u;
    static constexpr ::std::size_t kField_WalkStateSlowCurve = 0x40u;
    static constexpr ::std::size_t kField_StopSideCurve = 0x48u;
    static constexpr ::std::size_t kField_StopBackLDist = 0x50u;
    static constexpr ::std::size_t kField_StopBackRDist = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseStoryMoveWalkData_TypeDefinitionIndex = 50612u;
#pragma pack(push, 1)
class BaseStoryMoveWalkData : public ::RPGTools::Timeline::Story::BaseStoryMoveData {
public:
    ::UnityEngine::AnimationCurve* StopDistCurve; // 0x28
    ::UnityEngine::AnimationCurve* TransitionDurationCurve; // 0x30
    ::UnityEngine::AnimationCurve* TransitionOffsetCurve; // 0x38
    ::UnityEngine::AnimationCurve* WalkStateSlowCurve; // 0x40
    ::UnityEngine::AnimationCurve* StopSideCurve; // 0x48
    ::System::Single StopBackLDist; // 0x50
    ::System::Single StopBackRDist; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEWALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_BASESTORYMOVEWALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseStoryMoveWalkData) == 0x58, "BaseStoryMoveWalkData size mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, StopDistCurve) == 0x28, "BaseStoryMoveWalkData.StopDistCurve offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, TransitionDurationCurve) == 0x30, "BaseStoryMoveWalkData.TransitionDurationCurve offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, TransitionOffsetCurve) == 0x38, "BaseStoryMoveWalkData.TransitionOffsetCurve offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, WalkStateSlowCurve) == 0x40, "BaseStoryMoveWalkData.WalkStateSlowCurve offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, StopSideCurve) == 0x48, "BaseStoryMoveWalkData.StopSideCurve offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, StopBackLDist) == 0x50, "BaseStoryMoveWalkData.StopBackLDist offset mismatch");
static_assert(offsetof(BaseStoryMoveWalkData, StopBackRDist) == 0x54, "BaseStoryMoveWalkData.StopBackRDist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
