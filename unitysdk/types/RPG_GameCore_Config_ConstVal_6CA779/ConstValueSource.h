#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::ConstValueMapping {
namespace offsets {
struct ConstValueSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConstValueSource : ::System::Int32 {
    None = 0,
    ClientTable = 1,
    CommonTable = 2,
};
static_assert(sizeof(ConstValueSource) == 0x4, "ConstValueSource enum size mismatch");
} // namespace RPG::GameCore::ConstValueMapping
