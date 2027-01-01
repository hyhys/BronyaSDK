#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct ReferenceStrictCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53882u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReferenceStrictCheckType : ::System::Byte {
    AlwaysEnable = 0u,
    OnlyEnableWhenDevelopment = 1u,
    OnlyEnableInEditor = 2u,
    AlwaysDisable = 3u,
};
static_assert(sizeof(ReferenceStrictCheckType) == 0x1, "ReferenceStrictCheckType enum size mismatch");
} // namespace RPG
