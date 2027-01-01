#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct HAGAFPDHLCK__SectionPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76987u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x0u;
    static constexpr ::std::size_t kField_U = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGAFPDHLCK__SectionPoint_TypeDefinitionIndex = 76987u;
#pragma pack(push, 1)
struct HAGAFPDHLCK__SectionPoint {
    ::UnityEngine::Vector2 Pos; // 0x0
    ::System::Single U; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGAFPDHLCK__SectionPoint) == 0xC, "HAGAFPDHLCK__SectionPoint size mismatch");
static_assert(offsetof(HAGAFPDHLCK__SectionPoint, Pos) == 0x0, "HAGAFPDHLCK__SectionPoint.Pos offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__SectionPoint, U) == 0x8, "HAGAFPDHLCK__SectionPoint.U offset mismatch");
UNITYSDK_DIAG_POP
