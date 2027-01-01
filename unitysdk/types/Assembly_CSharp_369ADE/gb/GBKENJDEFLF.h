#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeleportType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct GBKENJDEFLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63126u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDKNIMDJDFG = 0x0u;
    static constexpr ::std::size_t kField_EHKOIOPPIGG = 0x4u;
    static constexpr ::std::size_t kField_JNKLNLKHGBB = 0x8u;
    static constexpr ::std::size_t kField_IFBKHMOOHMJ = 0x18u;
    static constexpr ::std::size_t kField_CKMDKGLFOBH = 0x24u;
    static constexpr ::std::size_t kField_CNCCBDOMOAO = 0x28u;
    static constexpr ::std::size_t kField_AJJDNMJHDEP = 0x34u;
    static constexpr ::std::size_t kField_DDOGALHMMBB = 0x44u;
    static constexpr ::std::size_t kField_LJJHBBFOLMP = 0x45u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBKENJDEFLF_TypeDefinitionIndex = 63126u;
#pragma pack(push, 1)
struct GBKENJDEFLF {
    ::System::Int32 NDKNIMDJDFG; // 0x0
    ::System::UInt32 EHKOIOPPIGG; // 0x4
    ::UnityEngine::Quaternion JNKLNLKHGBB; // 0x8
    ::UnityEngine::Vector3 IFBKHMOOHMJ; // 0x18
    ::RPG::Client::TeleportType CKMDKGLFOBH; // 0x24
    ::UnityEngine::Vector3 CNCCBDOMOAO; // 0x28
    ::UnityEngine::Quaternion AJJDNMJHDEP; // 0x34
    ::System::Boolean DDOGALHMMBB; // 0x44
    ::System::Boolean LJJHBBFOLMP; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBKENJDEFLF) == 0x48, "GBKENJDEFLF size mismatch");
static_assert(offsetof(GBKENJDEFLF, NDKNIMDJDFG) == 0x0, "GBKENJDEFLF.NDKNIMDJDFG offset mismatch");
static_assert(offsetof(GBKENJDEFLF, EHKOIOPPIGG) == 0x4, "GBKENJDEFLF.EHKOIOPPIGG offset mismatch");
static_assert(offsetof(GBKENJDEFLF, JNKLNLKHGBB) == 0x8, "GBKENJDEFLF.JNKLNLKHGBB offset mismatch");
static_assert(offsetof(GBKENJDEFLF, IFBKHMOOHMJ) == 0x18, "GBKENJDEFLF.IFBKHMOOHMJ offset mismatch");
static_assert(offsetof(GBKENJDEFLF, CKMDKGLFOBH) == 0x24, "GBKENJDEFLF.CKMDKGLFOBH offset mismatch");
static_assert(offsetof(GBKENJDEFLF, CNCCBDOMOAO) == 0x28, "GBKENJDEFLF.CNCCBDOMOAO offset mismatch");
static_assert(offsetof(GBKENJDEFLF, AJJDNMJHDEP) == 0x34, "GBKENJDEFLF.AJJDNMJHDEP offset mismatch");
static_assert(offsetof(GBKENJDEFLF, DDOGALHMMBB) == 0x44, "GBKENJDEFLF.DDOGALHMMBB offset mismatch");
static_assert(offsetof(GBKENJDEFLF, LJJHBBFOLMP) == 0x45, "GBKENJDEFLF.LJJHBBFOLMP offset mismatch");
UNITYSDK_DIAG_POP
