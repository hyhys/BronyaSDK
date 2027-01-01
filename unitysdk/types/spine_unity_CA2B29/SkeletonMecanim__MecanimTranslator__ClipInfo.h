#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0x20ECC9B0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonMecanim__MecanimTranslator__ClipInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46942u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interruptingClipInfos = 0x10u;
    static constexpr ::std::size_t kField_nextClipInfos = 0x18u;
    static constexpr ::std::size_t kField_clipInfos = 0x20u;
    static constexpr ::std::size_t kField_stateInfo = 0x28u;
    static constexpr ::std::size_t kField_interruptingClipTimeAddition = 0x4Cu;
    static constexpr ::std::size_t kField_nextStateInfo = 0x50u;
    static constexpr ::std::size_t kField_isLastFrameOfInterruption = 0x74u;
    static constexpr ::std::size_t kField_isInterruptionActive = 0x75u;
    static constexpr ::std::size_t kField_clipInfoCount = 0x78u;
    static constexpr ::std::size_t kField_nextClipInfoCount = 0x7Cu;
    static constexpr ::std::size_t kField_interruptingClipInfoCount = 0x80u;
    static constexpr ::std::size_t kField_interruptingStateInfo = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ECC9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonMecanim__MecanimTranslator__ClipInfos_TypeDefinitionIndex = 46942u;
#pragma pack(push, 1)
class SkeletonMecanim__MecanimTranslator__ClipInfos : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::AnimatorClipInfo>* interruptingClipInfos; // 0x10
    ::Il2CppList<::UnityEngine::AnimatorClipInfo>* nextClipInfos; // 0x18
    ::Il2CppList<::UnityEngine::AnimatorClipInfo>* clipInfos; // 0x20
    ::UnityEngine::AnimatorStateInfo stateInfo; // 0x28
    ::System::Single interruptingClipTimeAddition; // 0x4C
    ::UnityEngine::AnimatorStateInfo nextStateInfo; // 0x50
    ::System::Boolean isLastFrameOfInterruption; // 0x74
    ::System::Boolean isInterruptionActive; // 0x75
    ::std::uint8_t _pad_0x76[0x2];
    ::System::Int32 clipInfoCount; // 0x78
    ::System::Int32 nextClipInfoCount; // 0x7C
    ::System::Int32 interruptingClipInfoCount; // 0x80
    ::UnityEngine::AnimatorStateInfo interruptingStateInfo; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ECC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonMecanim__MecanimTranslator__ClipInfos) == 0xA8, "SkeletonMecanim__MecanimTranslator__ClipInfos size mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, interruptingClipInfos) == 0x10, "SkeletonMecanim__MecanimTranslator__ClipInfos.interruptingClipInfos offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, nextClipInfos) == 0x18, "SkeletonMecanim__MecanimTranslator__ClipInfos.nextClipInfos offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, clipInfos) == 0x20, "SkeletonMecanim__MecanimTranslator__ClipInfos.clipInfos offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, stateInfo) == 0x28, "SkeletonMecanim__MecanimTranslator__ClipInfos.stateInfo offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, interruptingClipTimeAddition) == 0x4C, "SkeletonMecanim__MecanimTranslator__ClipInfos.interruptingClipTimeAddition offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, nextStateInfo) == 0x50, "SkeletonMecanim__MecanimTranslator__ClipInfos.nextStateInfo offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, isLastFrameOfInterruption) == 0x74, "SkeletonMecanim__MecanimTranslator__ClipInfos.isLastFrameOfInterruption offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, isInterruptionActive) == 0x75, "SkeletonMecanim__MecanimTranslator__ClipInfos.isInterruptionActive offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, clipInfoCount) == 0x78, "SkeletonMecanim__MecanimTranslator__ClipInfos.clipInfoCount offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, nextClipInfoCount) == 0x7C, "SkeletonMecanim__MecanimTranslator__ClipInfos.nextClipInfoCount offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, interruptingClipInfoCount) == 0x80, "SkeletonMecanim__MecanimTranslator__ClipInfos.interruptingClipInfoCount offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator__ClipInfos, interruptingStateInfo) == 0x84, "SkeletonMecanim__MecanimTranslator__ClipInfos.interruptingStateInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
