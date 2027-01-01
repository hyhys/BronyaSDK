#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClientPunkLordAttackerStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClientPunkLordAttackerStatus : ::System::Int32 {
    None = 0,
    Attacked = 1,
    Attacking = 2,
    AttackedAndAttacking = 3,
};
static_assert(sizeof(ClientPunkLordAttackerStatus) == 0x4, "ClientPunkLordAttackerStatus enum size mismatch");
} // namespace RPG::Client
