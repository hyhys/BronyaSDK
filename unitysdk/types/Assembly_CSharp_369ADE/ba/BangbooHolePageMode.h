#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct BangbooHolePageMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooHolePageMode : ::System::Int32 {
    Story = 0,
    Infinity = 1,
};
static_assert(sizeof(BangbooHolePageMode) == 0x4, "BangbooHolePageMode enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
