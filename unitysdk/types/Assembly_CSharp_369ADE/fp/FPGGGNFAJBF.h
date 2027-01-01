#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define FPGGGNFAJBF_CTOR_OFFSET UNITYSDK_OFFSET(0x17346080)
#define FPGGGNFAJBF_GET_CANRESTART_OFFSET UNITYSDK_OFFSET(0x17345F40)
#define FPGGGNFAJBF_GET_CANEXIT_OFFSET UNITYSDK_OFFSET(0x17345F50)
#define FPGGGNFAJBF_GET_DISPLAYICON_OFFSET UNITYSDK_OFFSET(0x17345F60)
#define FPGGGNFAJBF_SET_DISPLAYICON_OFFSET UNITYSDK_OFFSET(0x17345F70)
#define FPGGGNFAJBF_GET_MODE_OFFSET UNITYSDK_OFFSET(0x17345F80)
#define FPGGGNFAJBF_SET_MODE_OFFSET UNITYSDK_OFFSET(0x17345F90)
#define FPGGGNFAJBF_GET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x17345FA0)
#define FPGGGNFAJBF_SET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x17345FB0)
#define FPGGGNFAJBF_GET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x17345FC0)
#define FPGGGNFAJBF_SET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x17345FD0)
#define FPGGGNFAJBF_GET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x17345FE0)
#define FPGGGNFAJBF_SET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x17345FF0)
#define FPGGGNFAJBF_GET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x17346000)
#define FPGGGNFAJBF_SET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x17346010)
#define FPGGGNFAJBF_GET_SKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17346020)
#define FPGGGNFAJBF_SET_SKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17346030)
#define FPGGGNFAJBF_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x17346040)
#define FPGGGNFAJBF_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x17346050)
#define FPGGGNFAJBF_GET_HASRESTMIRACLES_OFFSET UNITYSDK_OFFSET(0x17346060)
#define FPGGGNFAJBF_SET_HASRESTMIRACLES_OFFSET UNITYSDK_OFFSET(0x17346070)
#define FPGGGNFAJBF_MMAFICGFEMC_OFFSET UNITYSDK_OFFSET(0x17346140)
#define FPGGGNFAJBF_KKGJBLOABCE_OFFSET UNITYSDK_OFFSET(0x17346190)
#define FPGGGNFAJBF_KPEEIACDGJJ_OFFSET UNITYSDK_OFFSET(0x173461E0)
#define FPGGGNFAJBF_GNPJEGLBBJC_OFFSET UNITYSDK_OFFSET(0x17346380)
#define FPGGGNFAJBF_HJADBMDIOIH_OFFSET UNITYSDK_OFFSET(0x173462D0)
#define FPGGGNFAJBF_KKGJBLOABCE_OFFSET_2 UNITYSDK_OFFSET(0x17346470)
#define FPGGGNFAJBF_GMBNIAGMMML_OFFSET UNITYSDK_OFFSET(0x17346590)
#define FPGGGNFAJBF_OGKCOKANHKC_OFFSET UNITYSDK_OFFSET(0x173465A0)
#define FPGGGNFAJBF_KEHJOJPDIFL_OFFSET UNITYSDK_OFFSET(0x173465B0)
#define FPGGGNFAJBF_KLNIGAGOOOL_OFFSET UNITYSDK_OFFSET(0x173465C0)
#define FPGGGNFAJBF_IKOIBBIEEBD_OFFSET UNITYSDK_OFFSET(0x173466C0)
#define FPGGGNFAJBF_IBAGFKKMCBA_OFFSET UNITYSDK_OFFSET(0x173467C0)
#define FPGGGNFAJBF_JIILGGCNGAN_OFFSET UNITYSDK_OFFSET(0x173468C0)
#define FPGGGNFAJBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173469C0)
#define FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWRESTMIRACLES_B_72_0_OFFSET UNITYSDK_OFFSET(0x17346E90)
#define FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWINVENTORY_B_74_0_OFFSET UNITYSDK_OFFSET(0x17346F00)
#define FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_RESTART_B_76_0_OFFSET UNITYSDK_OFFSET(0x17346F60)
#define FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_EXIT_B_78_0_OFFSET UNITYSDK_OFFSET(0x17346F70)

