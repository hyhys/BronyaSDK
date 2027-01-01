#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct DictationCompletionCause_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DictationCompletionCause : ::System::Int32 {
    Complete = 0,
    AudioQualityFailure = 1,
    Canceled = 2,
    TimeoutExceeded = 3,
    PauseLimitExceeded = 4,
    NetworkFailure = 5,
    MicrophoneUnavailable = 6,
    UnknownError = 7,
};
static_assert(sizeof(DictationCompletionCause) == 0x4, "DictationCompletionCause enum size mismatch");
} // namespace UnityEngine::Windows::Speech
