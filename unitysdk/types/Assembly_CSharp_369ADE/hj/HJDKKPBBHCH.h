#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct HJDKKPBBHCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62970u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKINMNCCKJI = 0x0u;
    static constexpr ::std::size_t kField_FBOJCPBNLCA = 0xCu;
    static constexpr ::std::size_t kField_EJBIENPLJMP = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJDKKPBBHCH_TypeDefinitionIndex = 62970u;
#pragma pack(push, 1)
struct HJDKKPBBHCH {
    ::UnityEngine::Vector3 IKINMNCCKJI; // 0x0
    ::UnityEngine::Quaternion FBOJCPBNLCA; // 0xC
    ::UnityEngine::Bounds EJBIENPLJMP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJDKKPBBHCH) == 0x34, "HJDKKPBBHCH size mismatch");
static_assert(offsetof(HJDKKPBBHCH, IKINMNCCKJI) == 0x0, "HJDKKPBBHCH.IKINMNCCKJI offset mismatch");
static_assert(offsetof(HJDKKPBBHCH, FBOJCPBNLCA) == 0xC, "HJDKKPBBHCH.FBOJCPBNLCA offset mismatch");
static_assert(offsetof(HJDKKPBBHCH, EJBIENPLJMP) == 0x1C, "HJDKKPBBHCH.EJBIENPLJMP offset mismatch");
UNITYSDK_DIAG_POP
