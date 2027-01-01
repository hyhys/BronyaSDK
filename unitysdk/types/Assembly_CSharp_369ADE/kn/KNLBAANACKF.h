#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HitBoxType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/lp/LPBCNFBMCJK.h"

namespace offsets {
struct KNLBAANACKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59209u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x0u;
    static constexpr ::std::size_t kField_CDFFODPBKCC = 0x1u;
    static constexpr ::std::size_t kField_MNDCJNKIKEK = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLBAANACKF_TypeDefinitionIndex = 59209u;
#pragma pack(push, 1)
struct KNLBAANACKF {
    ::RPG::GameCore::HitBoxType MPDOMNOHGJK; // 0x0
    ::LPBCNFBMCJK CDFFODPBKCC; // 0x1
    ::std::uint8_t _tail_pad_0x3D[0x3];
    [[nodiscard]] ::CKCNLNNFGCN& MNDCJNKIKEK() noexcept { return *reinterpret_cast<::CKCNLNNFGCN*>(reinterpret_cast<::std::uint8_t*>(this) + 0x1); }
    [[nodiscard]] ::CKCNLNNFGCN const& MNDCJNKIKEK() const noexcept { return *reinterpret_cast<::CKCNLNNFGCN const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x1); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLBAANACKF) == 0x40, "KNLBAANACKF size mismatch");
static_assert(offsetof(KNLBAANACKF, MPDOMNOHGJK) == 0x0, "KNLBAANACKF.MPDOMNOHGJK offset mismatch");
static_assert(offsetof(KNLBAANACKF, CDFFODPBKCC) == 0x1, "KNLBAANACKF.CDFFODPBKCC offset mismatch");
UNITYSDK_DIAG_POP
