#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CompressionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompressionType : ::System::Int32 {
    None = 0,
    Lzma = 1,
    Lz4 = 2,
    Lz4HC = 3,
    Lzzham = 4,
    Lz4MHY = 5,
    Oodle = 6,
    OodleEncrypted = 7,
};
static_assert(sizeof(CompressionType) == 0x4, "CompressionType enum size mismatch");
} // namespace UnityEngine
