#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EFLBCBOICIE__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43076u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EFLBCBOICIE__Section : ::System::Int32 {
    BlockInfo = 0,
    DependencyTable = 1,
    AsbTable = 2,
    AssetShortNameHash2BundleIndexTable = 3,
    UnusedAssetShortNameHashTable = 4,
    SectionCount = 5,
};
static_assert(sizeof(EFLBCBOICIE__Section) == 0x4, "EFLBCBOICIE__Section enum size mismatch");
