#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sw/SwitchPlatformState.h"

namespace offsets {
struct BNFBKAKHFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45106u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x0u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x4u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x8u;
    static constexpr ::std::size_t kField_BFDFNEMONKH = 0xCu;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFBKAKHFDL_TypeDefinitionIndex = 45106u;
#pragma pack(push, 1)
struct BNFBKAKHFDL {
    ::System::Boolean NOOJOFHAIAA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::Client::LittleGame::FiveDim::SwitchPlatformState MEPFOEEGBEA; // 0x4
    ::System::Int32 MNMHMECGDAK; // 0x8
    ::System::Boolean BFDFNEMONKH; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::String* LOPPEGGELBJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFBKAKHFDL) == 0x18, "BNFBKAKHFDL size mismatch");
static_assert(offsetof(BNFBKAKHFDL, NOOJOFHAIAA) == 0x0, "BNFBKAKHFDL.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(BNFBKAKHFDL, MEPFOEEGBEA) == 0x4, "BNFBKAKHFDL.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(BNFBKAKHFDL, MNMHMECGDAK) == 0x8, "BNFBKAKHFDL.MNMHMECGDAK offset mismatch");
static_assert(offsetof(BNFBKAKHFDL, BFDFNEMONKH) == 0xC, "BNFBKAKHFDL.BFDFNEMONKH offset mismatch");
static_assert(offsetof(BNFBKAKHFDL, LOPPEGGELBJ) == 0x10, "BNFBKAKHFDL.LOPPEGGELBJ offset mismatch");
UNITYSDK_DIAG_POP
