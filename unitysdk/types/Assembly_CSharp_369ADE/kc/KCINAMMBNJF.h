#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KCINAMMBNJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x0u;
    static constexpr ::std::size_t kField_GNMOIFDGKLA = 0x4u;
    static constexpr ::std::size_t kField_FGFGPBNCNIO = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCINAMMBNJF_TypeDefinitionIndex = 49568u;
#pragma pack(push, 1)
struct KCINAMMBNJF {
    ::System::Int32 NOIEMNLMACN; // 0x0
    ::UnityEngine::Vector3 GNMOIFDGKLA; // 0x4
    ::UnityEngine::Quaternion FGFGPBNCNIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCINAMMBNJF) == 0x20, "KCINAMMBNJF size mismatch");
static_assert(offsetof(KCINAMMBNJF, NOIEMNLMACN) == 0x0, "KCINAMMBNJF.NOIEMNLMACN offset mismatch");
static_assert(offsetof(KCINAMMBNJF, GNMOIFDGKLA) == 0x4, "KCINAMMBNJF.GNMOIFDGKLA offset mismatch");
static_assert(offsetof(KCINAMMBNJF, FGFGPBNCNIO) == 0x10, "KCINAMMBNJF.FGFGPBNCNIO offset mismatch");
UNITYSDK_DIAG_POP
