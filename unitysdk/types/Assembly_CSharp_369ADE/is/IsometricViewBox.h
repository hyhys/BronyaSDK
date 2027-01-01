#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct IsometricViewBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IsometricViewBox : ::System::Int32 {
    None = 0,
    Side1Trigger = 1,
    Side2Trigger = 2,
    Side1To = 3,
    Side2To = 4,
    Side1Except = 5,
    Side2Except = 6,
    Side1From = 7,
    Side2From = 8,
};
static_assert(sizeof(IsometricViewBox) == 0x4, "IsometricViewBox enum size mismatch");
} // namespace RPG::Client::Prop
