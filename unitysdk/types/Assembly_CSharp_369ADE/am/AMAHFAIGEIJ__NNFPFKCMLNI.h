#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct AMAHFAIGEIJ__NNFPFKCMLNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJMDMNILJH = 0x0u;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x8u;
    static constexpr ::std::size_t kField_POFBMMIJEEL = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAHFAIGEIJ__NNFPFKCMLNI_TypeDefinitionIndex = 71600u;
#pragma pack(push, 1)
struct AMAHFAIGEIJ__NNFPFKCMLNI {
    ::System::Single NDJMDMNILJH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RootMotion::IKJob::IKTransformRef EEHPALPMDPG; // 0x8
    ::UnityEngine::Vector3 POFBMMIJEEL; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAHFAIGEIJ__NNFPFKCMLNI) == 0x28, "AMAHFAIGEIJ__NNFPFKCMLNI size mismatch");
static_assert(offsetof(AMAHFAIGEIJ__NNFPFKCMLNI, NDJMDMNILJH) == 0x0, "AMAHFAIGEIJ__NNFPFKCMLNI.NDJMDMNILJH offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ__NNFPFKCMLNI, EEHPALPMDPG) == 0x8, "AMAHFAIGEIJ__NNFPFKCMLNI.EEHPALPMDPG offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ__NNFPFKCMLNI, POFBMMIJEEL) == 0x18, "AMAHFAIGEIJ__NNFPFKCMLNI.POFBMMIJEEL offset mismatch");
UNITYSDK_DIAG_POP
