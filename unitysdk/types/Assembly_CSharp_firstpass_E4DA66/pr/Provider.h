#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct Provider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48535u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Provider : ::System::Int32 {
    Aliyun = 0,
    Amazon = 1,
};
static_assert(sizeof(Provider) == 0x4, "Provider enum size mismatch");
} // namespace MiHoYo::SDK::Uploader
