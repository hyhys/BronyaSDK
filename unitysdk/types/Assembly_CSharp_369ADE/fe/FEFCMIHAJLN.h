#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FEFCMIHAJLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73087u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMMEKMLPJNK = 0x0u;
    static constexpr ::std::size_t kField_HKNLMDCOCCF = 0x8u;
    static constexpr ::std::size_t kField_IHJIDOPOABB = 0x10u;
    static constexpr ::std::size_t kField_CLOIOELOOFJ = 0x18u;
    static constexpr ::std::size_t kField_KDEJJAAABMN = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEFCMIHAJLN_TypeDefinitionIndex = 73087u;
#pragma pack(push, 1)
struct FEFCMIHAJLN {
    ::System::Boolean BMMEKMLPJNK; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::GameObject* HKNLMDCOCCF; // 0x8
    ::System::Boolean IHJIDOPOABB; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::LJJLPCBDFAJ* CLOIOELOOFJ; // 0x18
    ::UnityEngine::Vector3 KDEJJAAABMN; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEFCMIHAJLN) == 0x30, "FEFCMIHAJLN size mismatch");
static_assert(offsetof(FEFCMIHAJLN, BMMEKMLPJNK) == 0x0, "FEFCMIHAJLN.BMMEKMLPJNK offset mismatch");
static_assert(offsetof(FEFCMIHAJLN, HKNLMDCOCCF) == 0x8, "FEFCMIHAJLN.HKNLMDCOCCF offset mismatch");
static_assert(offsetof(FEFCMIHAJLN, IHJIDOPOABB) == 0x10, "FEFCMIHAJLN.IHJIDOPOABB offset mismatch");
static_assert(offsetof(FEFCMIHAJLN, CLOIOELOOFJ) == 0x18, "FEFCMIHAJLN.CLOIOELOOFJ offset mismatch");
static_assert(offsetof(FEFCMIHAJLN, KDEJJAAABMN) == 0x20, "FEFCMIHAJLN.KDEJJAAABMN offset mismatch");
UNITYSDK_DIAG_POP
