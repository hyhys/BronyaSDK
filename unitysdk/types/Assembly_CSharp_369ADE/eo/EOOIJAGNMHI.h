#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct EOOIJAGNMHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77360u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::size_t kField_OAKCBDDKNKL = 0x4u;
    static constexpr ::std::size_t kField_IFJJALPJDLD = 0x10u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x1Cu;
    static constexpr ::std::size_t kField_CAAJPJFONDN = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOOIJAGNMHI_TypeDefinitionIndex = 77360u;
#pragma pack(push, 1)
struct EOOIJAGNMHI {
    ::System::Int32 GMDBHJKEAEI; // 0x0
    ::UnityEngine::Vector3 OAKCBDDKNKL; // 0x4
    ::UnityEngine::Vector3 IFJJALPJDLD; // 0x10
    ::UnityEngine::Vector3 OGPDIJFMIHM; // 0x1C
    ::UnityEngine::Bounds CAAJPJFONDN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOOIJAGNMHI) == 0x40, "EOOIJAGNMHI size mismatch");
static_assert(offsetof(EOOIJAGNMHI, GMDBHJKEAEI) == 0x0, "EOOIJAGNMHI.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(EOOIJAGNMHI, OAKCBDDKNKL) == 0x4, "EOOIJAGNMHI.OAKCBDDKNKL offset mismatch");
static_assert(offsetof(EOOIJAGNMHI, IFJJALPJDLD) == 0x10, "EOOIJAGNMHI.IFJJALPJDLD offset mismatch");
static_assert(offsetof(EOOIJAGNMHI, OGPDIJFMIHM) == 0x1C, "EOOIJAGNMHI.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(EOOIJAGNMHI, CAAJPJFONDN) == 0x28, "EOOIJAGNMHI.CAAJPJFONDN offset mismatch");
UNITYSDK_DIAG_POP
