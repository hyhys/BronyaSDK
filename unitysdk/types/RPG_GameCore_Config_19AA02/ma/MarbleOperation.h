#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleOperation : ::System::Int32 {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Set = 3,
};
static_assert(sizeof(MarbleOperation) == 0x4, "MarbleOperation enum size mismatch");
} // namespace RPG::GameCore
