#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriWarePS5__PortFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriWarePS5__PortFlag : ::System::UInt32 {
    Restricted = 1u,
    Passthrough = 2u,
};
static_assert(sizeof(CriWarePS5__PortFlag) == 0x4, "CriWarePS5__PortFlag enum size mismatch");
} // namespace CriWare
