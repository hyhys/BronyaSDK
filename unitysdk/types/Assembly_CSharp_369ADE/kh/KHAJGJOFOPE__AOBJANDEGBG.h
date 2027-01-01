#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct KHAJGJOFOPE__AOBJANDEGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x0u;
    static constexpr ::std::size_t kField_OEBKMLODNOK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHAJGJOFOPE__AOBJANDEGBG_TypeDefinitionIndex = 58544u;
#pragma pack(push, 1)
struct KHAJGJOFOPE__AOBJANDEGBG {
    ::System::UInt32 NJGKCPOOHDM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint OEBKMLODNOK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHAJGJOFOPE__AOBJANDEGBG) == 0x10, "KHAJGJOFOPE__AOBJANDEGBG size mismatch");
static_assert(offsetof(KHAJGJOFOPE__AOBJANDEGBG, NJGKCPOOHDM) == 0x0, "KHAJGJOFOPE__AOBJANDEGBG.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(KHAJGJOFOPE__AOBJANDEGBG, OEBKMLODNOK) == 0x8, "KHAJGJOFOPE__AOBJANDEGBG.OEBKMLODNOK offset mismatch");
UNITYSDK_DIAG_POP
