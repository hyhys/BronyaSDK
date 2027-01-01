#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

namespace offsets {
struct ODEFBOOANPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58575u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x0u;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x8u;
    static constexpr ::std::size_t kField_HAFHBEALHCD = 0x10u;
    static constexpr ::std::size_t kField_HACPIPNNFGJ = 0x18u;
    static constexpr ::std::size_t kField_EHLFPNOBDHO = 0x20u;
    static constexpr ::std::size_t kField_FNDKCMJDBAF = 0x28u;
    static constexpr ::std::size_t kField_KCNCKFALLJG = 0x30u;
    static constexpr ::std::size_t kField_EKGJLLPPOGP = 0x31u;
    static constexpr ::std::size_t kField_KAJHHMFICKG = 0x32u;
    static constexpr ::std::size_t kField_EAEHLIHAMIN = 0x33u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x38u;
    static constexpr ::std::size_t kField_BAOGFEGJAHN = 0x40u;
    static constexpr ::std::size_t kField_HDILGAPLELK = 0x42u;
    static constexpr ::std::size_t kField_BDILLCNCCBO = 0x44u;
    static constexpr ::std::size_t kField_LGKDFBLIOBP = 0x45u;
    static constexpr ::std::size_t kField_FGMIILDDAEH = 0x46u;
    static constexpr ::std::size_t kField_CKHAGAPIMEL = 0x48u;
    static constexpr ::std::size_t kField_OBFDONOPIEE = 0x50u;
    static constexpr ::std::size_t kField_MBJGAMBENFD = 0x58u;
    static constexpr ::std::size_t kField_IJOCLILHGFF = 0x60u;
    static constexpr ::std::size_t kField_HMEKMIKDBLL = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODEFBOOANPF_TypeDefinitionIndex = 58575u;
#pragma pack(push, 1)
struct ODEFBOOANPF {
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x0
    ::System::String* KBKOGLCAEKG; // 0x8
    ::RPG::GameCore::GameEntityList* HAFHBEALHCD; // 0x10
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HACPIPNNFGJ; // 0x18
    ::RPG::GameCore::TurnState EHLFPNOBDHO; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* FNDKCMJDBAF; // 0x28
    ::System::Boolean KCNCKFALLJG; // 0x30
    ::System::Boolean EKGJLLPPOGP; // 0x31
    ::System::Boolean KAJHHMFICKG; // 0x32
    ::System::Boolean EAEHLIHAMIN; // 0x33
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppObject* FMCJJBALBEN; // 0x38
    ::RPG::GameCore::AliveStateMask BAOGFEGJAHN; // 0x40
    ::RPG::GameCore::AliveStateMask HDILGAPLELK; // 0x42
    ::System::Boolean BDILLCNCCBO; // 0x44
    ::System::Boolean LGKDFBLIOBP; // 0x45
    ::System::Boolean FGMIILDDAEH; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::RPG::GameCore::ConditionPriority* CKHAGAPIMEL; // 0x48
    ::GELIALJDFBL* OBFDONOPIEE; // 0x50
    ::System::Boolean MBJGAMBENFD; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* IJOCLILHGFF; // 0x60
    ::RPG::GameCore::ActionBarUIConfig* HMEKMIKDBLL; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODEFBOOANPF) == 0x70, "ODEFBOOANPF size mismatch");
static_assert(offsetof(ODEFBOOANPF, BKIFMPHBIAK) == 0x0, "ODEFBOOANPF.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(ODEFBOOANPF, KBKOGLCAEKG) == 0x8, "ODEFBOOANPF.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(ODEFBOOANPF, HAFHBEALHCD) == 0x10, "ODEFBOOANPF.HAFHBEALHCD offset mismatch");
static_assert(offsetof(ODEFBOOANPF, HACPIPNNFGJ) == 0x18, "ODEFBOOANPF.HACPIPNNFGJ offset mismatch");
static_assert(offsetof(ODEFBOOANPF, EHLFPNOBDHO) == 0x20, "ODEFBOOANPF.EHLFPNOBDHO offset mismatch");
static_assert(offsetof(ODEFBOOANPF, FNDKCMJDBAF) == 0x28, "ODEFBOOANPF.FNDKCMJDBAF offset mismatch");
static_assert(offsetof(ODEFBOOANPF, KCNCKFALLJG) == 0x30, "ODEFBOOANPF.KCNCKFALLJG offset mismatch");
static_assert(offsetof(ODEFBOOANPF, EKGJLLPPOGP) == 0x31, "ODEFBOOANPF.EKGJLLPPOGP offset mismatch");
static_assert(offsetof(ODEFBOOANPF, KAJHHMFICKG) == 0x32, "ODEFBOOANPF.KAJHHMFICKG offset mismatch");
static_assert(offsetof(ODEFBOOANPF, EAEHLIHAMIN) == 0x33, "ODEFBOOANPF.EAEHLIHAMIN offset mismatch");
static_assert(offsetof(ODEFBOOANPF, FMCJJBALBEN) == 0x38, "ODEFBOOANPF.FMCJJBALBEN offset mismatch");
static_assert(offsetof(ODEFBOOANPF, BAOGFEGJAHN) == 0x40, "ODEFBOOANPF.BAOGFEGJAHN offset mismatch");
static_assert(offsetof(ODEFBOOANPF, HDILGAPLELK) == 0x42, "ODEFBOOANPF.HDILGAPLELK offset mismatch");
static_assert(offsetof(ODEFBOOANPF, BDILLCNCCBO) == 0x44, "ODEFBOOANPF.BDILLCNCCBO offset mismatch");
static_assert(offsetof(ODEFBOOANPF, LGKDFBLIOBP) == 0x45, "ODEFBOOANPF.LGKDFBLIOBP offset mismatch");
static_assert(offsetof(ODEFBOOANPF, FGMIILDDAEH) == 0x46, "ODEFBOOANPF.FGMIILDDAEH offset mismatch");
static_assert(offsetof(ODEFBOOANPF, CKHAGAPIMEL) == 0x48, "ODEFBOOANPF.CKHAGAPIMEL offset mismatch");
static_assert(offsetof(ODEFBOOANPF, OBFDONOPIEE) == 0x50, "ODEFBOOANPF.OBFDONOPIEE offset mismatch");
static_assert(offsetof(ODEFBOOANPF, MBJGAMBENFD) == 0x58, "ODEFBOOANPF.MBJGAMBENFD offset mismatch");
static_assert(offsetof(ODEFBOOANPF, IJOCLILHGFF) == 0x60, "ODEFBOOANPF.IJOCLILHGFF offset mismatch");
static_assert(offsetof(ODEFBOOANPF, HMEKMIKDBLL) == 0x68, "ODEFBOOANPF.HMEKMIKDBLL offset mismatch");
UNITYSDK_DIAG_POP
