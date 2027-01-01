#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SWRT {
namespace offsets {
struct BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39090u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer_TypeDefinitionIndex = 39090u;
#pragma pack(push, 1)
struct BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer {
    ::System::Byte FixedElementField; // 0x0
    ::std::uint8_t _tail_pad_0x1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer) == 0x8, "BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer size mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer, FixedElementField) == 0x0, "BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
