#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnumStatusTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnumStatusTypeMask : ::System::Int32 {
    Unknown = 1,
    Buff = 2,
    Debuff = 4,
    Other = 8,
    All = 65535,
};
static_assert(sizeof(EnumStatusTypeMask) == 0x4, "EnumStatusTypeMask enum size mismatch");
} // namespace RPG::GameCore
