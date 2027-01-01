#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct AppOverrideKeys_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pchKey = 0x0u;
    static constexpr ::std::size_t kField_pchValue = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppOverrideKeys_t_TypeDefinitionIndex = 40898u;
#pragma pack(push, 1)
struct AppOverrideKeys_t {
    ::System::IntPtr pchKey; // 0x0
    ::System::IntPtr pchValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppOverrideKeys_t) == 0x10, "AppOverrideKeys_t size mismatch");
static_assert(offsetof(AppOverrideKeys_t, pchKey) == 0x0, "AppOverrideKeys_t.pchKey offset mismatch");
static_assert(offsetof(AppOverrideKeys_t, pchValue) == 0x8, "AppOverrideKeys_t.pchValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
