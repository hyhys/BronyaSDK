#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct ConfidenceLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfidenceLevel : ::System::Int32 {
    High = 0,
    Medium = 1,
    Low = 2,
    Rejected = 3,
};
static_assert(sizeof(ConfidenceLevel) == 0x4, "ConfidenceLevel enum size mismatch");
} // namespace UnityEngine::Windows::Speech
