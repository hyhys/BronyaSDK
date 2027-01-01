#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing::PDF417::Internal {
namespace offsets {
struct Compaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Compaction : ::System::Int32 {
    AUTO = 0,
    TEXT = 1,
    BYTE_ = 2,
    NUMERIC = 3,
};
static_assert(sizeof(Compaction) == 0x4, "Compaction enum size mismatch");
} // namespace ZXing::PDF417::Internal
