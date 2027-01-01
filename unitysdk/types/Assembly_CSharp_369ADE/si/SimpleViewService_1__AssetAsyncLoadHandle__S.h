#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SimpleViewService_1__AssetAsyncLoadHandle__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class SimpleViewService_1__AssetAsyncLoadHandle__State : ::System::Int32 {
    Loading = 0,
    PostLoading = 1,
    Finish = 2,
    Cancel = 3,
};
static_assert(sizeof(SimpleViewService_1__AssetAsyncLoadHandle__State) == 0x4, "SimpleViewService_1__AssetAsyncLoadHandle__State enum size mismatch");
} // namespace RPG::Client::LittleGame
