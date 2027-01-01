#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextGenerationError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextGenerationError : ::System::Int32 {
    None = 0,
    CustomSizeOnNonDynamicFont = 1,
    CustomStyleOnNonDynamicFont = 2,
    NoFont = 4,
};
static_assert(sizeof(TextGenerationError) == 0x4, "TextGenerationError enum size mismatch");
} // namespace UnityEngine
