#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildManager__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77693u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_list = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildManager__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 77693u;
#pragma pack(push, 1)
struct TrainPartyBuildManager__u_u_c_u_DisplayClass18_0 {
    ::RPG::Client::TrainParty::TrainPartyBuildManager* u_u_4_u_this; // 0x0
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* list; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildManager__u_u_c_u_DisplayClass18_0) == 0x10, "TrainPartyBuildManager__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(TrainPartyBuildManager__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x0, "TrainPartyBuildManager__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TrainPartyBuildManager__u_u_c_u_DisplayClass18_0, list) == 0x8, "TrainPartyBuildManager__u_u_c_u_DisplayClass18_0.list offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
