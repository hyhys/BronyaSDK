#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct RegistryHive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegistryHive : ::System::Int32 {
    ClassesRoot = (-2147483647 - 1),
    CurrentConfig = -2147483643,
    CurrentUser = -2147483647,
    DynData = -2147483642,
    LocalMachine = -2147483646,
    PerformanceData = -2147483644,
    Users = -2147483645,
};
static_assert(sizeof(RegistryHive) == 0x4, "RegistryHive enum size mismatch");
} // namespace Microsoft::Win32
