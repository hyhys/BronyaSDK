#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ContactRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContactRole : ::System::Int32 {
    None = 0,
    Player = 1,
    Pam = 2,
    OnlinePlayRoom = 3,
};
static_assert(sizeof(ContactRole) == 0x4, "ContactRole enum size mismatch");
} // namespace RPG::Client
