#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyntaxKind.h"

namespace offsets {
struct KLICCGLCDMG__GPIKLGNBPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAPIKEEGEPA = 0x0u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x8u;
    static constexpr ::std::size_t kField_IBFBHOKNAJP = 0x10u;
    static constexpr ::std::size_t kField_KFEAODLNHOP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLICCGLCDMG__GPIKLGNBPHC_TypeDefinitionIndex = 76760u;
#pragma pack(push, 1)
struct KLICCGLCDMG__GPIKLGNBPHC {
    ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind KAPIKEEGEPA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* KBEPAIAFLHL; // 0x8
    ::System::String* IBFBHOKNAJP; // 0x10
    ::System::Int32 KFEAODLNHOP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLICCGLCDMG__GPIKLGNBPHC) == 0x20, "KLICCGLCDMG__GPIKLGNBPHC size mismatch");
static_assert(offsetof(KLICCGLCDMG__GPIKLGNBPHC, KAPIKEEGEPA) == 0x0, "KLICCGLCDMG__GPIKLGNBPHC.KAPIKEEGEPA offset mismatch");
static_assert(offsetof(KLICCGLCDMG__GPIKLGNBPHC, KBEPAIAFLHL) == 0x8, "KLICCGLCDMG__GPIKLGNBPHC.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(KLICCGLCDMG__GPIKLGNBPHC, IBFBHOKNAJP) == 0x10, "KLICCGLCDMG__GPIKLGNBPHC.IBFBHOKNAJP offset mismatch");
static_assert(offsetof(KLICCGLCDMG__GPIKLGNBPHC, KFEAODLNHOP) == 0x18, "KLICCGLCDMG__GPIKLGNBPHC.KFEAODLNHOP offset mismatch");
UNITYSDK_DIAG_POP
