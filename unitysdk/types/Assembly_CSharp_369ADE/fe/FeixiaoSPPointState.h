#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FeixiaoSPPointState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeixiaoSPPointState : ::System::Int32 {
    Empty = 0,
    Normal = 1,
    Active = 2,
    Break = 3,
    Max = 4,
    MaxLv2 = 5,
};
static_assert(sizeof(FeixiaoSPPointState) == 0x4, "FeixiaoSPPointState enum size mismatch");
} // namespace RPG::Client
