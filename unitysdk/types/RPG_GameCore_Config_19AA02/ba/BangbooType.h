#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooType : ::System::Int32 {
    Invalid = 0,
    Fight = 1,
    Tactics = 2,
};
static_assert(sizeof(BangbooType) == 0x4, "BangbooType enum size mismatch");
} // namespace RPG::GameCore
