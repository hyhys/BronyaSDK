#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildManager__u_u_c_u_DisplayClass18_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77694u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_idHashSet = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildManager__u_u_c_u_DisplayClass18_1_TypeDefinitionIndex = 77694u;
#pragma pack(push, 1)
struct TrainPartyBuildManager__u_u_c_u_DisplayClass18_1 {
    ::Il2CppObject* idHashSet; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildManager__u_u_c_u_DisplayClass18_1) == 0x8, "TrainPartyBuildManager__u_u_c_u_DisplayClass18_1 size mismatch");
static_assert(offsetof(TrainPartyBuildManager__u_u_c_u_DisplayClass18_1, idHashSet) == 0x0, "TrainPartyBuildManager__u_u_c_u_DisplayClass18_1.idHashSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
