#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace offsets {
struct GAHIJDIJILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53957u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDKIMDKKMNA = 0x0u;
    static constexpr ::std::size_t kField_PJFJHCBOCMK = 0x4u;
    static constexpr ::std::size_t kField_LHONOPOMAHK = 0x8u;
    static constexpr ::std::size_t kField_ACJKAIJIHEC = 0x10u;
    static constexpr ::std::size_t kField_DCBGFJHEJJB = 0x14u;
    static constexpr ::std::size_t kField_DBCKKJEFOOG = 0x24u;
    static constexpr ::std::size_t kField_PMBLDIBGGKC = 0x28u;
    static constexpr ::std::size_t kField_PBJAHGLHNNG = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAHIJDIJILA_TypeDefinitionIndex = 53957u;
#pragma pack(push, 1)
struct GAHIJDIJILA {
    ::System::Boolean GDKIMDKKMNA; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 PJFJHCBOCMK; // 0x4
    ::UnityEngine::Rendering::SimpRTXRendererHandle LHONOPOMAHK; // 0x8
    ::System::Int32 ACJKAIJIHEC; // 0x10
    ::UnityEngine::Rendering::SimpRTXTag128 DCBGFJHEJJB; // 0x14
    ::System::Int32 DBCKKJEFOOG; // 0x24
    ::UnityEngine::Matrix4x4 PMBLDIBGGKC; // 0x28
    ::UnityEngine::Vector4 PBJAHGLHNNG; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAHIJDIJILA) == 0x78, "GAHIJDIJILA size mismatch");
static_assert(offsetof(GAHIJDIJILA, GDKIMDKKMNA) == 0x0, "GAHIJDIJILA.GDKIMDKKMNA offset mismatch");
static_assert(offsetof(GAHIJDIJILA, PJFJHCBOCMK) == 0x4, "GAHIJDIJILA.PJFJHCBOCMK offset mismatch");
static_assert(offsetof(GAHIJDIJILA, LHONOPOMAHK) == 0x8, "GAHIJDIJILA.LHONOPOMAHK offset mismatch");
static_assert(offsetof(GAHIJDIJILA, ACJKAIJIHEC) == 0x10, "GAHIJDIJILA.ACJKAIJIHEC offset mismatch");
static_assert(offsetof(GAHIJDIJILA, DCBGFJHEJJB) == 0x14, "GAHIJDIJILA.DCBGFJHEJJB offset mismatch");
static_assert(offsetof(GAHIJDIJILA, DBCKKJEFOOG) == 0x24, "GAHIJDIJILA.DBCKKJEFOOG offset mismatch");
static_assert(offsetof(GAHIJDIJILA, PMBLDIBGGKC) == 0x28, "GAHIJDIJILA.PMBLDIBGGKC offset mismatch");
static_assert(offsetof(GAHIJDIJILA, PBJAHGLHNNG) == 0x68, "GAHIJDIJILA.PBJAHGLHNNG offset mismatch");
UNITYSDK_DIAG_POP
