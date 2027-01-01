#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemRemoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25685u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesItemRemoveType : ::System::Int32 {
    Forever = 0,
    ForToDay = 1,
};
static_assert(sizeof(ChenLingFesItemRemoveType) == 0x4, "ChenLingFesItemRemoveType enum size mismatch");
} // namespace RPG::GameCore
