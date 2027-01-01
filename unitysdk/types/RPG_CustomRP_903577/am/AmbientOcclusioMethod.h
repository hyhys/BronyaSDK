#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct AmbientOcclusioMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39372u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AmbientOcclusioMethod : ::System::Int32 {
    None = 0,
    SSAO = 1,
    HBAO = 2,
    GTAO = 3,
};
static_assert(sizeof(AmbientOcclusioMethod) == 0x4, "AmbientOcclusioMethod enum size mismatch");
} // namespace RPG::CustomRP
