#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ANIMATIONPLAYABLEASSETUPGRADE_CONVERTROTATIONTOEULER_OFFSET UNITYSDK_OFFSET(0x21524120)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationPlayableAsset__AnimationPlayableAssetUpgrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ConvertRotationToEuler = 0x21524120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPlayableAsset__AnimationPlayableAssetUpgrade_TypeDefinitionIndex = 40361u;
#pragma pack(push, 1)
class AnimationPlayableAsset__AnimationPlayableAssetUpgrade : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ConvertRotationToEuler = ::System::Void (*)(::UnityEngine::Timeline::AnimationPlayableAsset*, const ::MethodInfo*);
    struct Hook_ConvertRotationToEuler { static constexpr ::std::uintptr_t rva = 0x21524120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationToEuler"; using Fn = Fn_ConvertRotationToEuler; };
    static ::System::Void ConvertRotationToEuler(::UnityEngine::Timeline::AnimationPlayableAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ANIMATIONPLAYABLEASSETUPGRADE_CONVERTROTATIONTOEULER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::AnimationPlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ANIMATIONPLAYABLEASSETUPGRADE_CONVERTROTATIONTOEULER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPlayableAsset__AnimationPlayableAssetUpgrade) == 0x10, "AnimationPlayableAsset__AnimationPlayableAssetUpgrade size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
