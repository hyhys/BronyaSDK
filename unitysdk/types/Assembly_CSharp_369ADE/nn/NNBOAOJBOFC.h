#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NNBOAOJBOFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63413u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMNDHAFDNAH = 0x0u;
    static constexpr ::std::size_t kField_PNFDBACNGAN = 0x8u;
    static constexpr ::std::size_t kField_EPOEOHBMIDG = 0x10u;
    static constexpr ::std::size_t kField_HEKOJJOKIEN = 0x18u;
    static constexpr ::std::size_t kField_OFNOJKPOHBO = 0x1Cu;
    static constexpr ::std::size_t kField_AJJDNMJHDEP = 0x28u;
    static constexpr ::std::size_t kField_CLGJLOGNMAM = 0x38u;
    static constexpr ::std::size_t kField_DDPEOFALPNH = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBOAOJBOFC_TypeDefinitionIndex = 63413u;
#pragma pack(push, 1)
struct NNBOAOJBOFC {
    ::RPG::GameCore::PlaneType HMNDHAFDNAH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::System::String*>* PNFDBACNGAN; // 0x8
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Vector3>* EPOEOHBMIDG; // 0x10
    ::System::Boolean HEKOJJOKIEN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 OFNOJKPOHBO; // 0x1C
    ::UnityEngine::Quaternion AJJDNMJHDEP; // 0x28
    ::System::String* CLGJLOGNMAM; // 0x38
    ::System::String* DDPEOFALPNH; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBOAOJBOFC) == 0x48, "NNBOAOJBOFC size mismatch");
static_assert(offsetof(NNBOAOJBOFC, HMNDHAFDNAH) == 0x0, "NNBOAOJBOFC.HMNDHAFDNAH offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, PNFDBACNGAN) == 0x8, "NNBOAOJBOFC.PNFDBACNGAN offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, EPOEOHBMIDG) == 0x10, "NNBOAOJBOFC.EPOEOHBMIDG offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, HEKOJJOKIEN) == 0x18, "NNBOAOJBOFC.HEKOJJOKIEN offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, OFNOJKPOHBO) == 0x1C, "NNBOAOJBOFC.OFNOJKPOHBO offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, AJJDNMJHDEP) == 0x28, "NNBOAOJBOFC.AJJDNMJHDEP offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, CLGJLOGNMAM) == 0x38, "NNBOAOJBOFC.CLGJLOGNMAM offset mismatch");
static_assert(offsetof(NNBOAOJBOFC, DDPEOFALPNH) == 0x40, "NNBOAOJBOFC.DDPEOFALPNH offset mismatch");
UNITYSDK_DIAG_POP
