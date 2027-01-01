#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SynthesizerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SynthesizerType : ::System::Int32 {
    Blend = 0,
    Additive = 1,
};
static_assert(sizeof(SynthesizerType) == 0x4, "SynthesizerType enum size mismatch");
} // namespace UnityEngine::Rendering
