#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SimpRTXProxyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73370u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXProxyType : ::System::Int32 {
    Quad = 0,
    Cylinder = 1,
};
static_assert(sizeof(SimpRTXProxyType) == 0x4, "SimpRTXProxyType enum size mismatch");
} // namespace RPG::Client
