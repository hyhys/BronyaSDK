#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HipplenBuilderBuffAsset__BuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49100u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenBuilderBuffAsset__BuffType : ::System::Int32 {
    None = 0,
    MultStat = 1,
    AddStat = 2,
    AddTime = 3,
};
static_assert(sizeof(HipplenBuilderBuffAsset__BuffType) == 0x4, "HipplenBuilderBuffAsset__BuffType enum size mismatch");
