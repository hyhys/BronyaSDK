#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugDiscoveryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54030u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RemoteDebugDiscoveryType : ::System::Byte {
    Query = 0u,
    Reply = 1u,
};
static_assert(sizeof(RemoteDebugDiscoveryType) == 0x1, "RemoteDebugDiscoveryType enum size mismatch");
} // namespace RPG::QA::RemoteDebug
