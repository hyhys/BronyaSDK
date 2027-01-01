#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionType = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 9547u;
#pragma pack(push, 1)
struct ComboManager__u_u_c_u_DisplayClass33_0 {
    ::System::Int32 actionType; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass33_0) == 0x4, "ComboManager__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass33_0, actionType) == 0x0, "ComboManager__u_u_c_u_DisplayClass33_0.actionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
