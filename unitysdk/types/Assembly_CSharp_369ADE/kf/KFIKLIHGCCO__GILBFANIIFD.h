#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KFIKLIHGCCO__GILBFANIIFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53943u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x0u;
    static constexpr ::std::size_t kField_NDFPBNPAHNA = 0xCu;
    static constexpr ::std::size_t kField_PILCJGGMJLI = 0x18u;
    static constexpr ::std::size_t kField_LOLLIPHOIHC = 0x1Cu;
    static constexpr ::std::size_t kField_CKOHBFJHGCO = 0x20u;
    static constexpr ::std::size_t kField_FBPCKACJLOO = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__GILBFANIIFD_TypeDefinitionIndex = 53943u;
#pragma pack(push, 1)
struct KFIKLIHGCCO__GILBFANIIFD {
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x0
    ::UnityEngine::Vector3 NDFPBNPAHNA; // 0xC
    ::System::Int32 PILCJGGMJLI; // 0x18
    ::System::Int32 LOLLIPHOIHC; // 0x1C
    ::System::Int32 CKOHBFJHGCO; // 0x20
    ::System::Int32 FBPCKACJLOO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__GILBFANIIFD) == 0x28, "KFIKLIHGCCO__GILBFANIIFD size mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, FILFKDALEPE) == 0x0, "KFIKLIHGCCO__GILBFANIIFD.FILFKDALEPE offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, NDFPBNPAHNA) == 0xC, "KFIKLIHGCCO__GILBFANIIFD.NDFPBNPAHNA offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, PILCJGGMJLI) == 0x18, "KFIKLIHGCCO__GILBFANIIFD.PILCJGGMJLI offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, LOLLIPHOIHC) == 0x1C, "KFIKLIHGCCO__GILBFANIIFD.LOLLIPHOIHC offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, CKOHBFJHGCO) == 0x20, "KFIKLIHGCCO__GILBFANIIFD.CKOHBFJHGCO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__GILBFANIIFD, FBPCKACJLOO) == 0x24, "KFIKLIHGCCO__GILBFANIIFD.FBPCKACJLOO offset mismatch");
UNITYSDK_DIAG_POP
