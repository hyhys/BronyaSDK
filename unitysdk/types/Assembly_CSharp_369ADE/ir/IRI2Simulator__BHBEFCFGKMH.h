#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder {
namespace offsets {
struct IRI2Simulator__BHBEFCFGKMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x0u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x4u;
    static constexpr ::std::size_t kField_BNGDECGNLJF = 0x8u;
    static constexpr ::std::size_t kField_CDODAEHAFEN = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI2Simulator__BHBEFCFGKMH_TypeDefinitionIndex = 49617u;
#pragma pack(push, 1)
struct IRI2Simulator__BHBEFCFGKMH {
    ::System::Int32 BDCFLFPLDAN; // 0x0
    ::System::Int32 IDGNLJPNCFD; // 0x4
    ::System::Int32 BNGDECGNLJF; // 0x8
    ::System::Int32 CDODAEHAFEN; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI2Simulator__BHBEFCFGKMH) == 0x10, "IRI2Simulator__BHBEFCFGKMH size mismatch");
static_assert(offsetof(IRI2Simulator__BHBEFCFGKMH, BDCFLFPLDAN) == 0x0, "IRI2Simulator__BHBEFCFGKMH.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(IRI2Simulator__BHBEFCFGKMH, IDGNLJPNCFD) == 0x4, "IRI2Simulator__BHBEFCFGKMH.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(IRI2Simulator__BHBEFCFGKMH, BNGDECGNLJF) == 0x8, "IRI2Simulator__BHBEFCFGKMH.BNGDECGNLJF offset mismatch");
static_assert(offsetof(IRI2Simulator__BHBEFCFGKMH, CDODAEHAFEN) == 0xC, "IRI2Simulator__BHBEFCFGKMH.CDODAEHAFEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
