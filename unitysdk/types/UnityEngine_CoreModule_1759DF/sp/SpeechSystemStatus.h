#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct SpeechSystemStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4443u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpeechSystemStatus : ::System::Int32 {
    Stopped = 0,
    Running = 1,
    Failed = 2,
};
static_assert(sizeof(SpeechSystemStatus) == 0x4, "SpeechSystemStatus enum size mismatch");
} // namespace UnityEngine::Windows::Speech
