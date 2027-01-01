#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct SpeechError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpeechError : ::System::Int32 {
    NoError = 0,
    TopicLanguageNotSupported = 1,
    GrammarLanguageMismatch = 2,
    GrammarCompilationFailure = 3,
    AudioQualityFailure = 4,
    PauseLimitExceeded = 5,
    TimeoutExceeded = 6,
    NetworkFailure = 7,
    MicrophoneUnavailable = 8,
    UnknownError = 9,
};
static_assert(sizeof(SpeechError) == 0x4, "SpeechError enum size mismatch");
} // namespace UnityEngine::Windows::Speech
