#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client {
namespace offsets {
struct IFriendInviteContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFriendInviteContext_TypeDefinitionIndex = 66894u;
#pragma pack(push, 1)
class IFriendInviteContext : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFriendInviteContext) == 0x10, "IFriendInviteContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
