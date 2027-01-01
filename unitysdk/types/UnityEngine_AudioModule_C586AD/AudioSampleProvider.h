#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESAVAILABLE_OFFSET UNITYSDK_OFFSET(0x2156C040)
#define UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESOVERFLOW_OFFSET UNITYSDK_OFFSET(0x2156C070)

namespace UnityEngine::Experimental::Audio {
namespace offsets {
struct AudioSampleProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sampleFramesAvailable = 0x10u;
    static constexpr ::std::size_t kField_sampleFramesOverflow = 0x18u;
    static constexpr ::std::uintptr_t kRva_InvokeSampleFramesAvailable = 0x2156C040u;
    static constexpr ::std::uintptr_t kRva_InvokeSampleFramesOverflow = 0x2156C070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioSampleProvider_TypeDefinitionIndex = 5172u;
#pragma pack(push, 1)
class AudioSampleProvider : public ::Il2CppObject {
public:
    using SampleFramesHandler = ::UnityEngine::Experimental::Audio::AudioSampleProvider__SampleFramesHandler;
    ::UnityEngine::Experimental::Audio::AudioSampleProvider__SampleFramesHandler* sampleFramesAvailable; // 0x10
    ::UnityEngine::Experimental::Audio::AudioSampleProvider__SampleFramesHandler* sampleFramesOverflow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InvokeSampleFramesAvailable = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokeSampleFramesAvailable { static constexpr ::std::uintptr_t rva = 0x2156C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeSampleFramesAvailable"; using Fn = Fn_InvokeSampleFramesAvailable; };
    ::System::Void InvokeSampleFramesAvailable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeSampleFramesOverflow = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokeSampleFramesOverflow { static constexpr ::std::uintptr_t rva = 0x2156C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeSampleFramesOverflow"; using Fn = Fn_InvokeSampleFramesOverflow; };
    ::System::Void InvokeSampleFramesOverflow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_AUDIO_AUDIOSAMPLEPROVIDER_INVOKESAMPLEFRAMESOVERFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioSampleProvider) == 0x20, "AudioSampleProvider size mismatch");
static_assert(offsetof(AudioSampleProvider, sampleFramesAvailable) == 0x10, "AudioSampleProvider.sampleFramesAvailable offset mismatch");
static_assert(offsetof(AudioSampleProvider, sampleFramesOverflow) == 0x18, "AudioSampleProvider.sampleFramesOverflow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Audio
