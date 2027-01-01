#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TalkChosenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkChosenType : ::System::Int32 {
    undefined = 0,
    loop = 1,
    random = 2,
};
static_assert(sizeof(TalkChosenType) == 0x4, "TalkChosenType enum size mismatch");
} // namespace RPG::GameCore
