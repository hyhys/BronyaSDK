#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CustomizedMonsterStanceBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomizedMonsterStanceBarType : ::System::Int32 {
    AttackType = 0,
};
static_assert(sizeof(CustomizedMonsterStanceBarType) == 0x4, "CustomizedMonsterStanceBarType enum size mismatch");
} // namespace RPG::GameCore
