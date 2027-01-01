#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraMemberType : ::System::Int32 {
    None = 0,
    Common = 1,
    Leader = 2,
};
static_assert(sizeof(ChimeraMemberType) == 0x4, "ChimeraMemberType enum size mismatch");
} // namespace RPG::GameCore
