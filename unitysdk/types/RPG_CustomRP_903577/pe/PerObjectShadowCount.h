#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PerObjectShadowCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerObjectShadowCount : ::System::Int32 {
    _8 = 8,
    _16 = 16,
    _32 = 32,
    _64 = 64,
};
static_assert(sizeof(PerObjectShadowCount) == 0x4, "PerObjectShadowCount enum size mismatch");
} // namespace RPG::CustomRP
