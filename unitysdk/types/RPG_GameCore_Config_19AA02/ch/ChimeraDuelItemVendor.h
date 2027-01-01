#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelItemVendor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11475u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelItemVendor : ::System::Int32 {
    None = 0,
    Default = 1,
    MasterAglaea = 2,
    MasterCastorice = 3,
};
static_assert(sizeof(ChimeraDuelItemVendor) == 0x4, "ChimeraDuelItemVendor enum size mismatch");
} // namespace RPG::GameCore
