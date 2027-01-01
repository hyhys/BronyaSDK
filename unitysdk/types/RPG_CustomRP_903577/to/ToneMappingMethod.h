#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ToneMappingMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ToneMappingMethod : ::System::Int32 {
    GenerateLUTTexture = 0,
};
static_assert(sizeof(ToneMappingMethod) == 0x4, "ToneMappingMethod enum size mismatch");
} // namespace RPG::CustomRP
