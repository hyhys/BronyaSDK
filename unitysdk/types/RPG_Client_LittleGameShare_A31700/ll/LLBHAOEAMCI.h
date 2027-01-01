#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ch/ChangeType.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

namespace offsets {
struct LLBHAOEAMCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBFOHGMMHKL = 0x0u;
    static constexpr ::std::size_t kField_DEMFJAMDLFP = 0x8u;
    static constexpr ::std::size_t kField_BPKLBPGGCAA = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_NJFCNMMBBPC = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLBHAOEAMCI_TypeDefinitionIndex = 38444u;
#pragma pack(push, 1)
struct LLBHAOEAMCI {
    ::RPG::Client::LittleGameShare::ChangeType EBFOHGMMHKL; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Entitas::IComponent* DEMFJAMDLFP; // 0x8
    ::System::RuntimeTypeHandle BPKLBPGGCAA; // 0x10
    ::Entitas::IEntity* GGKGFABFGFE; // 0x18
    ::NNIKOAIKFMO* NJFCNMMBBPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLBHAOEAMCI) == 0x28, "LLBHAOEAMCI size mismatch");
static_assert(offsetof(LLBHAOEAMCI, EBFOHGMMHKL) == 0x0, "LLBHAOEAMCI.EBFOHGMMHKL offset mismatch");
static_assert(offsetof(LLBHAOEAMCI, DEMFJAMDLFP) == 0x8, "LLBHAOEAMCI.DEMFJAMDLFP offset mismatch");
static_assert(offsetof(LLBHAOEAMCI, BPKLBPGGCAA) == 0x10, "LLBHAOEAMCI.BPKLBPGGCAA offset mismatch");
static_assert(offsetof(LLBHAOEAMCI, GGKGFABFGFE) == 0x18, "LLBHAOEAMCI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(LLBHAOEAMCI, NJFCNMMBBPC) == 0x20, "LLBHAOEAMCI.NJFCNMMBBPC offset mismatch");
UNITYSDK_DIAG_POP
