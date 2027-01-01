#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct SimulateInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44668u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimulateInputType : ::System::Int32 {
    Invalid = 0,
    Swap = 1,
    Prop = 2,
};
static_assert(sizeof(SimulateInputType) == 0x4, "SimulateInputType enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
