#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateHouguType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10689u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateHouguType : ::System::Int32 {
    Fake = 1,
    Common = 2,
    Ultra = 3,
};
static_assert(sizeof(FateHouguType) == 0x4, "FateHouguType enum size mismatch");
} // namespace RPG::GameCore
