#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantCustomerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantCustomerType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Special = 2,
};
static_assert(sizeof(RestaurantCustomerType) == 0x4, "RestaurantCustomerType enum size mismatch");
} // namespace RPG::GameCore
