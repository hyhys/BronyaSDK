#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KLPGPGDOCCA__EMCCGHKPPDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73501u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNLINCHNGA = 0x0u;
    static constexpr ::std::size_t kField_EABAMKHCAPE = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLPGPGDOCCA__EMCCGHKPPDD_TypeDefinitionIndex = 73501u;
#pragma pack(push, 1)
struct KLPGPGDOCCA__EMCCGHKPPDD {
    ::UnityEngine::Matrix4x4 IFNLINCHNGA; // 0x0
    ::UnityEngine::Vector3 EABAMKHCAPE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLPGPGDOCCA__EMCCGHKPPDD) == 0x4C, "KLPGPGDOCCA__EMCCGHKPPDD size mismatch");
static_assert(offsetof(KLPGPGDOCCA__EMCCGHKPPDD, IFNLINCHNGA) == 0x0, "KLPGPGDOCCA__EMCCGHKPPDD.IFNLINCHNGA offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__EMCCGHKPPDD, EABAMKHCAPE) == 0x40, "KLPGPGDOCCA__EMCCGHKPPDD.EABAMKHCAPE offset mismatch");
UNITYSDK_DIAG_POP
