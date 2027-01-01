#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct StackingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackingType : ::System::Int32 {
    Multiply = 0,
};
static_assert(sizeof(StackingType) == 0x4, "StackingType enum size mismatch");
} // namespace RPG::Client::LittleGame
