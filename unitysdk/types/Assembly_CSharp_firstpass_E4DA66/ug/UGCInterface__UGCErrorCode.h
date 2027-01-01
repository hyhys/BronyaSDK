#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__UGCErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UGCInterface__UGCErrorCode : ::System::Int32 {
    ErrorAuthKeyError = -1000431,
    ErrorAuthKeyTimeout = -1000432,
    ErrorUgcTokenError = -1000433,
    ErrorUgcTokenTimeout = -1000434,
};
static_assert(sizeof(UGCInterface__UGCErrorCode) == 0x4, "UGCInterface__UGCErrorCode enum size mismatch");
} // namespace MiHoYo::SDK
