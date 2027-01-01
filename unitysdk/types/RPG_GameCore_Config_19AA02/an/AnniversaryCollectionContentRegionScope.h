#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionContentRegionScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13096u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnniversaryCollectionContentRegionScope : ::System::Int32 {
    DomesticAndOverseas = 0,
    Domestic = 1,
    Overseas = 2,
};
static_assert(sizeof(AnniversaryCollectionContentRegionScope) == 0x4, "AnniversaryCollectionContentRegionScope enum size mismatch");
} // namespace RPG::GameCore
