#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF2290)

namespace RPG::Client {
namespace offsets {
struct AnimationClipMotionParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76604u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clip = 0x0u;
    static constexpr ::std::size_t kField_StateName = 0x8u;
    static constexpr ::std::size_t kField_ClipName = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_MotionCurveX = 0x20u;
    static constexpr ::std::size_t kField_MotionCurveY = 0x28u;
    static constexpr ::std::size_t kField_MotionCurveZ = 0x30u;
    static constexpr ::std::size_t kField_MotionVelocity = 0x38u;
    static constexpr ::std::size_t kField_MotionFitVec = 0x44u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF2290u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationClipMotionParams_TypeDefinitionIndex = 76604u;
#pragma pack(push, 1)
struct AnimationClipMotionParams {
    ::UnityEngine::AnimationClip* Clip; // 0x0
    ::System::String* StateName; // 0x8
    ::System::String* ClipName; // 0x10
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* MotionCurveX; // 0x20
    ::UnityEngine::AnimationCurve* MotionCurveY; // 0x28
    ::UnityEngine::AnimationCurve* MotionCurveZ; // 0x30
    ::UnityEngine::Vector3 MotionVelocity; // 0x38
    ::UnityEngine::Vector3 MotionFitVec; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF2290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationClipMotionParams) == 0x50, "AnimationClipMotionParams size mismatch");
static_assert(offsetof(AnimationClipMotionParams, Clip) == 0x0, "AnimationClipMotionParams.Clip offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, StateName) == 0x8, "AnimationClipMotionParams.StateName offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, ClipName) == 0x10, "AnimationClipMotionParams.ClipName offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, Duration) == 0x18, "AnimationClipMotionParams.Duration offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, MotionCurveX) == 0x20, "AnimationClipMotionParams.MotionCurveX offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, MotionCurveY) == 0x28, "AnimationClipMotionParams.MotionCurveY offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, MotionCurveZ) == 0x30, "AnimationClipMotionParams.MotionCurveZ offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, MotionVelocity) == 0x38, "AnimationClipMotionParams.MotionVelocity offset mismatch");
static_assert(offsetof(AnimationClipMotionParams, MotionFitVec) == 0x44, "AnimationClipMotionParams.MotionFitVec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
