#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MNJPAPJDIHC__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43100u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MNJPAPJDIHC__Section : ::System::Int32 {
    DependencyTable = 0,
    AssetTable = 1,
    AssetHashGTable = 2,
    AssetHashCheckTable = 3,
    SectionCount = 4,
};
static_assert(sizeof(MNJPAPJDIHC__Section) == 0x4, "MNJPAPJDIHC__Section enum size mismatch");
