#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COPKPNCABFO__HNBPKEKKFAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53937u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x0u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x4u;
    static constexpr ::std::size_t kField_BKKFOOOILFD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__HNBPKEKKFAF_TypeDefinitionIndex = 53937u;
#pragma pack(push, 1)
struct COPKPNCABFO__HNBPKEKKFAF {
    ::System::Int32 BDCFLFPLDAN; // 0x0
    ::System::Int32 IDGNLJPNCFD; // 0x4
    ::System::Int32 BKKFOOOILFD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__HNBPKEKKFAF) == 0xC, "COPKPNCABFO__HNBPKEKKFAF size mismatch");
static_assert(offsetof(COPKPNCABFO__HNBPKEKKFAF, BDCFLFPLDAN) == 0x0, "COPKPNCABFO__HNBPKEKKFAF.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(COPKPNCABFO__HNBPKEKKFAF, IDGNLJPNCFD) == 0x4, "COPKPNCABFO__HNBPKEKKFAF.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(COPKPNCABFO__HNBPKEKKFAF, BKKFOOOILFD) == 0x8, "COPKPNCABFO__HNBPKEKKFAF.BKKFOOOILFD offset mismatch");
UNITYSDK_DIAG_POP
