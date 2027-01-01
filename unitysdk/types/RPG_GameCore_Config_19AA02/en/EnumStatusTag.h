#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnumStatusTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnumStatusTag : ::System::Int32 {
    Unknown = 0,
    RogueMagicHalo = 1,
};
static_assert(sizeof(EnumStatusTag) == 0x4, "EnumStatusTag enum size mismatch");
} // namespace RPG::GameCore
