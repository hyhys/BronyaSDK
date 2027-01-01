#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FLBIGOCMGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62586u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x0u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x8u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
    static constexpr ::std::size_t kField_CGLNAJDDGJH = 0x18u;
    static constexpr ::std::size_t kField_PAGLLPFNJED = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLBIGOCMGBG_TypeDefinitionIndex = 62586u;
#pragma pack(push, 1)
struct FLBIGOCMGBG {
    ::System::String* GFNAPNFFGPJ; // 0x0
    ::System::String* BDACPPLKLGL; // 0x8
    ::System::String* HFLDHJHJNCF; // 0x10
    ::UnityEngine::Vector3 CGLNAJDDGJH; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::GameEntity* PAGLLPFNJED; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLBIGOCMGBG) == 0x30, "FLBIGOCMGBG size mismatch");
static_assert(offsetof(FLBIGOCMGBG, GFNAPNFFGPJ) == 0x0, "FLBIGOCMGBG.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(FLBIGOCMGBG, BDACPPLKLGL) == 0x8, "FLBIGOCMGBG.BDACPPLKLGL offset mismatch");
static_assert(offsetof(FLBIGOCMGBG, HFLDHJHJNCF) == 0x10, "FLBIGOCMGBG.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(FLBIGOCMGBG, CGLNAJDDGJH) == 0x18, "FLBIGOCMGBG.CGLNAJDDGJH offset mismatch");
static_assert(offsetof(FLBIGOCMGBG, PAGLLPFNJED) == 0x28, "FLBIGOCMGBG.PAGLLPFNJED offset mismatch");
UNITYSDK_DIAG_POP
