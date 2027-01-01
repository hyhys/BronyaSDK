#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior__JEAJBIENEHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74083u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPPEAOKFFOJ = 0x0u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x8u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x14u;
    static constexpr ::std::size_t kField_MKHCNCADGMF = 0x18u;
    static constexpr ::std::size_t kField_BINGPLGKPEA = 0x1Cu;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x20u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x2Cu;
    static constexpr ::std::size_t kField_GMDDLHNIHCL = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogEmitterBehavior__JEAJBIENEHH_TypeDefinitionIndex = 74083u;
#pragma pack(push, 1)
struct DialogEmitterBehavior__JEAJBIENEHH {
    ::RPG::Client::DialogEmitterBehavior__DialogData* DPPEAOKFFOJ; // 0x0
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x8
    ::System::Single NEMDKBKDFDN; // 0x14
    ::System::Single MKHCNCADGMF; // 0x18
    ::System::Single BINGPLGKPEA; // 0x1C
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x20
    ::System::Single GCJMFBKLGHI; // 0x2C
    ::System::Int32 GMDDLHNIHCL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogEmitterBehavior__JEAJBIENEHH) == 0x38, "DialogEmitterBehavior__JEAJBIENEHH size mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, DPPEAOKFFOJ) == 0x0, "DialogEmitterBehavior__JEAJBIENEHH.DPPEAOKFFOJ offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, PECPBEOHOJC) == 0x8, "DialogEmitterBehavior__JEAJBIENEHH.PECPBEOHOJC offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, NEMDKBKDFDN) == 0x14, "DialogEmitterBehavior__JEAJBIENEHH.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, MKHCNCADGMF) == 0x18, "DialogEmitterBehavior__JEAJBIENEHH.MKHCNCADGMF offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, BINGPLGKPEA) == 0x1C, "DialogEmitterBehavior__JEAJBIENEHH.BINGPLGKPEA offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, LJDHGFECMHJ) == 0x20, "DialogEmitterBehavior__JEAJBIENEHH.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, GCJMFBKLGHI) == 0x2C, "DialogEmitterBehavior__JEAJBIENEHH.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__JEAJBIENEHH, GMDDLHNIHCL) == 0x30, "DialogEmitterBehavior__JEAJBIENEHH.GMDDLHNIHCL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
