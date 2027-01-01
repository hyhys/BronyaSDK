#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GJJCGMJMGMF__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GJJCGMJMGMF__Section : ::System::Int32 {
    BlockInfo = 0,
    DependencyTable = 1,
    AsbTable = 2,
    AssetHashGTable = 3,
    AssetHashCheckTable = 4,
    AssetHash2BundleIndexTable = 5,
    UnusedAssetHashGTable = 6,
    UnusedAssetHashCheckTable = 7,
    SectionCount = 8,
};
static_assert(sizeof(GJJCGMJMGMF__Section) == 0x4, "GJJCGMJMGMF__Section enum size mismatch");
