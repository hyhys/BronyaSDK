#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23F0A0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE23F290)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SETSELECTINGMODE_OFFSET UNITYSDK_OFFSET(0xE23F3C0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_RESTARTFIGHT_OFFSET UNITYSDK_OFFSET(0xE23F410)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_ONFIGHTPREPAREPAGEEXIT_OFFSET UNITYSDK_OFFSET(0xE23F590)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXIT_OFFSET UNITYSDK_OFFSET(0xE23F700)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXITANDGOTOHOUGUMAP_OFFSET UNITYSDK_OFFSET(0xE23F8B0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_DOEXITBATTLE_OFFSET UNITYSDK_OFFSET(0xE23F750)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISHARDMODE_OFFSET UNITYSDK_OFFSET(0xE23F9A0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISHARDMODE_OFFSET UNITYSDK_OFFSET(0xE23F9B0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISSELECTINGEASYMODE_OFFSET UNITYSDK_OFFSET(0xE23F9C0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISSELECTINGEASYMODE_OFFSET UNITYSDK_OFFSET(0xE23F9D0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_SETSELECTINGMODE_OFFSET UNITYSDK_OFFSET(0xE23F9E0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_RESTARTFIGHT_OFFSET UNITYSDK_OFFSET(0xE23F9F0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXIT_OFFSET UNITYSDK_OFFSET(0xE23FA00)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXITANDGOTOHOUGUMAP_OFFSET UNITYSDK_OFFSET(0xE23FA10)

