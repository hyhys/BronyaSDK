#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct CarShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CarShowType : ::System::Int32 {
    InWorld = 0,
    Display = 1,
    InWorkLine = 2,
};
static_assert(sizeof(CarShowType) == 0x4, "CarShowType enum size mismatch");
} // namespace RPG::Client::B51Racing
