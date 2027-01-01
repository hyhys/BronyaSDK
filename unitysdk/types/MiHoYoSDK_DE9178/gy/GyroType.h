#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace WeLing::SDK {
namespace offsets {
struct GyroType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GyroType : ::System::Int32 {
    DEFAULT_ = 0,
    ATTITUDE = 1101,
    ROTATIONRATE = 1102,
};
static_assert(sizeof(GyroType) == 0x4, "GyroType enum size mismatch");
} // namespace WeLing::SDK
