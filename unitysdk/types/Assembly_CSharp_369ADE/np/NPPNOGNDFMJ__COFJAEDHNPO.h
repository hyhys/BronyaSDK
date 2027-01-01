#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioListenerMode.h"

namespace offsets {
struct NPPNOGNDFMJ__COFJAEDHNPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63022u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x0u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x4u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x8u;
    static constexpr ::std::size_t kField_JMBHCPLJNNM = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__COFJAEDHNPO_TypeDefinitionIndex = 63022u;
#pragma pack(push, 1)
struct NPPNOGNDFMJ__COFJAEDHNPO {
    ::System::Int32 MBCACNKDMFG; // 0x0
    ::RPG::Client::AudioListenerMode FCGFFAJIBKA; // 0x4
    ::UnityEngine::Transform* MCLLALGABAB; // 0x8
    ::System::Single JMBHCPLJNNM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__COFJAEDHNPO) == 0x18, "NPPNOGNDFMJ__COFJAEDHNPO size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__COFJAEDHNPO, MBCACNKDMFG) == 0x0, "NPPNOGNDFMJ__COFJAEDHNPO.MBCACNKDMFG offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__COFJAEDHNPO, FCGFFAJIBKA) == 0x4, "NPPNOGNDFMJ__COFJAEDHNPO.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__COFJAEDHNPO, MCLLALGABAB) == 0x8, "NPPNOGNDFMJ__COFJAEDHNPO.MCLLALGABAB offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__COFJAEDHNPO, JMBHCPLJNNM) == 0x10, "NPPNOGNDFMJ__COFJAEDHNPO.JMBHCPLJNNM offset mismatch");
UNITYSDK_DIAG_POP
