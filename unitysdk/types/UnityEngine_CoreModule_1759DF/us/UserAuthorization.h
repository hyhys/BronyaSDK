#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct UserAuthorization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4033u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UserAuthorization : ::System::Int32 {
    WebCam = 1,
    Microphone = 2,
};
static_assert(sizeof(UserAuthorization) == 0x4, "UserAuthorization enum size mismatch");
} // namespace UnityEngine
