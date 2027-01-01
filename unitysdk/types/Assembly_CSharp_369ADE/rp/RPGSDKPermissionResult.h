#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGSDKPermissionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63631u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGSDKPermissionResult : ::System::Int32 {
    Granted = 0,
    Rejected = 1,
    RejectedNoPrompt = 2,
};
static_assert(sizeof(RPGSDKPermissionResult) == 0x4, "RPGSDKPermissionResult enum size mismatch");
} // namespace RPG::Client
