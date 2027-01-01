#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13032u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BuffType : ::System::Int32 {
    Neutral = 0,
    Buff = 1,
    DeBuff = 2,
};
static_assert(sizeof(BuffType) == 0x4, "BuffType enum size mismatch");
} // namespace RPG::GameCore
