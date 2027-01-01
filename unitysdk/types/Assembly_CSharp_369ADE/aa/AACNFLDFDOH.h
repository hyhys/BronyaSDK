#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct AACNFLDFDOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49013u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AACNFLDFDOH_TypeDefinitionIndex = 49013u;
#pragma pack(push, 1)
struct AACNFLDFDOH {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
    ::UnityEngine::Vector3 NEMDKBKDFDN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AACNFLDFDOH) == 0x28, "AACNFLDFDOH size mismatch");
static_assert(offsetof(AACNFLDFDOH, BBFOLEOPPPL) == 0x0, "AACNFLDFDOH.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(AACNFLDFDOH, NMELCPIOKNO) == 0xC, "AACNFLDFDOH.NMELCPIOKNO offset mismatch");
static_assert(offsetof(AACNFLDFDOH, NEMDKBKDFDN) == 0x1C, "AACNFLDFDOH.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
