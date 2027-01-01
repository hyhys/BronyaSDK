#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET UNITYSDK_OFFSET(0x20EA36E0)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_2 UNITYSDK_OFFSET(0x20EA37D0)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_3 UNITYSDK_OFFSET(0x20EA3920)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATETRANSLATEXYMIX_OFFSET UNITYSDK_OFFSET(0x20EA39B0)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATEROTATEMIX_OFFSET UNITYSDK_OFFSET(0x20EA3A70)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSLATETIMELINEFORBONE_OFFSET UNITYSDK_OFFSET(0x20EA3B20)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSFORMCONSTRAINTTIMELINE_OFFSET UNITYSDK_OFFSET(0x20EA3D50)

namespace Spine::Unity::AnimationTools {
namespace offsets {
struct TimelineExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x20EA36E0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_2 = 0x20EA37D0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_3 = 0x20EA3920u;
    static constexpr ::std::uintptr_t kRva_EvaluateTranslateXYMix = 0x20EA39B0u;
    static constexpr ::std::uintptr_t kRva_EvaluateRotateMix = 0x20EA3A70u;
    static constexpr ::std::uintptr_t kRva_FindTranslateTimelineForBone = 0x20EA3B20u;
    static constexpr ::std::uintptr_t kRva_FindTransformConstraintTimeline = 0x20EA3D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineExtensions_TypeDefinitionIndex = 47014u;
#pragma pack(push, 1)
class TimelineExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Evaluate = ::UnityEngine::Vector2 (*)(::Spine::TranslateTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x20EA36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    static ::UnityEngine::Vector2 Evaluate(::Spine::TranslateTimeline* a1, ::System::Single a2, ::Spine::SkeletonData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::TranslateTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Evaluate_2 = ::UnityEngine::Vector2 (*)(::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_Evaluate_2 { static constexpr ::std::uintptr_t rva = 0x20EA37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_2; };
    static ::UnityEngine::Vector2 Evaluate_2(::Spine::TranslateXTimeline* a1, ::Spine::TranslateYTimeline* a2, ::System::Single a3, ::Spine::SkeletonData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Evaluate_3 = ::System::Single (*)(::Spine::RotateTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_Evaluate_3 { static constexpr ::std::uintptr_t rva = 0x20EA3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_3; };
    static ::System::Single Evaluate_3(::Spine::RotateTimeline* a1, ::System::Single a2, ::Spine::SkeletonData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Spine::RotateTimeline*, ::System::Single, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EvaluateTranslateXYMix = ::UnityEngine::Vector2 (*)(::Spine::TransformConstraintTimeline*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateTranslateXYMix { static constexpr ::std::uintptr_t rva = 0x20EA39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateTranslateXYMix"; using Fn = Fn_EvaluateTranslateXYMix; };
    static ::UnityEngine::Vector2 EvaluateTranslateXYMix(::Spine::TransformConstraintTimeline* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATETRANSLATEXYMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::TransformConstraintTimeline*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATETRANSLATEXYMIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EvaluateRotateMix = ::System::Single (*)(::Spine::TransformConstraintTimeline*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateRotateMix { static constexpr ::std::uintptr_t rva = 0x20EA3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateRotateMix"; using Fn = Fn_EvaluateRotateMix; };
    static ::System::Single EvaluateRotateMix(::Spine::TransformConstraintTimeline* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATEROTATEMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Spine::TransformConstraintTimeline*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATEROTATEMIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindTranslateTimelineForBone = ::Spine::TranslateTimeline* (*)(::Spine::Animation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindTranslateTimelineForBone { static constexpr ::std::uintptr_t rva = 0x20EA3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTranslateTimelineForBone"; using Fn = Fn_FindTranslateTimelineForBone; };
    static ::Spine::TranslateTimeline* FindTranslateTimelineForBone(::Spine::Animation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSLATETIMELINEFORBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TranslateTimeline* (*)(::Spine::Animation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSLATETIMELINEFORBONE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindTransformConstraintTimeline = ::Spine::TransformConstraintTimeline* (*)(::Spine::Animation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindTransformConstraintTimeline { static constexpr ::std::uintptr_t rva = 0x20EA3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTransformConstraintTimeline"; using Fn = Fn_FindTransformConstraintTimeline; };
    static ::Spine::TransformConstraintTimeline* FindTransformConstraintTimeline(::Spine::Animation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSFORMCONSTRAINTTIMELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TransformConstraintTimeline* (*)(::Spine::Animation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSFORMCONSTRAINTTIMELINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineExtensions) == 0x10, "TimelineExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::AnimationTools