namespace offsets {
struct FPGGGNFAJBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86636u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APHMKBFPPPD = 0x10u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayIcon_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x28u;
    static constexpr ::std::size_t kField_GCCMODGOGNG = 0x30u;
    static constexpr ::std::size_t kField_m_HasRestMiracles_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StoryFinishedNodeCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_OMEFGCEKECM = 0x48u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x50u;
    static constexpr ::std::size_t kField_m_MiracleCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_KBPMGEIJBJO = 0x68u;
    static constexpr ::std::size_t kField_m_StoryIsNewRecord_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_BFHGCHEFPDO = 0x78u;
    static constexpr ::std::size_t kField_m_ChallengeStarCount_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x88u;
    static constexpr ::std::size_t kField_m_ChallengeRemainingHPRatio_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_OAAGGFBAHHI = 0x98u;
    static constexpr ::std::size_t kField_MJCFIFOOLCL = 0xA0u;
    static constexpr ::std::size_t kField_KMJAIJHKDFD = 0xA8u;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0xB0u;
    static constexpr ::std::size_t kField_OGGDANPKOFE = 0xB8u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xC0u;
    static constexpr ::std::size_t kField_m_CanExit_k_u_BackingField = 0xC1u;
    static constexpr ::std::size_t kField_m_CanRestart_k_u_BackingField = 0xC2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17346080u;
    static constexpr ::std::uintptr_t kRva_get_CanRestart = 0x17345F40u;
    static constexpr int kSlot_get_CanRestart = 17;
    static constexpr ::std::uintptr_t kRva_get_CanExit = 0x17345F50u;
    static constexpr int kSlot_get_CanExit = 18;
    static constexpr ::std::uintptr_t kRva_get_DisplayIcon = 0x17345F60u;
    static constexpr int kSlot_get_DisplayIcon = 4;
    static constexpr ::std::uintptr_t kRva_set_DisplayIcon = 0x17345F70u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x17345F80u;
    static constexpr int kSlot_get_Mode = 5;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0x17345F90u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeRemainingHPRatio = 0x17345FA0u;
    static constexpr int kSlot_get_ChallengeRemainingHPRatio = 6;
    static constexpr ::std::uintptr_t kRva_set_ChallengeRemainingHPRatio = 0x17345FB0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeStarCount = 0x17345FC0u;
    static constexpr int kSlot_get_ChallengeStarCount = 7;
    static constexpr ::std::uintptr_t kRva_set_ChallengeStarCount = 0x17345FD0u;
    static constexpr ::std::uintptr_t kRva_get_StoryFinishedNodeCount = 0x17345FE0u;
    static constexpr int kSlot_get_StoryFinishedNodeCount = 8;
    static constexpr ::std::uintptr_t kRva_set_StoryFinishedNodeCount = 0x17345FF0u;
    static constexpr ::std::uintptr_t kRva_get_StoryIsNewRecord = 0x17346000u;
    static constexpr int kSlot_get_StoryIsNewRecord = 9;
    static constexpr ::std::uintptr_t kRva_set_StoryIsNewRecord = 0x17346010u;
    static constexpr ::std::uintptr_t kRva_get_SkillCount = 0x17346020u;
    static constexpr int kSlot_get_SkillCount = 10;
    static constexpr ::std::uintptr_t kRva_set_SkillCount = 0x17346030u;
    static constexpr ::std::uintptr_t kRva_get_MiracleCount = 0x17346040u;
    static constexpr int kSlot_get_MiracleCount = 11;
    static constexpr ::std::uintptr_t kRva_set_MiracleCount = 0x17346050u;
    static constexpr ::std::uintptr_t kRva_get_HasRestMiracles = 0x17346060u;
    static constexpr int kSlot_get_HasRestMiracles = 14;
    static constexpr ::std::uintptr_t kRva_set_HasRestMiracles = 0x17346070u;
    static constexpr ::std::uintptr_t kRva_MMAFICGFEMC = 0x17346140u;
    static constexpr ::std::uintptr_t kRva_KKGJBLOABCE = 0x17346190u;
    static constexpr ::std::uintptr_t kRva_KPEEIACDGJJ = 0x173461E0u;
    static constexpr ::std::uintptr_t kRva_GNPJEGLBBJC = 0x17346380u;
    static constexpr ::std::uintptr_t kRva_HJADBMDIOIH = 0x173462D0u;
    static constexpr ::std::uintptr_t kRva_KKGJBLOABCE_2 = 0x17346470u;
    static constexpr ::std::uintptr_t kRva_GMBNIAGMMML = 0x17346590u;
    static constexpr int kSlot_GMBNIAGMMML = 12;
    static constexpr ::std::uintptr_t kRva_OGKCOKANHKC = 0x173465A0u;
    static constexpr int kSlot_OGKCOKANHKC = 13;
    static constexpr ::std::uintptr_t kRva_KEHJOJPDIFL = 0x173465B0u;
    static constexpr int kSlot_KEHJOJPDIFL = 19;
    static constexpr ::std::uintptr_t kRva_KLNIGAGOOOL = 0x173465C0u;
    static constexpr int kSlot_KLNIGAGOOOL = 15;
    static constexpr ::std::uintptr_t kRva_IKOIBBIEEBD = 0x173466C0u;
    static constexpr int kSlot_IKOIBBIEEBD = 16;
    static constexpr ::std::uintptr_t kRva_IBAGFKKMCBA = 0x173467C0u;
    static constexpr int kSlot_IBAGFKKMCBA = 20;
    static constexpr ::std::uintptr_t kRva_JIILGGCNGAN = 0x173468C0u;
    static constexpr int kSlot_JIILGGCNGAN = 21;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173469C0u;
    static constexpr int kSlot_Dispose = 22;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b_u_72_0 = 0x17346E90u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b_u_74_0 = 0x17346F00u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b_u_76_0 = 0x17346F60u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b_u_78_0 = 0x17346F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPGGGNFAJBF_TypeDefinitionIndex = 86636u;
#pragma pack(push, 1)
class FPGGGNFAJBF : public ::Il2CppObject {
public:
    using IKJJACPOPOL = ::FPGGGNFAJBF__IKJJACPOPOL;
    using u_u_c_u_DisplayClass58_0 = ::FPGGGNFAJBF__u_u_c_u_DisplayClass58_0;
    using u_u_FinishAsync_d_u_58 = ::FPGGGNFAJBF__u_u_FinishAsync_d_u_58;
    ::Il2CppObject* APHMKBFPPPD; // 0x10
    ::Il2CppObject* m_Mode_k_u_BackingField; // 0x18
    ::Il2CppObject* m_DisplayIcon_k_u_BackingField; // 0x20
    ::Il2CppObject* IEHKMMAEDMH; // 0x28
    ::Il2CppObject* GCCMODGOGNG; // 0x30
    ::Il2CppObject* m_HasRestMiracles_k_u_BackingField; // 0x38
    ::Il2CppObject* m_StoryFinishedNodeCount_k_u_BackingField; // 0x40
    ::Il2CppObject* OMEFGCEKECM; // 0x48
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x50
    ::Il2CppObject* m_MiracleCount_k_u_BackingField; // 0x58
    ::Il2CppObject* m_SkillCount_k_u_BackingField; // 0x60
    ::Il2CppObject* KBPMGEIJBJO; // 0x68
    ::Il2CppObject* m_StoryIsNewRecord_k_u_BackingField; // 0x70
    ::Il2CppArray<::System::UInt32>* BFHGCHEFPDO; // 0x78
    ::Il2CppObject* m_ChallengeStarCount_k_u_BackingField; // 0x80
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x88
    ::Il2CppObject* m_ChallengeRemainingHPRatio_k_u_BackingField; // 0x90
    ::Il2CppObject* OAAGGFBAHHI; // 0x98
    ::Il2CppObject* MJCFIFOOLCL; // 0xA0
    ::Il2CppArray<::System::UInt32>* KMJAIJHKDFD; // 0xA8
    ::Il2CppObject* LCGBLFOHNFA; // 0xB0
    ::Il2CppObject* OGGDANPKOFE; // 0xB8
    ::System::Boolean GFAMGLFOMGI; // 0xC0
    ::System::Boolean m_CanExit_k_u_BackingField; // 0xC1
    ::System::Boolean m_CanRestart_k_u_BackingField; // 0xC2
    ::std::uint8_t _tail_pad_0xC3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17346080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::JBGDHKMFBLI* a2, ::System::Boolean a3, ::System::Boolean a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::System::UInt32>* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestart { static constexpr ::std::uintptr_t rva = 0x17345F40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_CanRestart"; using Fn = Fn_get_CanRestart; };
    ::System::Boolean get_CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRestart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CanExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanExit { static constexpr ::std::uintptr_t rva = 0x17345F50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CanExit"; using Fn = Fn_get_CanExit; };
    ::System::Boolean get_CanExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_CANEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_CANEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanExit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_DisplayIcon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayIcon { static constexpr ::std::uintptr_t rva = 0x17345F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayIcon"; using Fn = Fn_get_DisplayIcon; };
    ::Il2CppObject* get_DisplayIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_DISPLAYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_DISPLAYICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayIcon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DisplayIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DisplayIcon { static constexpr ::std::uintptr_t rva = 0x17345F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayIcon"; using Fn = Fn_set_DisplayIcon; };
    ::System::Void set_DisplayIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_DISPLAYICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_DISPLAYICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x17345F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::Il2CppObject* get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_MODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0x17345F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeRemainingHPRatio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeRemainingHPRatio { static constexpr ::std::uintptr_t rva = 0x17345FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChallengeRemainingHPRatio"; using Fn = Fn_get_ChallengeRemainingHPRatio; };
    ::Il2CppObject* get_ChallengeRemainingHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_CHALLENGEREMAININGHPRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_CHALLENGEREMAININGHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChallengeRemainingHPRatio() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ChallengeRemainingHPRatio = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChallengeRemainingHPRatio { static constexpr ::std::uintptr_t rva = 0x17345FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeRemainingHPRatio"; using Fn = Fn_set_ChallengeRemainingHPRatio; };
    ::System::Void set_ChallengeRemainingHPRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_CHALLENGEREMAININGHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_CHALLENGEREMAININGHPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeStarCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeStarCount { static constexpr ::std::uintptr_t rva = 0x17345FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ChallengeStarCount"; using Fn = Fn_get_ChallengeStarCount; };
    ::Il2CppObject* get_ChallengeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_CHALLENGESTARCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_CHALLENGESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChallengeStarCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ChallengeStarCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChallengeStarCount { static constexpr ::std::uintptr_t rva = 0x17345FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeStarCount"; using Fn = Fn_set_ChallengeStarCount; };
    ::System::Void set_ChallengeStarCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_CHALLENGESTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_CHALLENGESTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryFinishedNodeCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFinishedNodeCount { static constexpr ::std::uintptr_t rva = 0x17345FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_StoryFinishedNodeCount"; using Fn = Fn_get_StoryFinishedNodeCount; };
    ::Il2CppObject* get_StoryFinishedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_STORYFINISHEDNODECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_STORYFINISHEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_StoryFinishedNodeCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_StoryFinishedNodeCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StoryFinishedNodeCount { static constexpr ::std::uintptr_t rva = 0x17345FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryFinishedNodeCount"; using Fn = Fn_set_StoryFinishedNodeCount; };
    ::System::Void set_StoryFinishedNodeCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_STORYFINISHEDNODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_STORYFINISHEDNODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryIsNewRecord = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryIsNewRecord { static constexpr ::std::uintptr_t rva = 0x17346000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_StoryIsNewRecord"; using Fn = Fn_get_StoryIsNewRecord; };
    ::Il2CppObject* get_StoryIsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_STORYISNEWRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_STORYISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_StoryIsNewRecord() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_StoryIsNewRecord = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StoryIsNewRecord { static constexpr ::std::uintptr_t rva = 0x17346010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryIsNewRecord"; using Fn = Fn_set_StoryIsNewRecord; };
    ::System::Void set_StoryIsNewRecord(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_STORYISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_STORYISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCount { static constexpr ::std::uintptr_t rva = 0x17346020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SkillCount"; using Fn = Fn_get_SkillCount; };
    ::Il2CppObject* get_SkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_SKILLCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_SKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_SkillCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillCount { static constexpr ::std::uintptr_t rva = 0x17346030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillCount"; using Fn = Fn_set_SkillCount; };
    ::System::Void set_SkillCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_SKILLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_SKILLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleCount { static constexpr ::std::uintptr_t rva = 0x17346040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MiracleCount"; using Fn = Fn_get_MiracleCount; };
    ::Il2CppObject* get_MiracleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_MIRACLECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_MIRACLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MiracleCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleCount { static constexpr ::std::uintptr_t rva = 0x17346050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleCount"; using Fn = Fn_set_MiracleCount; };
    ::System::Void set_MiracleCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_MIRACLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_MIRACLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRestMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRestMiracles { static constexpr ::std::uintptr_t rva = 0x17346060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_HasRestMiracles"; using Fn = Fn_get_HasRestMiracles; };
    ::Il2CppObject* get_HasRestMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GET_HASRESTMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GET_HASRESTMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasRestMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_HasRestMiracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasRestMiracles { static constexpr ::std::uintptr_t rva = 0x17346070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRestMiracles"; using Fn = Fn_set_HasRestMiracles; };
    ::System::Void set_HasRestMiracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_SET_HASRESTMIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_SET_HASRESTMIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMAFICGFEMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMAFICGFEMC { static constexpr ::std::uintptr_t rva = 0x17346140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAFICGFEMC"; using Fn = Fn_MMAFICGFEMC; };
    ::System::Void MMAFICGFEMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_MMAFICGFEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_MMAFICGFEMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGJBLOABCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKGJBLOABCE { static constexpr ::std::uintptr_t rva = 0x17346190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGJBLOABCE"; using Fn = Fn_KKGJBLOABCE; };
    ::System::Void KKGJBLOABCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_KKGJBLOABCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_KKGJBLOABCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPEEIACDGJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPEEIACDGJJ { static constexpr ::std::uintptr_t rva = 0x173461E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEEIACDGJJ"; using Fn = Fn_KPEEIACDGJJ; };
    ::System::Void KPEEIACDGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_KPEEIACDGJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_KPEEIACDGJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNPJEGLBBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNPJEGLBBJC { static constexpr ::std::uintptr_t rva = 0x17346380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPJEGLBBJC"; using Fn = Fn_GNPJEGLBBJC; };
    ::System::Void GNPJEGLBBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GNPJEGLBBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GNPJEGLBBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJADBMDIOIH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJADBMDIOIH { static constexpr ::std::uintptr_t rva = 0x173462D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJADBMDIOIH"; using Fn = Fn_HJADBMDIOIH; };
    ::Cysharp::Threading::Tasks::UniTask HJADBMDIOIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_HJADBMDIOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_HJADBMDIOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKGJBLOABCE_2 = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*);
    struct Hook_KKGJBLOABCE_2 { static constexpr ::std::uintptr_t rva = 0x17346470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGJBLOABCE"; using Fn = Fn_KKGJBLOABCE_2; };
    ::System::Void KKGJBLOABCE_2(::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_KKGJBLOABCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_KKGJBLOABCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMBNIAGMMML = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GMBNIAGMMML { static constexpr ::std::uintptr_t rva = 0x17346590u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GMBNIAGMMML"; using Fn = Fn_GMBNIAGMMML; };
    ::Il2CppObject* GMBNIAGMMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GMBNIAGMMML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GMBNIAGMMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GMBNIAGMMML() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OGKCOKANHKC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGKCOKANHKC { static constexpr ::std::uintptr_t rva = 0x173465A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OGKCOKANHKC"; using Fn = Fn_OGKCOKANHKC; };
    ::Il2CppObject* OGKCOKANHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_OGKCOKANHKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_OGKCOKANHKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OGKCOKANHKC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KEHJOJPDIFL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KEHJOJPDIFL { static constexpr ::std::uintptr_t rva = 0x173465B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KEHJOJPDIFL"; using Fn = Fn_KEHJOJPDIFL; };
    ::Il2CppObject* KEHJOJPDIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_KEHJOJPDIFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_KEHJOJPDIFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KEHJOJPDIFL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_KLNIGAGOOOL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KLNIGAGOOOL { static constexpr ::std::uintptr_t rva = 0x173465C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KLNIGAGOOOL"; using Fn = Fn_KLNIGAGOOOL; };
    ::Il2CppObject* KLNIGAGOOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_KLNIGAGOOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_KLNIGAGOOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KLNIGAGOOOL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IKOIBBIEEBD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IKOIBBIEEBD { static constexpr ::std::uintptr_t rva = 0x173466C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IKOIBBIEEBD"; using Fn = Fn_IKOIBBIEEBD; };
    ::Il2CppObject* IKOIBBIEEBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKOIBBIEEBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKOIBBIEEBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IKOIBBIEEBD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IBAGFKKMCBA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IBAGFKKMCBA { static constexpr ::std::uintptr_t rva = 0x173467C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IBAGFKKMCBA"; using Fn = Fn_IBAGFKKMCBA; };
    ::Il2CppObject* IBAGFKKMCBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IBAGFKKMCBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IBAGFKKMCBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IBAGFKKMCBA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_JIILGGCNGAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JIILGGCNGAN { static constexpr ::std::uintptr_t rva = 0x173468C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "JIILGGCNGAN"; using Fn = Fn_JIILGGCNGAN; };
    ::Il2CppObject* JIILGGCNGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_JIILGGCNGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_JIILGGCNGAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JIILGGCNGAN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173469C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b_u_72_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b_u_72_0 { static constexpr ::std::uintptr_t rva = 0x17346E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonResultViewModel.get_ShowRestMiracles>b__72_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b_u_72_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b_u_72_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWRESTMIRACLES_B_72_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWRESTMIRACLES_B_72_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b_u_74_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b_u_74_0 { static constexpr ::std::uintptr_t rva = 0x17346F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonResultViewModel.get_ShowInventory>b__74_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b_u_74_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b_u_74_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWINVENTORY_B_74_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWINVENTORY_B_74_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b_u_76_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0x17346F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonResultViewModel.get_Restart>b__76_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b_u_76_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b_u_76_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_RESTART_B_76_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_RESTART_B_76_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b_u_78_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b_u_78_0 { static constexpr ::std::uintptr_t rva = 0x17346F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonResultViewModel.get_Exit>b__78_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b_u_78_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b_u_78_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_EXIT_B_78_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_EXIT_B_78_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPGGGNFAJBF) == 0xC8, "FPGGGNFAJBF size mismatch");
static_assert(offsetof(FPGGGNFAJBF, APHMKBFPPPD) == 0x10, "FPGGGNFAJBF.APHMKBFPPPD offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_Mode_k_u_BackingField) == 0x18, "FPGGGNFAJBF.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_DisplayIcon_k_u_BackingField) == 0x20, "FPGGGNFAJBF.m_DisplayIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, IEHKMMAEDMH) == 0x28, "FPGGGNFAJBF.IEHKMMAEDMH offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, GCCMODGOGNG) == 0x30, "FPGGGNFAJBF.GCCMODGOGNG offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_HasRestMiracles_k_u_BackingField) == 0x38, "FPGGGNFAJBF.m_HasRestMiracles_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_StoryFinishedNodeCount_k_u_BackingField) == 0x40, "FPGGGNFAJBF.m_StoryFinishedNodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, OMEFGCEKECM) == 0x48, "FPGGGNFAJBF.OMEFGCEKECM offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, LHKJODAIEAJ) == 0x50, "FPGGGNFAJBF.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_MiracleCount_k_u_BackingField) == 0x58, "FPGGGNFAJBF.m_MiracleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_SkillCount_k_u_BackingField) == 0x60, "FPGGGNFAJBF.m_SkillCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, KBPMGEIJBJO) == 0x68, "FPGGGNFAJBF.KBPMGEIJBJO offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_StoryIsNewRecord_k_u_BackingField) == 0x70, "FPGGGNFAJBF.m_StoryIsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, BFHGCHEFPDO) == 0x78, "FPGGGNFAJBF.BFHGCHEFPDO offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_ChallengeStarCount_k_u_BackingField) == 0x80, "FPGGGNFAJBF.m_ChallengeStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, MPFFGNPIDOA) == 0x88, "FPGGGNFAJBF.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_ChallengeRemainingHPRatio_k_u_BackingField) == 0x90, "FPGGGNFAJBF.m_ChallengeRemainingHPRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, OAAGGFBAHHI) == 0x98, "FPGGGNFAJBF.OAAGGFBAHHI offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, MJCFIFOOLCL) == 0xA0, "FPGGGNFAJBF.MJCFIFOOLCL offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, KMJAIJHKDFD) == 0xA8, "FPGGGNFAJBF.KMJAIJHKDFD offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, LCGBLFOHNFA) == 0xB0, "FPGGGNFAJBF.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, OGGDANPKOFE) == 0xB8, "FPGGGNFAJBF.OGGDANPKOFE offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, GFAMGLFOMGI) == 0xC0, "FPGGGNFAJBF.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_CanExit_k_u_BackingField) == 0xC1, "FPGGGNFAJBF.m_CanExit_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF, m_CanRestart_k_u_BackingField) == 0xC2, "FPGGGNFAJBF.m_CanRestart_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
