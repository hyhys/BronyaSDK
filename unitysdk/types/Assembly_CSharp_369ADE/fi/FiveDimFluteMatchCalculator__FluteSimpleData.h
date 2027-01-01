#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteMatchCalculator__FluteSimpleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Code = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteMatchCalculator__FluteSimpleData_TypeDefinitionIndex = 80796u;
#pragma pack(push, 1)
struct FiveDimFluteMatchCalculator__FluteSimpleData {
    ::System::UInt32 ID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* Code; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteMatchCalculator__FluteSimpleData) == 0x10, "FiveDimFluteMatchCalculator__FluteSimpleData size mismatch");
static_assert(offsetof(FiveDimFluteMatchCalculator__FluteSimpleData, ID) == 0x0, "FiveDimFluteMatchCalculator__FluteSimpleData.ID offset mismatch");
static_assert(offsetof(FiveDimFluteMatchCalculator__FluteSimpleData, Code) == 0x8, "FiveDimFluteMatchCalculator__FluteSimpleData.Code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
