#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Promises {
namespace offsets {
struct PromiseHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PromiseHelpers_TypeDefinitionIndex = 10033u;
#pragma pack(push, 1)
class PromiseHelpers : public ::Il2CppObject {
public:
    using u_u_c_u_1_3 = ::RPG::Client::Promises::PromiseHelpers__u_u_c_u_1_3;
    using u_u_c_u_2_4 = ::RPG::Client::Promises::PromiseHelpers__u_u_c_u_2_4;
    using u_u_c_u_DisplayClass0_0_2 = ::RPG::Client::Promises::PromiseHelpers__u_u_c_u_DisplayClass0_0_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PromiseHelpers) == 0x10, "PromiseHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