namespace RPG::Client::FateRin::BattleSettle {
namespace offsets {
struct FateRinBattleSettleFailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85347u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RestartFight_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HouguMapService = 0x28u;
    static constexpr ::std::size_t kField_m_Exit_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideService = 0x38u;
    static constexpr ::std::size_t kField_m_SetSelectingMode_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ExitAndGotoHouguMap_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_StageID = 0x50u;
    static constexpr ::std::size_t kField_m_IsHardMode_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsSelectingEasyMode_k_u_BackingField = 0x55u;
    static constexpr ::std::size_t kField_m_FightID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23F0A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE23F290u;
    static constexpr ::std::uintptr_t kRva_m_SetSelectingMode = 0xE23F3C0u;
    static constexpr ::std::uintptr_t kRva_m_RestartFight = 0xE23F410u;
    static constexpr ::std::uintptr_t kRva_m_OnFightPreparePageExit = 0xE23F590u;
    static constexpr ::std::uintptr_t kRva_m_Exit = 0xE23F700u;
    static constexpr ::std::uintptr_t kRva_m_ExitAndGotoHouguMap = 0xE23F8B0u;
    static constexpr ::std::uintptr_t kRva_m_DoExitBattle = 0xE23F750u;
    static constexpr ::std::uintptr_t kRva_get_IsHardMode = 0xE23F9A0u;
    static constexpr ::std::uintptr_t kRva_set_IsHardMode = 0xE23F9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectingEasyMode = 0xE23F9C0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelectingEasyMode = 0xE23F9D0u;
    static constexpr ::std::uintptr_t kRva_get_SetSelectingMode = 0xE23F9E0u;
    static constexpr ::std::uintptr_t kRva_get_RestartFight = 0xE23F9F0u;
    static constexpr ::std::uintptr_t kRva_get_Exit = 0xE23FA00u;
    static constexpr ::std::uintptr_t kRva_get_ExitAndGotoHouguMap = 0xE23FA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleSettleFailViewModel_TypeDefinitionIndex = 85347u;
#pragma pack(push, 1)
class FateRinBattleSettleFailViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::CEEGMMCFCBG* m_RestartFight_k_u_BackingField; // 0x20
    ::MAMLJFHHHBN* m_HouguMapService; // 0x28
    ::CEEGMMCFCBG* m_Exit_k_u_BackingField; // 0x30
    ::EEMOEKHIFNN* m_OverrideService; // 0x38
    ::Il2CppObject* m_SetSelectingMode_k_u_BackingField; // 0x40
    ::CEEGMMCFCBG* m_ExitAndGotoHouguMap_k_u_BackingField; // 0x48
    ::System::UInt32 m_StageID; // 0x50
    ::System::Boolean m_IsHardMode_k_u_BackingField; // 0x54
    ::System::Boolean m_IsSelectingEasyMode_k_u_BackingField; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_FightID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EEMOEKHIFNN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAMLJFHHHBN* a1, ::EEMOEKHIFNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAMLJFHHHBN*, ::EEMOEKHIFNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE23F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetSelectingMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetSelectingMode { static constexpr ::std::uintptr_t rva = 0xE23F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSelectingMode"; using Fn = Fn_m_SetSelectingMode; };
    ::System::Void m_SetSelectingMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SETSELECTINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SETSELECTINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestartFight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestartFight { static constexpr ::std::uintptr_t rva = 0xE23F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartFight"; using Fn = Fn_m_RestartFight; };
    ::System::Void m_RestartFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_RESTARTFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_RESTARTFIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFightPreparePageExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFightPreparePageExit { static constexpr ::std::uintptr_t rva = 0xE23F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightPreparePageExit"; using Fn = Fn_m_OnFightPreparePageExit; };
    ::System::Void m_OnFightPreparePageExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_ONFIGHTPREPAREPAGEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_ONFIGHTPREPAREPAGEEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit { static constexpr ::std::uintptr_t rva = 0xE23F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Exit"; using Fn = Fn_m_Exit; };
    ::System::Void m_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitAndGotoHouguMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitAndGotoHouguMap { static constexpr ::std::uintptr_t rva = 0xE23F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitAndGotoHouguMap"; using Fn = Fn_m_ExitAndGotoHouguMap; };
    ::System::Void m_ExitAndGotoHouguMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXITANDGOTOHOUGUMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_EXITANDGOTOHOUGUMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoExitBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoExitBattle { static constexpr ::std::uintptr_t rva = 0xE23F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoExitBattle"; using Fn = Fn_m_DoExitBattle; };
    ::System::Void m_DoExitBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_DOEXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_DOEXITBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHardMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardMode { static constexpr ::std::uintptr_t rva = 0xE23F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardMode"; using Fn = Fn_get_IsHardMode; };
    ::System::Boolean get_IsHardMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISHARDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISHARDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHardMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHardMode { static constexpr ::std::uintptr_t rva = 0xE23F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHardMode"; using Fn = Fn_set_IsHardMode; };
    ::System::Void set_IsHardMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISHARDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISHARDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelectingEasyMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectingEasyMode { static constexpr ::std::uintptr_t rva = 0xE23F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectingEasyMode"; using Fn = Fn_get_IsSelectingEasyMode; };
    ::System::Boolean get_IsSelectingEasyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISSELECTINGEASYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_ISSELECTINGEASYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelectingEasyMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelectingEasyMode { static constexpr ::std::uintptr_t rva = 0xE23F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelectingEasyMode"; using Fn = Fn_set_IsSelectingEasyMode; };
    ::System::Void set_IsSelectingEasyMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISSELECTINGEASYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_SET_ISSELECTINGEASYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetSelectingMode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetSelectingMode { static constexpr ::std::uintptr_t rva = 0xE23F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetSelectingMode"; using Fn = Fn_get_SetSelectingMode; };
    ::Il2CppObject* get_SetSelectingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_SETSELECTINGMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_SETSELECTINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestartFight = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestartFight { static constexpr ::std::uintptr_t rva = 0xE23F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestartFight"; using Fn = Fn_get_RestartFight; };
    ::CEEGMMCFCBG* get_RestartFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_RESTARTFIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_RESTARTFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exit = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exit { static constexpr ::std::uintptr_t rva = 0xE23FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exit"; using Fn = Fn_get_Exit; };
    ::CEEGMMCFCBG* get_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitAndGotoHouguMap = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAndGotoHouguMap { static constexpr ::std::uintptr_t rva = 0xE23FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAndGotoHouguMap"; using Fn = Fn_get_ExitAndGotoHouguMap; };
    ::CEEGMMCFCBG* get_ExitAndGotoHouguMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXITANDGOTOHOUGUMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINBATTLESETTLEFAILVIEWMODEL_GET_EXITANDGOTOHOUGUMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleSettleFailViewModel) == 0x60, "FateRinBattleSettleFailViewModel size mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_RestartFight_k_u_BackingField) == 0x20, "FateRinBattleSettleFailViewModel.m_RestartFight_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_HouguMapService) == 0x28, "FateRinBattleSettleFailViewModel.m_HouguMapService offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_Exit_k_u_BackingField) == 0x30, "FateRinBattleSettleFailViewModel.m_Exit_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_OverrideService) == 0x38, "FateRinBattleSettleFailViewModel.m_OverrideService offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_SetSelectingMode_k_u_BackingField) == 0x40, "FateRinBattleSettleFailViewModel.m_SetSelectingMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_ExitAndGotoHouguMap_k_u_BackingField) == 0x48, "FateRinBattleSettleFailViewModel.m_ExitAndGotoHouguMap_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_StageID) == 0x50, "FateRinBattleSettleFailViewModel.m_StageID offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_IsHardMode_k_u_BackingField) == 0x54, "FateRinBattleSettleFailViewModel.m_IsHardMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_IsSelectingEasyMode_k_u_BackingField) == 0x55, "FateRinBattleSettleFailViewModel.m_IsSelectingEasyMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSettleFailViewModel, m_FightID) == 0x58, "FateRinBattleSettleFailViewModel.m_FightID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::BattleSettle
