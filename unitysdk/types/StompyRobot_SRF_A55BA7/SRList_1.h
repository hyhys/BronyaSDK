#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF {
namespace offsets {
struct SRList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRList_1_TypeDefinitionIndex = 37045u;
#pragma pack(push, 1)
class SRList_1 : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_15 = ::SRF::SRList_1__m_GetEnumerator_d_u_15;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace SRF
