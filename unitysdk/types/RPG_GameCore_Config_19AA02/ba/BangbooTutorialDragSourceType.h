#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooTutorialDragSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25559u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooTutorialDragSourceType : ::System::Int32 {
    Any = 0,
    Card = 1,
    Cell = 2,
    SpecificCell = 3,
    CombineProduct = 4,
};
static_assert(sizeof(BangbooTutorialDragSourceType) == 0x4, "BangbooTutorialDragSourceType enum size mismatch");
} // namespace RPG::GameCore
