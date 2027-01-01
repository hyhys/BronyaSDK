#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13099u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnniversaryCollectionGroupType : ::System::Int32 {
    None = 0,
    First = 1,
    Second = 2,
    Third = 3,
};
static_assert(sizeof(AnniversaryCollectionGroupType) == 0x4, "AnniversaryCollectionGroupType enum size mismatch");
} // namespace RPG::GameCore
