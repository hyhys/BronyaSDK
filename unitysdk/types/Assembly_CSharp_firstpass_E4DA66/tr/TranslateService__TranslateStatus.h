#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateService__TranslateStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48446u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TranslateService__TranslateStatus : ::System::Int32 {
    None = -1,
    Ok = 0,
    TooLong = 1,
    Unsupported = 2,
    ProviderError = 3,
    SensitiveBlocked = 4,
};
static_assert(sizeof(TranslateService__TranslateStatus) == 0x4, "TranslateService__TranslateStatus enum size mismatch");
} // namespace MiHoYo::SDK
