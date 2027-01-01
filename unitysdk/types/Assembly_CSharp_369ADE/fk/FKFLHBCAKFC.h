#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FKFLHBCAKFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62714u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHBDPPDIIEM = 0x0u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x8u;
    static constexpr ::std::size_t kField_LBJPPLGGBNN = 0x10u;
    static constexpr ::std::size_t kField_POHDKIIOAJB = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFLHBCAKFC_TypeDefinitionIndex = 62714u;
#pragma pack(push, 1)
struct FKFLHBCAKFC {
    ::System::String* AHBDPPDIIEM; // 0x0
    ::System::String* HFLDHJHJNCF; // 0x8
    ::UnityEngine::Vector3 LBJPPLGGBNN; // 0x10
    ::UnityEngine::Vector3 POHDKIIOAJB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFLHBCAKFC) == 0x28, "FKFLHBCAKFC size mismatch");
static_assert(offsetof(FKFLHBCAKFC, AHBDPPDIIEM) == 0x0, "FKFLHBCAKFC.AHBDPPDIIEM offset mismatch");
static_assert(offsetof(FKFLHBCAKFC, HFLDHJHJNCF) == 0x8, "FKFLHBCAKFC.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(FKFLHBCAKFC, LBJPPLGGBNN) == 0x10, "FKFLHBCAKFC.LBJPPLGGBNN offset mismatch");
static_assert(offsetof(FKFLHBCAKFC, POHDKIIOAJB) == 0x1C, "FKFLHBCAKFC.POHDKIIOAJB offset mismatch");
UNITYSDK_DIAG_POP
