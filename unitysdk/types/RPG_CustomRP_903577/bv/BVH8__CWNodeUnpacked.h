#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_E_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MaxY_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_Meta_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MinX_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MinY_e_u_FixedBuffer.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH8__CWNodeUnpacked__m_MinZ_e_u_FixedBuffer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace SWRT {
namespace offsets {
struct BVH8__CWNodeUnpacked_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39088u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_P = 0x0u;
    static constexpr ::std::size_t kField_E = 0xCu;
    static constexpr ::std::size_t kField_Imask = 0xFu;
    static constexpr ::std::size_t kField_CNodeBaseIndex = 0x10u;
    static constexpr ::std::size_t kField_CPrimBaseIndex = 0x14u;
    static constexpr ::std::size_t kField_Meta = 0x18u;
    static constexpr ::std::size_t kField_MinX = 0x20u;
    static constexpr ::std::size_t kField_MaxX = 0x28u;
    static constexpr ::std::size_t kField_MinY = 0x30u;
    static constexpr ::std::size_t kField_MaxY = 0x38u;
    static constexpr ::std::size_t kField_MinZ = 0x40u;
    static constexpr ::std::size_t kField_MaxZ = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__CWNodeUnpacked_TypeDefinitionIndex = 39088u;
#pragma pack(push, 1)
struct BVH8__CWNodeUnpacked {
    using m_E_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_E_e_u_FixedBuffer;
    using m_MaxX_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer;
    using m_MaxY_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MaxY_e_u_FixedBuffer;
    using m_MaxZ_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer;
    using m_Meta_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_Meta_e_u_FixedBuffer;
    using m_MinX_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MinX_e_u_FixedBuffer;
    using m_MinY_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MinY_e_u_FixedBuffer;
    using m_MinZ_e_u_FixedBuffer = ::SWRT::BVH8__CWNodeUnpacked__m_MinZ_e_u_FixedBuffer;
    ::UnityEngine::Vector3 P; // 0x0
    ::SWRT::BVH8__CWNodeUnpacked__m_E_e_u_FixedBuffer E; // 0xC
    ::System::Byte Imask; // 0xF
    ::System::Int32 CNodeBaseIndex; // 0x10
    ::System::Int32 CPrimBaseIndex; // 0x14
    ::SWRT::BVH8__CWNodeUnpacked__m_Meta_e_u_FixedBuffer Meta; // 0x18
    ::SWRT::BVH8__CWNodeUnpacked__m_MinX_e_u_FixedBuffer MinX; // 0x20
    ::SWRT::BVH8__CWNodeUnpacked__m_MaxX_e_u_FixedBuffer MaxX; // 0x28
    ::SWRT::BVH8__CWNodeUnpacked__m_MinY_e_u_FixedBuffer MinY; // 0x30
    ::SWRT::BVH8__CWNodeUnpacked__m_MaxY_e_u_FixedBuffer MaxY; // 0x38
    ::SWRT::BVH8__CWNodeUnpacked__m_MinZ_e_u_FixedBuffer MinZ; // 0x40
    ::SWRT::BVH8__CWNodeUnpacked__m_MaxZ_e_u_FixedBuffer MaxZ; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__CWNodeUnpacked) == 0x4C, "BVH8__CWNodeUnpacked size mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, P) == 0x0, "BVH8__CWNodeUnpacked.P offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, E) == 0xC, "BVH8__CWNodeUnpacked.E offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, Imask) == 0xF, "BVH8__CWNodeUnpacked.Imask offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, CNodeBaseIndex) == 0x10, "BVH8__CWNodeUnpacked.CNodeBaseIndex offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, CPrimBaseIndex) == 0x14, "BVH8__CWNodeUnpacked.CPrimBaseIndex offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, Meta) == 0x18, "BVH8__CWNodeUnpacked.Meta offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MinX) == 0x20, "BVH8__CWNodeUnpacked.MinX offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MaxX) == 0x28, "BVH8__CWNodeUnpacked.MaxX offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MinY) == 0x30, "BVH8__CWNodeUnpacked.MinY offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MaxY) == 0x38, "BVH8__CWNodeUnpacked.MaxY offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MinZ) == 0x40, "BVH8__CWNodeUnpacked.MinZ offset mismatch");
static_assert(offsetof(BVH8__CWNodeUnpacked, MaxZ) == 0x48, "BVH8__CWNodeUnpacked.MaxZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
