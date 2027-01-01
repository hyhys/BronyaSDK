#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SimpleTalkStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25654u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpleTalkStyleType : ::System::Int32 {
    Default = 0,
    Communication = 1,
    ToTheMoon = 2,
};
static_assert(sizeof(SimpleTalkStyleType) == 0x4, "SimpleTalkStyleType enum size mismatch");
} // namespace RPG::GameCore
