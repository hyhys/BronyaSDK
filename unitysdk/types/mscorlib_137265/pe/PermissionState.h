#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Permissions {
namespace offsets {
struct PermissionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PermissionState : ::System::Int32 {
    Unrestricted = 1,
    None = 0,
};
static_assert(sizeof(PermissionState) == 0x4, "PermissionState enum size mismatch");
} // namespace System::Security::Permissions
