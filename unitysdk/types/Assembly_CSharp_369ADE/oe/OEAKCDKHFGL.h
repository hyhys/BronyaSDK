#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OEAKCDKHFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPDEEBNAKBB = 0x0u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAKCDKHFGL_TypeDefinitionIndex = 63414u;
#pragma pack(push, 1)
struct OEAKCDKHFGL {
    ::System::Int32 OPDEEBNAKBB; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::LevelGraphConfig* EABKOHGCHFP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAKCDKHFGL) == 0x10, "OEAKCDKHFGL size mismatch");
static_assert(offsetof(OEAKCDKHFGL, OPDEEBNAKBB) == 0x0, "OEAKCDKHFGL.OPDEEBNAKBB offset mismatch");
static_assert(offsetof(OEAKCDKHFGL, EABKOHGCHFP) == 0x8, "OEAKCDKHFGL.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
