#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EGameDevPhasePage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63666u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EGameDevPhasePage : ::System::Int32 {
    Main = 0,
    Maze = 1,
};
static_assert(sizeof(EGameDevPhasePage) == 0x4, "EGameDevPhasePage enum size mismatch");
} // namespace RPG::Client
