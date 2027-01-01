#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DSEType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DSEType : ::System::Int32 {
    Unknow = 0,
    DefaultDSE = 1,
    AdventureDefaultDSE = 2,
};
static_assert(sizeof(DSEType) == 0x4, "DSEType enum size mismatch");
} // namespace RPG::GameCore
