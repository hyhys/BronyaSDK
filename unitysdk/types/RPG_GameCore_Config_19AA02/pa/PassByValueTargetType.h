#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PassByValueTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PassByValueTargetType : ::System::Int32 {
    FCV = 0,
    GroupProperty = 2,
    DynamicValue = 3,
};
static_assert(sizeof(PassByValueTargetType) == 0x4, "PassByValueTargetType enum size mismatch");
} // namespace RPG::GameCore
