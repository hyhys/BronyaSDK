#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupAdaptDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupAdaptDataType : ::System::Int32 {
    GroupProperty = 0,
    FSV = 1,
    FCV = 2,
};
static_assert(sizeof(GroupAdaptDataType) == 0x4, "GroupAdaptDataType enum size mismatch");
} // namespace RPG::GameCore
