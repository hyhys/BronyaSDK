#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimChestState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19335u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimChestState : ::System::Int32 {
    Lock = 0,
    Close = 1,
    Open = 2,
};
static_assert(sizeof(FiveDimChestState) == 0x4, "FiveDimChestState enum size mismatch");
} // namespace RPG::GameCore
