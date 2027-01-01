#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEEXTENSIONS_SETANIMATEDPROPERTIESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21560B80)

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationPlayableExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetAnimatedPropertiesInternal = 0x21560B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPlayableExtensions_TypeDefinitionIndex = 5772u;
#pragma pack(push, 1)
class AnimationPlayableExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetAnimatedPropertiesInternal = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_SetAnimatedPropertiesInternal { static constexpr ::std::uintptr_t rva = 0x21560B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatedPropertiesInternal"; using Fn = Fn_SetAnimatedPropertiesInternal; };
    static ::System::Void SetAnimatedPropertiesInternal(::UnityEngine::Playables::PlayableHandle* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEEXTENSIONS_SETANIMATEDPROPERTIESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEEXTENSIONS_SETANIMATEDPROPERTIESINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPlayableExtensions) == 0x10, "AnimationPlayableExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
