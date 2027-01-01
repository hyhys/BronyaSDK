#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/re/RestrictionFlags.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaWhiteSpace.h"

namespace System::Xml::Schema {
namespace offsets {
struct RestrictionFacets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2088u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Patterns = 0x10u;
    static constexpr ::std::size_t kField_Enumeration = 0x18u;
    static constexpr ::std::size_t kField_MinInclusive = 0x20u;
    static constexpr ::std::size_t kField_MinExclusive = 0x28u;
    static constexpr ::std::size_t kField_MaxExclusive = 0x30u;
    static constexpr ::std::size_t kField_MaxInclusive = 0x38u;
    static constexpr ::std::size_t kField_FractionDigits = 0x40u;
    static constexpr ::std::size_t kField_WhiteSpace = 0x44u;
    static constexpr ::std::size_t kField_MinLength = 0x48u;
    static constexpr ::std::size_t kField_MaxLength = 0x4Cu;
    static constexpr ::std::size_t kField_Length = 0x50u;
    static constexpr ::std::size_t kField_Flags = 0x54u;
    static constexpr ::std::size_t kField_TotalDigits = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestrictionFacets_TypeDefinitionIndex = 2088u;
#pragma pack(push, 1)
class RestrictionFacets : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* Patterns; // 0x10
    ::System::Collections::ArrayList* Enumeration; // 0x18
    ::Il2CppObject* MinInclusive; // 0x20
    ::Il2CppObject* MinExclusive; // 0x28
    ::Il2CppObject* MaxExclusive; // 0x30
    ::Il2CppObject* MaxInclusive; // 0x38
    ::System::Int32 FractionDigits; // 0x40
    ::System::Xml::Schema::XmlSchemaWhiteSpace WhiteSpace; // 0x44
    ::System::Int32 MinLength; // 0x48
    ::System::Int32 MaxLength; // 0x4C
    ::System::Int32 Length; // 0x50
    ::System::Xml::Schema::RestrictionFlags Flags; // 0x54
    ::System::Int32 TotalDigits; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestrictionFacets) == 0x60, "RestrictionFacets size mismatch");
static_assert(offsetof(RestrictionFacets, Patterns) == 0x10, "RestrictionFacets.Patterns offset mismatch");
static_assert(offsetof(RestrictionFacets, Enumeration) == 0x18, "RestrictionFacets.Enumeration offset mismatch");
static_assert(offsetof(RestrictionFacets, MinInclusive) == 0x20, "RestrictionFacets.MinInclusive offset mismatch");
static_assert(offsetof(RestrictionFacets, MinExclusive) == 0x28, "RestrictionFacets.MinExclusive offset mismatch");
static_assert(offsetof(RestrictionFacets, MaxExclusive) == 0x30, "RestrictionFacets.MaxExclusive offset mismatch");
static_assert(offsetof(RestrictionFacets, MaxInclusive) == 0x38, "RestrictionFacets.MaxInclusive offset mismatch");
static_assert(offsetof(RestrictionFacets, FractionDigits) == 0x40, "RestrictionFacets.FractionDigits offset mismatch");
static_assert(offsetof(RestrictionFacets, WhiteSpace) == 0x44, "RestrictionFacets.WhiteSpace offset mismatch");
static_assert(offsetof(RestrictionFacets, MinLength) == 0x48, "RestrictionFacets.MinLength offset mismatch");
static_assert(offsetof(RestrictionFacets, MaxLength) == 0x4C, "RestrictionFacets.MaxLength offset mismatch");
static_assert(offsetof(RestrictionFacets, Length) == 0x50, "RestrictionFacets.Length offset mismatch");
static_assert(offsetof(RestrictionFacets, Flags) == 0x54, "RestrictionFacets.Flags offset mismatch");
static_assert(offsetof(RestrictionFacets, TotalDigits) == 0x58, "RestrictionFacets.TotalDigits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
