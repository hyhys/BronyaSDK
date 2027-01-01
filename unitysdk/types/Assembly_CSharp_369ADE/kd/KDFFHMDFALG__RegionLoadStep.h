#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDFFHMDFALG__RegionLoadStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63122u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KDFFHMDFALG__RegionLoadStep : ::System::Int32 {
    Begin = 0,
    LoadStage = 1,
    LoadAnchor = 2,
    LoadEntities = 3,
    Finished = 4,
};
static_assert(sizeof(KDFFHMDFALG__RegionLoadStep) == 0x4, "KDFFHMDFALG__RegionLoadStep enum size mismatch");
