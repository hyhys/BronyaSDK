#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePool__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seen = 0x0u;
    static constexpr ::std::size_t kField_pendingIds = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePool__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 78216u;
#pragma pack(push, 1)
struct DepletablePool__u_u_c_u_DisplayClass7_0 {
    ::Il2CppObject* seen; // 0x0
    ::Il2CppList<::System::UInt32>* pendingIds; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePool__u_u_c_u_DisplayClass7_0) == 0x10, "DepletablePool__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DepletablePool__u_u_c_u_DisplayClass7_0, seen) == 0x0, "DepletablePool__u_u_c_u_DisplayClass7_0.seen offset mismatch");
static_assert(offsetof(DepletablePool__u_u_c_u_DisplayClass7_0, pendingIds) == 0x8, "DepletablePool__u_u_c_u_DisplayClass7_0.pendingIds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
