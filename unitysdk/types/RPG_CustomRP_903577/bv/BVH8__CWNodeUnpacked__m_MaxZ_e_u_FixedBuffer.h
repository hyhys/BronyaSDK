#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SWRT {
namespace offsets {
struct BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39092u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer_TypeDefinitionIndex = 39092u;
#pragma pack(push, 1)
struct BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer {
    ::System::Byte FixedElementField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer) == 0x1, "BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer size mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer, FixedElementField) == 0x0, "BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
