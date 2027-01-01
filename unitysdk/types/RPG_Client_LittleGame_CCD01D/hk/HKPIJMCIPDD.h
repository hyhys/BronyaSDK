#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/do/DoorState.h"

namespace offsets {
struct HKPIJMCIPDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45115u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x0u;
    static constexpr ::std::size_t kField_LAFMFCFGFAG = 0x4u;
    static constexpr ::std::size_t kField_KBIJGGOBJMM = 0x8u;
    static constexpr ::std::size_t kField_ELECBBOHPEE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKPIJMCIPDD_TypeDefinitionIndex = 45115u;
#pragma pack(push, 1)
struct HKPIJMCIPDD {
    ::RPG::Client::LittleGame::FiveDim::DoorState MEPFOEEGBEA; // 0x0
    ::System::Single LAFMFCFGFAG; // 0x4
    ::Il2CppArray<::System::String*>* KBIJGGOBJMM; // 0x8
    ::System::Int32 ELECBBOHPEE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKPIJMCIPDD) == 0x18, "HKPIJMCIPDD size mismatch");
static_assert(offsetof(HKPIJMCIPDD, MEPFOEEGBEA) == 0x0, "HKPIJMCIPDD.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(HKPIJMCIPDD, LAFMFCFGFAG) == 0x4, "HKPIJMCIPDD.LAFMFCFGFAG offset mismatch");
static_assert(offsetof(HKPIJMCIPDD, KBIJGGOBJMM) == 0x8, "HKPIJMCIPDD.KBIJGGOBJMM offset mismatch");
static_assert(offsetof(HKPIJMCIPDD, ELECBBOHPEE) == 0x10, "HKPIJMCIPDD.ELECBBOHPEE offset mismatch");
UNITYSDK_DIAG_POP
