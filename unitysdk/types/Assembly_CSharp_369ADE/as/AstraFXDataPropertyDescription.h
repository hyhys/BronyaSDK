#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AstraFXDataPropertyType.h"

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataPropertyDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x8u;
    static constexpr ::std::size_t kField_Mapping = 0xCu;
    static constexpr ::std::size_t kField_MappingProperty = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXDataPropertyDescription_TypeDefinitionIndex = 77034u;
#pragma pack(push, 1)
struct AstraFXDataPropertyDescription {
    ::System::String* Property; // 0x0
    ::RPG::Client::AstraFX::AstraFXDataPropertyType Type; // 0x8
    ::System::Boolean Mapping; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::String* MappingProperty; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXDataPropertyDescription) == 0x18, "AstraFXDataPropertyDescription size mismatch");
static_assert(offsetof(AstraFXDataPropertyDescription, Property) == 0x0, "AstraFXDataPropertyDescription.Property offset mismatch");
static_assert(offsetof(AstraFXDataPropertyDescription, Type) == 0x8, "AstraFXDataPropertyDescription.Type offset mismatch");
static_assert(offsetof(AstraFXDataPropertyDescription, Mapping) == 0xC, "AstraFXDataPropertyDescription.Mapping offset mismatch");
static_assert(offsetof(AstraFXDataPropertyDescription, MappingProperty) == 0x10, "AstraFXDataPropertyDescription.MappingProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
