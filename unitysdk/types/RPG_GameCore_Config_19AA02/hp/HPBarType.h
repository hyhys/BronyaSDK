#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HPBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPBarType : ::System::Int32 {
    Normal = 0,
    Multi = 1,
};
static_assert(sizeof(HPBarType) == 0x4, "HPBarType enum size mismatch");
} // namespace RPG::GameCore
