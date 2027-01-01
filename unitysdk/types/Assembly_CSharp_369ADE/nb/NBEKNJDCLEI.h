#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NBEKNJDCLEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62971u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDGDOLKKCF = 0x0u;
    static constexpr ::std::size_t kField_NCMKOFAAAOI = 0x4u;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x8u;
    static constexpr ::std::size_t kField_IBIKHIIJLHH = 0xCu;
    static constexpr ::std::size_t kField_FBGGLNLDMKE = 0x18u;
    static constexpr ::std::size_t kField_AOFEDLBCPBJ = 0x28u;
    static constexpr ::std::size_t kField_IJNBNFHBENO = 0x2Cu;
    static constexpr ::std::size_t kField_JJFKOEJKOCC = 0x44u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBEKNJDCLEI_TypeDefinitionIndex = 62971u;
#pragma pack(push, 1)
struct NBEKNJDCLEI {
    ::System::UInt32 MEDGDOLKKCF; // 0x0
    ::System::UInt32 NCMKOFAAAOI; // 0x4
    ::System::Int32 CEGOPEIKDLA; // 0x8
    ::UnityEngine::Vector3 IBIKHIIJLHH; // 0xC
    ::UnityEngine::Quaternion FBGGLNLDMKE; // 0x18
    ::System::Boolean AOFEDLBCPBJ; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Bounds IJNBNFHBENO; // 0x2C
    ::System::Boolean JJFKOEJKOCC; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBEKNJDCLEI) == 0x48, "NBEKNJDCLEI size mismatch");
static_assert(offsetof(NBEKNJDCLEI, MEDGDOLKKCF) == 0x0, "NBEKNJDCLEI.MEDGDOLKKCF offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, NCMKOFAAAOI) == 0x4, "NBEKNJDCLEI.NCMKOFAAAOI offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, CEGOPEIKDLA) == 0x8, "NBEKNJDCLEI.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, IBIKHIIJLHH) == 0xC, "NBEKNJDCLEI.IBIKHIIJLHH offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, FBGGLNLDMKE) == 0x18, "NBEKNJDCLEI.FBGGLNLDMKE offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, AOFEDLBCPBJ) == 0x28, "NBEKNJDCLEI.AOFEDLBCPBJ offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, IJNBNFHBENO) == 0x2C, "NBEKNJDCLEI.IJNBNFHBENO offset mismatch");
static_assert(offsetof(NBEKNJDCLEI, JJFKOEJKOCC) == 0x44, "NBEKNJDCLEI.JJFKOEJKOCC offset mismatch");
UNITYSDK_DIAG_POP
