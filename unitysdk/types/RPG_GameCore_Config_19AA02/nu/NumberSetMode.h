#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NumberSetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25774u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NumberSetMode : ::System::Int32 {
    Set = 0,
    Inc = 1,
};
static_assert(sizeof(NumberSetMode) == 0x4, "NumberSetMode enum size mismatch");
} // namespace RPG::GameCore
