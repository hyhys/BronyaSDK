#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesItemFilterType : ::System::Int32 {
    None = 0,
    EffectedRange = 1,
};
static_assert(sizeof(ChenLingFesItemFilterType) == 0x4, "ChenLingFesItemFilterType enum size mismatch");
} // namespace RPG::GameCore
