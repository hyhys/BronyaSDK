#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct AlertLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2281u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlertLevel : ::System::Byte {
    Warning = 1u,
    Fatal = 2u,
};
static_assert(sizeof(AlertLevel) == 0x1, "AlertLevel enum size mismatch");
} // namespace Mono::Security::Interface
