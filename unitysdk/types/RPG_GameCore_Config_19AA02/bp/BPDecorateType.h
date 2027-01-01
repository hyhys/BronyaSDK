#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BPDecorateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPDecorateType : ::System::Int32 {
    All = 0,
    OnlyWhenGain = 1,
    OnlyWhenCost = 2,
};
static_assert(sizeof(BPDecorateType) == 0x4, "BPDecorateType enum size mismatch");
} // namespace RPG::GameCore
