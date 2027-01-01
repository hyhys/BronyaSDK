#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SettingEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71093u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SettingEntry : ::System::Int32 {
    Normal = 0,
    Performance = 1,
};
static_assert(sizeof(SettingEntry) == 0x4, "SettingEntry enum size mismatch");
} // namespace RPG::Client
