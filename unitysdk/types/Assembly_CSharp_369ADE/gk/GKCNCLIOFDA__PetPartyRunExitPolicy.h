#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GKCNCLIOFDA__PetPartyRunExitPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GKCNCLIOFDA__PetPartyRunExitPolicy : ::System::Int32 {
    PreserveUntouched = 0,
    ResumeAll = 1,
};
static_assert(sizeof(GKCNCLIOFDA__PetPartyRunExitPolicy) == 0x4, "GKCNCLIOFDA__PetPartyRunExitPolicy enum size mismatch");
