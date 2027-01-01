#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CasterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CasterType : ::System::Int32 {
    Normal = 0,
    Stable = 1,
    FrequencyMove = 2,
};
static_assert(sizeof(CasterType) == 0x4, "CasterType enum size mismatch");
} // namespace RPG::CustomRP
