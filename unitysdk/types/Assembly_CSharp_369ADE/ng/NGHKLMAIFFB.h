#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NGHKLMAIFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71644u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDDMGKBIEBG = 0x0u;
    static constexpr ::std::size_t kField_HKMHPNLCHOD = 0x10u;
    static constexpr ::std::size_t kField_CIFNCBBOHNG = 0x20u;
    static constexpr ::std::size_t kField_LGMOEEMHNFA = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHKLMAIFFB_TypeDefinitionIndex = 71644u;
#pragma pack(push, 1)
struct NGHKLMAIFFB {
    ::UnityEngine::Quaternion MDDMGKBIEBG; // 0x0
    ::UnityEngine::Vector3 HKMHPNLCHOD; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* CIFNCBBOHNG; // 0x20
    ::System::Boolean LGMOEEMHNFA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHKLMAIFFB) == 0x30, "NGHKLMAIFFB size mismatch");
static_assert(offsetof(NGHKLMAIFFB, MDDMGKBIEBG) == 0x0, "NGHKLMAIFFB.MDDMGKBIEBG offset mismatch");
static_assert(offsetof(NGHKLMAIFFB, HKMHPNLCHOD) == 0x10, "NGHKLMAIFFB.HKMHPNLCHOD offset mismatch");
static_assert(offsetof(NGHKLMAIFFB, CIFNCBBOHNG) == 0x20, "NGHKLMAIFFB.CIFNCBBOHNG offset mismatch");
static_assert(offsetof(NGHKLMAIFFB, LGMOEEMHNFA) == 0x28, "NGHKLMAIFFB.LGMOEEMHNFA offset mismatch");
UNITYSDK_DIAG_POP
