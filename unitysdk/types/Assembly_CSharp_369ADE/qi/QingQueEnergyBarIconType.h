#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct QingQueEnergyBarIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75060u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QingQueEnergyBarIconType : ::System::Int32 {
    Invalid = 0,
    Wan = 1,
    Tiao = 2,
    Tong = 3,
    Yu = 4,
};
static_assert(sizeof(QingQueEnergyBarIconType) == 0x4, "QingQueEnergyBarIconType enum size mismatch");
} // namespace RPG::Client
