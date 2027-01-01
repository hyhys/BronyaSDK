#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxX = 0x0u;
    static constexpr ::std::size_t kField_minX = 0x4u;
    static constexpr ::std::size_t kField_maxZ = 0x8u;
    static constexpr ::std::size_t kField_minZ = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 86837u;
#pragma pack(push, 1)
struct ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0 {
    ::System::Int32 maxX; // 0x0
    ::System::Int32 minX; // 0x4
    ::System::Int32 maxZ; // 0x8
    ::System::Int32 minZ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0) == 0x10, "ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0, maxX) == 0x0, "ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0.maxX offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0, minX) == 0x4, "ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0.minX offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0, maxZ) == 0x8, "ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0.maxZ offset mismatch");
static_assert(offsetof(ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0, minZ) == 0xC, "ChenLingFesItemDetailViewModel__u_u_c_u_DisplayClass3_0.minZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
