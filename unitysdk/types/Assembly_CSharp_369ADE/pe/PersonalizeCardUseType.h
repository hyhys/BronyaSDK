#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PersonalizeCardUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PersonalizeCardUseType : ::System::Int32 {
    PlayerCard = 0,
    FriendCard = 1,
    SupportCard = 2,
    ChatCard = 3,
};
static_assert(sizeof(PersonalizeCardUseType) == 0x4, "PersonalizeCardUseType enum size mismatch");
} // namespace RPG::Client
