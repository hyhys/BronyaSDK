#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnumStatusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnumStatusType : ::System::Int32 {
    Unknown = 0,
    Buff = 1,
    Debuff = 2,
    Other = 3,
};
static_assert(sizeof(EnumStatusType) == 0x4, "EnumStatusType enum size mismatch");
} // namespace RPG::GameCore
