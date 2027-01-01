#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimScrollViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimScrollViewType : ::System::Int32 {
    Normal = 0,
    Manual = 1,
};
static_assert(sizeof(FiveDimScrollViewType) == 0x4, "FiveDimScrollViewType enum size mismatch");
} // namespace RPG::GameCore
