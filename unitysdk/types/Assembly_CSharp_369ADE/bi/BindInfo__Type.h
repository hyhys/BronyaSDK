#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct BindInfo__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50410u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindInfo__Type : ::System::Int32 {
    TrackBinding = 1,
    ClipExpose = 2,
    ClipField = 4,
};
static_assert(sizeof(BindInfo__Type) == 0x4, "BindInfo__Type enum size mismatch");
} // namespace RPGTools::Timeline
