#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyOrderStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyOrderStatus : ::System::Int32 {
    None = 0,
    OrderDoing = 1,
    OrderFinish = 2,
    OrderClose = 3,
};
static_assert(sizeof(AlleyOrderStatus) == 0x4, "AlleyOrderStatus enum size mismatch");
} // namespace RPG::Client
