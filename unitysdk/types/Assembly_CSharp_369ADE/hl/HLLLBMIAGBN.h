#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct HLLLBMIAGBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59723u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x0u;
    static constexpr ::std::size_t kField_OAANAPDLDHN = 0x1u;
    static constexpr ::std::size_t kField_HBFNBAEJPEC = 0x4u;
    static constexpr ::std::size_t kField_ACNFNHFMOOD = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLLLBMIAGBN_TypeDefinitionIndex = 59723u;
#pragma pack(push, 1)
struct HLLLBMIAGBN {
    ::System::Boolean NLDLLPECLCH; // 0x0
    ::System::Boolean OAANAPDLDHN; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 HBFNBAEJPEC; // 0x4
    ::UnityEngine::Vector3 ACNFNHFMOOD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLLLBMIAGBN) == 0x1C, "HLLLBMIAGBN size mismatch");
static_assert(offsetof(HLLLBMIAGBN, NLDLLPECLCH) == 0x0, "HLLLBMIAGBN.NLDLLPECLCH offset mismatch");
static_assert(offsetof(HLLLBMIAGBN, OAANAPDLDHN) == 0x1, "HLLLBMIAGBN.OAANAPDLDHN offset mismatch");
static_assert(offsetof(HLLLBMIAGBN, HBFNBAEJPEC) == 0x4, "HLLLBMIAGBN.HBFNBAEJPEC offset mismatch");
static_assert(offsetof(HLLLBMIAGBN, ACNFNHFMOOD) == 0x10, "HLLLBMIAGBN.ACNFNHFMOOD offset mismatch");
UNITYSDK_DIAG_POP
