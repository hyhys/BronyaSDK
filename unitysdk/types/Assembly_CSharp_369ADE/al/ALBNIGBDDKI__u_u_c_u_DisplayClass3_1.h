#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ALBNIGBDDKI__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tierce = 0x0u;
    static constexpr ::std::size_t kField_totalScore = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBNIGBDDKI__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 87021u;
#pragma pack(push, 1)
struct ALBNIGBDDKI__u_u_c_u_DisplayClass3_1 {
    ::CKCJOCJGHKC* tierce; // 0x0
    ::System::Int32 totalScore; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBNIGBDDKI__u_u_c_u_DisplayClass3_1) == 0x10, "ALBNIGBDDKI__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(ALBNIGBDDKI__u_u_c_u_DisplayClass3_1, tierce) == 0x0, "ALBNIGBDDKI__u_u_c_u_DisplayClass3_1.tierce offset mismatch");
static_assert(offsetof(ALBNIGBDDKI__u_u_c_u_DisplayClass3_1, totalScore) == 0x8, "ALBNIGBDDKI__u_u_c_u_DisplayClass3_1.totalScore offset mismatch");
UNITYSDK_DIAG_POP
