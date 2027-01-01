#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsBoolWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGQualitySettingsBoolWrapper : ::System::Int32 {
    Unknown = 0,
    True = 1,
    False = 2,
};
static_assert(sizeof(RPGQualitySettingsBoolWrapper) == 0x4, "RPGQualitySettingsBoolWrapper enum size mismatch");
} // namespace RPG::Client
