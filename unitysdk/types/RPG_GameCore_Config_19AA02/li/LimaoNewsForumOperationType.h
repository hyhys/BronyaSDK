#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LimaoNewsForumOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsForumOperationType : ::System::Int32 {
    Unknow = 0,
    MoveToPost = 1,
    AddPost = 2,
    ChangeState = 3,
};
static_assert(sizeof(LimaoNewsForumOperationType) == 0x4, "LimaoNewsForumOperationType enum size mismatch");
} // namespace RPG::Client
