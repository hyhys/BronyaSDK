#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AUDIO_AUDIOPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEAUDIOOUTPUT_OFFSET UNITYSDK_OFFSET(0x2156B7C0)

namespace UnityEngine::Audio {
namespace offsets {
struct AudioPlayableGraphExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InternalCreateAudioOutput = 0x2156B7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioPlayableGraphExtensions_TypeDefinitionIndex = 5170u;
#pragma pack(push, 1)
class AudioPlayableGraphExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InternalCreateAudioOutput = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_InternalCreateAudioOutput { static constexpr ::std::uintptr_t rva = 0x2156B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreateAudioOutput"; using Fn = Fn_InternalCreateAudioOutput; };
    static ::System::Boolean InternalCreateAudioOutput(::UnityEngine::Playables::PlayableGraph* a1, ::System::String* a2, ::UnityEngine::Playables::PlayableOutputHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIO_AUDIOPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEAUDIOOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIO_AUDIOPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEAUDIOOUTPUT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioPlayableGraphExtensions) == 0x10, "AudioPlayableGraphExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Audio
