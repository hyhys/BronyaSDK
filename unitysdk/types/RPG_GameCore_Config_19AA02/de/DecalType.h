#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DecalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DecalType : ::System::Int32 {
    None = 0,
    Test1 = 1,
    Test2 = 2,
};
static_assert(sizeof(DecalType) == 0x4, "DecalType enum size mismatch");
} // namespace RPG::GameCore
