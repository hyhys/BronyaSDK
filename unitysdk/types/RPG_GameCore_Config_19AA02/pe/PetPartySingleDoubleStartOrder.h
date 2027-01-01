#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetPartySingleDoubleStartOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18337u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetPartySingleDoubleStartOrder : ::System::Int32 {
    DoubleFirst = 0,
    SingleFirst = 1,
};
static_assert(sizeof(PetPartySingleDoubleStartOrder) == 0x4, "PetPartySingleDoubleStartOrder enum size mismatch");
} // namespace RPG::GameCore
