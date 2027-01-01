#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PassByValueSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PassByValueSourceType : ::System::Int32 {
    FCV = 0,
    FSV = 1,
    GroupProperty = 2,
    DynamicValue = 3,
};
static_assert(sizeof(PassByValueSourceType) == 0x4, "PassByValueSourceType enum size mismatch");
} // namespace RPG::GameCore
