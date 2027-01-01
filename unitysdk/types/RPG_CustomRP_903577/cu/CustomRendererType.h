#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomRendererType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39130u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomRendererType : ::System::Int32 {
    Defer = 0,
    Forward = 1,
};
static_assert(sizeof(CustomRendererType) == 0x4, "CustomRendererType enum size mismatch");
} // namespace RPG::CustomRP
