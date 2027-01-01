#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDMANGCKPFO__RegionStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDMANGCKPFO__RegionStrategy : ::System::Int32 {
    None = 0,
    ShowAll = 1,
    ShowSpecific = 2,
};
static_assert(sizeof(IDMANGCKPFO__RegionStrategy) == 0x4, "IDMANGCKPFO__RegionStrategy enum size mismatch");
