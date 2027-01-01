#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct JEMDGBKPCDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x0u;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0xCu;
    static constexpr ::std::size_t kField_FMKMDLHFIFG = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEMDGBKPCDK_TypeDefinitionIndex = 49404u;
#pragma pack(push, 1)
struct JEMDGBKPCDK {
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x0
    ::UnityEngine::Quaternion NIDAPHBEMDE; // 0xC
    ::UnityEngine::Vector3 FMKMDLHFIFG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEMDGBKPCDK) == 0x28, "JEMDGBKPCDK size mismatch");
static_assert(offsetof(JEMDGBKPCDK, NPHAFNPMMDF) == 0x0, "JEMDGBKPCDK.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(JEMDGBKPCDK, NIDAPHBEMDE) == 0xC, "JEMDGBKPCDK.NIDAPHBEMDE offset mismatch");
static_assert(offsetof(JEMDGBKPCDK, FMKMDLHFIFG) == 0x1C, "JEMDGBKPCDK.FMKMDLHFIFG offset mismatch");
UNITYSDK_DIAG_POP
