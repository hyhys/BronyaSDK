#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RndGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15185u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RndGroupType : ::System::Int32 {
    None = 0,
    Pam = 1,
};
static_assert(sizeof(RndGroupType) == 0x4, "RndGroupType enum size mismatch");
} // namespace RPG::GameCore
