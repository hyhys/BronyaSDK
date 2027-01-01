#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct AJDILIJMINH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60101u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGELEBCPMGP = 0x0u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x8u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x10u;
    static constexpr ::std::size_t kField_GABJDMDGDJN = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJDILIJMINH_TypeDefinitionIndex = 60101u;
#pragma pack(push, 1)
struct AJDILIJMINH {
    ::RPG::GameCore::FixPoint BGELEBCPMGP; // 0x0
    ::RPG::GameCore::FixPoint EFNAJMADAHM; // 0x8
    ::RPG::GameCore::FixPoint NKAACMGNNPK; // 0x10
    ::System::Boolean GABJDMDGDJN; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJDILIJMINH) == 0x20, "AJDILIJMINH size mismatch");
static_assert(offsetof(AJDILIJMINH, BGELEBCPMGP) == 0x0, "AJDILIJMINH.BGELEBCPMGP offset mismatch");
static_assert(offsetof(AJDILIJMINH, EFNAJMADAHM) == 0x8, "AJDILIJMINH.EFNAJMADAHM offset mismatch");
static_assert(offsetof(AJDILIJMINH, NKAACMGNNPK) == 0x10, "AJDILIJMINH.NKAACMGNNPK offset mismatch");
static_assert(offsetof(AJDILIJMINH, GABJDMDGDJN) == 0x18, "AJDILIJMINH.GABJDMDGDJN offset mismatch");
UNITYSDK_DIAG_POP
