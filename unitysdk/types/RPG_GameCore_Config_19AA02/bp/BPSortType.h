#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BPSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPSortType : ::System::Int32 {
    Stack = 0,
    Queue = 1,
    SpecialFirstStack = 2,
};
static_assert(sizeof(BPSortType) == 0x4, "BPSortType enum size mismatch");
} // namespace RPG::GameCore
