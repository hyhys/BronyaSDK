#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FriendModule__FetchDataState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FriendModule__FetchDataState : ::System::Int32 {
    None = 0,
    FirstFetch = 1,
    FinalFetch = 2,
    UIRefresh = 3,
};
static_assert(sizeof(FriendModule__FetchDataState) == 0x4, "FriendModule__FetchDataState enum size mismatch");
} // namespace RPG::Client
