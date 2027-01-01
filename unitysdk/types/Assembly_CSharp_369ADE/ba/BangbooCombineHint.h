#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooCombineHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooCombineHint : ::System::Int32 {
    None = 0,
    ProductPreview = 1,
    ProductReady = 2,
    StarUpPreview = 3,
    StarUpReady = 4,
};
static_assert(sizeof(BangbooCombineHint) == 0x4, "BangbooCombineHint enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
