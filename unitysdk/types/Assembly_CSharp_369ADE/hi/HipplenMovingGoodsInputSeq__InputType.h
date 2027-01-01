#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenMovingGoodsInputSeq__InputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenMovingGoodsInputSeq__InputType : ::System::Int32 {
    Left = 1,
    Up = 2,
    Right = 3,
};
static_assert(sizeof(HipplenMovingGoodsInputSeq__InputType) == 0x4, "HipplenMovingGoodsInputSeq__InputType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
