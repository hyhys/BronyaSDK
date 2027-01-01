#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RelicModule__m_MainAffixSortItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69999u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x0u;
    static constexpr ::std::size_t kField_IsExcellent = 0x8u;
    static constexpr ::std::size_t kField_Percent = 0xCu;
    static constexpr ::std::size_t kField_RecommendIndex = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicModule__m_MainAffixSortItem_TypeDefinitionIndex = 69999u;
#pragma pack(push, 1)
struct RelicModule__m_MainAffixSortItem {
    ::RPG::GameCore::RelicMainAffixConfigRow* Row; // 0x0
    ::System::Boolean IsExcellent; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 Percent; // 0xC
    ::System::Int32 RecommendIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicModule__m_MainAffixSortItem) == 0x18, "RelicModule__m_MainAffixSortItem size mismatch");
static_assert(offsetof(RelicModule__m_MainAffixSortItem, Row) == 0x0, "RelicModule__m_MainAffixSortItem.Row offset mismatch");
static_assert(offsetof(RelicModule__m_MainAffixSortItem, IsExcellent) == 0x8, "RelicModule__m_MainAffixSortItem.IsExcellent offset mismatch");
static_assert(offsetof(RelicModule__m_MainAffixSortItem, Percent) == 0xC, "RelicModule__m_MainAffixSortItem.Percent offset mismatch");
static_assert(offsetof(RelicModule__m_MainAffixSortItem, RecommendIndex) == 0x10, "RelicModule__m_MainAffixSortItem.RecommendIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
