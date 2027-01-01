#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AssetSystem::Test {
namespace offsets {
struct AsyncStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AsyncStatus : ::System::Int32 {
    None = 0,
    Started = 1,
    Completed = 2,
};
static_assert(sizeof(AsyncStatus) == 0x4, "AsyncStatus enum size mismatch");
} // namespace RPG::Client::AssetSystem::Test
