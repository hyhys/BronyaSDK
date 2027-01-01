#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitFetchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonUnitFetchType : ::System::Int32 {
    All = 0,
    Latest = 1,
    Oldest = 2,
};
static_assert(sizeof(SummonUnitFetchType) == 0x4, "SummonUnitFetchType enum size mismatch");
} // namespace RPG::GameCore
