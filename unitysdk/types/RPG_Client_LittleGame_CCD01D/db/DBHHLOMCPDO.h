#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MoveState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct DBHHLOMCPDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45243u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIKBBICPDP = 0x0u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x4u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x10u;
    static constexpr ::std::size_t kField_LANINAGECEO = 0x20u;
    static constexpr ::std::size_t kField_ODKFODPEPNC = 0x24u;
    static constexpr ::std::size_t kField_LOJGGELAEAP = 0x28u;
    static constexpr ::std::size_t kField_LHHIFOGBFEH = 0x2Cu;
    static constexpr ::std::size_t kField_AEAAPEAOINE = 0x30u;
    static constexpr ::std::size_t kField_JCPABGECHJK = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHHLOMCPDO_TypeDefinitionIndex = 45243u;
#pragma pack(push, 1)
struct DBHHLOMCPDO {
    ::System::UInt32 ELIKBBICPDP; // 0x0
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x4
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x10
    ::System::Boolean LANINAGECEO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::LittleGame::Move::MoveState ODKFODPEPNC; // 0x24
    ::System::Single LOJGGELAEAP; // 0x28
    ::System::Single LHHIFOGBFEH; // 0x2C
    ::System::Single AEAAPEAOINE; // 0x30
    ::System::Boolean JCPABGECHJK; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHHLOMCPDO) == 0x38, "DBHHLOMCPDO size mismatch");
static_assert(offsetof(DBHHLOMCPDO, ELIKBBICPDP) == 0x0, "DBHHLOMCPDO.ELIKBBICPDP offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, AIBGEDIGEOO) == 0x4, "DBHHLOMCPDO.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, LOLLEGPLMOO) == 0x10, "DBHHLOMCPDO.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, LANINAGECEO) == 0x20, "DBHHLOMCPDO.LANINAGECEO offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, ODKFODPEPNC) == 0x24, "DBHHLOMCPDO.ODKFODPEPNC offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, LOJGGELAEAP) == 0x28, "DBHHLOMCPDO.LOJGGELAEAP offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, LHHIFOGBFEH) == 0x2C, "DBHHLOMCPDO.LHHIFOGBFEH offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, AEAAPEAOINE) == 0x30, "DBHHLOMCPDO.AEAAPEAOINE offset mismatch");
static_assert(offsetof(DBHHLOMCPDO, JCPABGECHJK) == 0x34, "DBHHLOMCPDO.JCPABGECHJK offset mismatch");
UNITYSDK_DIAG_POP
