#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::Compression {
namespace offsets {
struct CompressionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompressionMode : ::System::Int32 {
    Decompress = 0,
    Compress = 1,
};
static_assert(sizeof(CompressionMode) == 0x4, "CompressionMode enum size mismatch");
} // namespace System::IO::Compression
