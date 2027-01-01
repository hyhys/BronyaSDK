#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StartUpReasonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StartUpReasonType : ::System::Int32 {
    eInit = 0,
    eReloadStartUpAsset = 1,
};
static_assert(sizeof(StartUpReasonType) == 0x4, "StartUpReasonType enum size mismatch");
} // namespace RPG::Client
