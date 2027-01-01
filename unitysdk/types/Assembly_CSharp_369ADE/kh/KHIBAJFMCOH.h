#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct KHIBAJFMCOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71646u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x4u;
    static constexpr ::std::size_t kField_JFIFPLOBFGH = 0xCu;
    static constexpr ::std::size_t kField_OOFCOHBIAKL = 0x10u;
    static constexpr ::std::size_t kField_EIBBMPEOMIJ = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHIBAJFMCOH_TypeDefinitionIndex = 71646u;
#pragma pack(push, 1)
struct KHIBAJFMCOH {
    ::System::Int32 GMDBHJKEAEI; // 0x0
    ::UnityEngine::Vector2 LJDHGFECMHJ; // 0x4
    ::System::Single JFIFPLOBFGH; // 0xC
    ::System::Single OOFCOHBIAKL; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::NGHKLMAIFFB>* EIBBMPEOMIJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHIBAJFMCOH) == 0x20, "KHIBAJFMCOH size mismatch");
static_assert(offsetof(KHIBAJFMCOH, GMDBHJKEAEI) == 0x0, "KHIBAJFMCOH.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(KHIBAJFMCOH, LJDHGFECMHJ) == 0x4, "KHIBAJFMCOH.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(KHIBAJFMCOH, JFIFPLOBFGH) == 0xC, "KHIBAJFMCOH.JFIFPLOBFGH offset mismatch");
static_assert(offsetof(KHIBAJFMCOH, OOFCOHBIAKL) == 0x10, "KHIBAJFMCOH.OOFCOHBIAKL offset mismatch");
static_assert(offsetof(KHIBAJFMCOH, EIBBMPEOMIJ) == 0x18, "KHIBAJFMCOH.EIBBMPEOMIJ offset mismatch");
UNITYSDK_DIAG_POP
