#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CompressionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompressionLevel : ::System::Int32 {
    None = 0,
    Fastest = 1,
    Fast = 2,
    Normal = 3,
    High = 4,
    Maximum = 5,
};
static_assert(sizeof(CompressionLevel) == 0x4, "CompressionLevel enum size mismatch");
} // namespace UnityEngine
