#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO::Compression {
namespace offsets {
struct CompressionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompressionLevel : ::System::Int32 {
    Optimal = 0,
    Fastest = 1,
    NoCompression = 2,
};
static_assert(sizeof(CompressionLevel) == 0x4, "CompressionLevel enum size mismatch");
} // namespace System::IO::Compression
