#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sp/SpikeTrapState.h"

namespace offsets {
struct PDFKHMDEOGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45109u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x0u;
    static constexpr ::std::size_t kField_LOFCLLOCPOG = 0x4u;
    static constexpr ::std::size_t kField_HLGJMEBGLNJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDFKHMDEOGC_TypeDefinitionIndex = 45109u;
#pragma pack(push, 1)
struct PDFKHMDEOGC {
    ::RPG::Client::LittleGame::FiveDim::SpikeTrapState MEPFOEEGBEA; // 0x0
    ::System::Single LOFCLLOCPOG; // 0x4
    ::Il2CppArray<::UnityEngine::Collider*>* HLGJMEBGLNJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDFKHMDEOGC) == 0x10, "PDFKHMDEOGC size mismatch");
static_assert(offsetof(PDFKHMDEOGC, MEPFOEEGBEA) == 0x0, "PDFKHMDEOGC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(PDFKHMDEOGC, LOFCLLOCPOG) == 0x4, "PDFKHMDEOGC.LOFCLLOCPOG offset mismatch");
static_assert(offsetof(PDFKHMDEOGC, HLGJMEBGLNJ) == 0x8, "PDFKHMDEOGC.HLGJMEBGLNJ offset mismatch");
UNITYSDK_DIAG_POP
