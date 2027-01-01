#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEANIMATIONOUTPUT_OFFSET UNITYSDK_OFFSET(0x21560B90)

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationPlayableGraphExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InternalCreateAnimationOutput = 0x21560B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPlayableGraphExtensions_TypeDefinitionIndex = 5773u;
#pragma pack(push, 1)
class AnimationPlayableGraphExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InternalCreateAnimationOutput = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_InternalCreateAnimationOutput { static constexpr ::std::uintptr_t rva = 0x21560B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreateAnimationOutput"; using Fn = Fn_InternalCreateAnimationOutput; };
    static ::System::Boolean InternalCreateAnimationOutput(::UnityEngine::Playables::PlayableGraph* a1, ::System::String* a2, ::UnityEngine::Playables::PlayableOutputHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEANIMATIONOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEANIMATIONOUTPUT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPlayableGraphExtensions) == 0x10, "AnimationPlayableGraphExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
