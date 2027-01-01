#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EngineCurves_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44548u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurvatureToRoadOffsetBlendCurve = 0x0u;
    static constexpr ::std::size_t kField_CurvatureToMaxSpeedRatioCurve = 0x8u;
    static constexpr ::std::size_t kField_CurvatureToSpeedDirectionTurnSpeedRatioCurve = 0x10u;
    static constexpr ::std::size_t kField_SpeedDirectionTurnSpeedRatioCurve = 0x18u;
    static constexpr ::std::size_t kField_RotationTurnSpeedRatioCurve = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineCurves_TypeDefinitionIndex = 44548u;
#pragma pack(push, 1)
struct EngineCurves {
    ::UnityEngine::AnimationCurve* CurvatureToRoadOffsetBlendCurve; // 0x0
    ::UnityEngine::AnimationCurve* CurvatureToMaxSpeedRatioCurve; // 0x8
    ::UnityEngine::AnimationCurve* CurvatureToSpeedDirectionTurnSpeedRatioCurve; // 0x10
    ::UnityEngine::AnimationCurve* SpeedDirectionTurnSpeedRatioCurve; // 0x18
    ::UnityEngine::AnimationCurve* RotationTurnSpeedRatioCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineCurves) == 0x28, "EngineCurves size mismatch");
static_assert(offsetof(EngineCurves, CurvatureToRoadOffsetBlendCurve) == 0x0, "EngineCurves.CurvatureToRoadOffsetBlendCurve offset mismatch");
static_assert(offsetof(EngineCurves, CurvatureToMaxSpeedRatioCurve) == 0x8, "EngineCurves.CurvatureToMaxSpeedRatioCurve offset mismatch");
static_assert(offsetof(EngineCurves, CurvatureToSpeedDirectionTurnSpeedRatioCurve) == 0x10, "EngineCurves.CurvatureToSpeedDirectionTurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(EngineCurves, SpeedDirectionTurnSpeedRatioCurve) == 0x18, "EngineCurves.SpeedDirectionTurnSpeedRatioCurve offset mismatch");
static_assert(offsetof(EngineCurves, RotationTurnSpeedRatioCurve) == 0x20, "EngineCurves.RotationTurnSpeedRatioCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
