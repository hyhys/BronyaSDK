#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAirshipMoorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirshipMoorState : ::System::Int32 {
    None = 0,
    Mooring = 1,
};
static_assert(sizeof(EAirshipMoorState) == 0x4, "EAirshipMoorState enum size mismatch");
} // namespace RPG::Client
