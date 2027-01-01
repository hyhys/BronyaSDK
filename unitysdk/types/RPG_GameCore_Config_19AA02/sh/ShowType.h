#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShowType : ::System::Int32 {
    Always = 0,
    ShowAfterFinish = 1,
    NotShow = 4,
    HiddenDesc = 5,
};
static_assert(sizeof(ShowType) == 0x4, "ShowType enum size mismatch");
} // namespace RPG::GameCore
