#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsUserType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsUserType : ::System::Int32 {
    None = 0,
    Official = 1,
    Partner = 2,
};
static_assert(sizeof(LimaoNewsUserType) == 0x4, "LimaoNewsUserType enum size mismatch");
} // namespace RPG::GameCore
