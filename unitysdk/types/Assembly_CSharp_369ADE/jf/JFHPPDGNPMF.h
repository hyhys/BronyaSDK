#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

namespace offsets {
struct JFHPPDGNPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53959u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHONOPOMAHK = 0x0u;
    static constexpr ::std::size_t kField_DCBGFJHEJJB = 0x8u;
    static constexpr ::std::size_t kField_ACJKAIJIHEC = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFHPPDGNPMF_TypeDefinitionIndex = 53959u;
#pragma pack(push, 1)
struct JFHPPDGNPMF {
    ::UnityEngine::Rendering::SimpRTXRendererHandle LHONOPOMAHK; // 0x0
    ::UnityEngine::Rendering::SimpRTXTag128 DCBGFJHEJJB; // 0x8
    ::System::Int32 ACJKAIJIHEC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFHPPDGNPMF) == 0x1C, "JFHPPDGNPMF size mismatch");
static_assert(offsetof(JFHPPDGNPMF, LHONOPOMAHK) == 0x0, "JFHPPDGNPMF.LHONOPOMAHK offset mismatch");
static_assert(offsetof(JFHPPDGNPMF, DCBGFJHEJJB) == 0x8, "JFHPPDGNPMF.DCBGFJHEJJB offset mismatch");
static_assert(offsetof(JFHPPDGNPMF, ACJKAIJIHEC) == 0x18, "JFHPPDGNPMF.ACJKAIJIHEC offset mismatch");
UNITYSDK_DIAG_POP
