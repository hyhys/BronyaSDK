#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROTATIONSTOEULER_OFFSET UNITYSDK_OFFSET(0x21529AD0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROOTMOTION_OFFSET UNITYSDK_OFFSET(0x21529CB0)
#define UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTINFINITETRACK_OFFSET UNITYSDK_OFFSET(0x21529D10)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationTrack__AnimationTrackUpgrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40369u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ConvertRotationsToEuler = 0x21529AD0u;
    static constexpr ::std::uintptr_t kRva_ConvertRootMotion = 0x21529CB0u;
    static constexpr ::std::uintptr_t kRva_ConvertInfiniteTrack = 0x21529D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationTrack__AnimationTrackUpgrade_TypeDefinitionIndex = 40369u;
#pragma pack(push, 1)
class AnimationTrack__AnimationTrackUpgrade : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ConvertRotationsToEuler = ::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*);
    struct Hook_ConvertRotationsToEuler { static constexpr ::std::uintptr_t rva = 0x21529AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRotationsToEuler"; using Fn = Fn_ConvertRotationsToEuler; };
    static ::System::Void ConvertRotationsToEuler(::UnityEngine::Timeline::AnimationTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROTATIONSTOEULER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROTATIONSTOEULER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertRootMotion = ::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*);
    struct Hook_ConvertRootMotion { static constexpr ::std::uintptr_t rva = 0x21529CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRootMotion"; using Fn = Fn_ConvertRootMotion; };
    static ::System::Void ConvertRootMotion(::UnityEngine::Timeline::AnimationTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROOTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTROOTMOTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertInfiniteTrack = ::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*);
    struct Hook_ConvertInfiniteTrack { static constexpr ::std::uintptr_t rva = 0x21529D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertInfiniteTrack"; using Fn = Fn_ConvertInfiniteTrack; };
    static ::System::Void ConvertInfiniteTrack(::UnityEngine::Timeline::AnimationTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTINFINITETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::AnimationTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONTRACK_ANIMATIONTRACKUPGRADE_CONVERTINFINITETRACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationTrack__AnimationTrackUpgrade) == 0x10, "AnimationTrack__AnimationTrackUpgrade size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
