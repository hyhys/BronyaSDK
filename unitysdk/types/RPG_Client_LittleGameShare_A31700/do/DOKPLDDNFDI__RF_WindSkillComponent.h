#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOKPLDDNFDI__RF_WindSkillComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38692u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DOKPLDDNFDI__RF_WindSkillComponent : ::System::Byte {
    MinWindForce = 1u,
    MaxWindForce = 2u,
    AffectHeight = 4u,
    Max = 7u,
};
static_assert(sizeof(DOKPLDDNFDI__RF_WindSkillComponent) == 0x1, "DOKPLDDNFDI__RF_WindSkillComponent enum size mismatch");
