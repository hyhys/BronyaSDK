#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LHHKOJNJODO__RF_ReplicatedComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38427u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LHHKOJNJODO__RF_ReplicatedComponent : ::System::Byte {
    NetworkGuid = 1u,
    AuthorityType = 2u,
    OwnerUid = 4u,
    ConfigID = 8u,
    AutonomousComponents = 16u,
    Max = 31u,
};
static_assert(sizeof(LHHKOJNJODO__RF_ReplicatedComponent) == 0x1, "LHHKOJNJODO__RF_ReplicatedComponent enum size mismatch");
