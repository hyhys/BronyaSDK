#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NullableBool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NullableBool : ::System::Int32 {
    Null = 0,
    True = 1,
    False = 2,
};
static_assert(sizeof(NullableBool) == 0x4, "NullableBool enum size mismatch");
} // namespace RPG::GameCore
