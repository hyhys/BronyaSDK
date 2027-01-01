#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EAA60)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1ECCB0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISWIN_OFFSET UNITYSDK_OFFSET(0xE1F86F0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETTHEORETICALHPDELTA_OFFSET UNITYSDK_OFFSET(0xE1FC210)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETREALHPDELTA_OFFSET UNITYSDK_OFFSET(0xE1FC310)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISLETHALPROTECTIONACTIVATED_OFFSET UNITYSDK_OFFSET(0xE1FC410)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISUSINGSPECIALSKILL_OFFSET UNITYSDK_OFFSET(0xE1FC520)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETHPDELTAINFO_OFFSET UNITYSDK_OFFSET(0xE1FC630)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_RESET_OFFSET UNITYSDK_OFFSET(0xE1EB9E0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBATTLEROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xE1FC6E0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTNORMALMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xE1FC720)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTELITEMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xE1FC760)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBOSSMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xE1FC7A0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_ISLASTROUND_OFFSET UNITYSDK_OFFSET(0xE1EE520)

namespace RPG::Client {
namespace offsets {
struct FateGameRoundSettleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66696u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WinMasterAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_m_MasterHPDeltaDict = 0x18u;
    static constexpr ::std::size_t kField_m_LeftBossMonsterCount = 0x20u;
    static constexpr ::std::size_t kField_m_LeftNormalMonsterCount = 0x24u;
    static constexpr ::std::size_t kField_m_IsLastRound = 0x28u;
    static constexpr ::std::size_t kField_m_LeftBattleRoundCount = 0x2Cu;
    static constexpr ::std::size_t kField_m_LeftEliteMonsterCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EAA60u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1ECCB0u;
    static constexpr ::std::uintptr_t kRva_IsWin = 0xE1F86F0u;
    static constexpr ::std::uintptr_t kRva_GetTheoreticalHPDelta = 0xE1FC210u;
    static constexpr ::std::uintptr_t kRva_GetRealHPDelta = 0xE1FC310u;
    static constexpr ::std::uintptr_t kRva_IsLethalProtectionActivated = 0xE1FC410u;
    static constexpr ::std::uintptr_t kRva_IsUsingSpecialSkill = 0xE1FC520u;
    static constexpr ::std::uintptr_t kRva_GetHPDeltaInfo = 0xE1FC630u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE1EB9E0u;
    static constexpr ::std::uintptr_t kRva_get_LeftBattleRoundCount = 0xE1FC6E0u;
    static constexpr ::std::uintptr_t kRva_get_LeftNormalMonsterCount = 0xE1FC720u;
    static constexpr ::std::uintptr_t kRva_get_LeftEliteMonsterCount = 0xE1FC760u;
    static constexpr ::std::uintptr_t kRva_get_LeftBossMonsterCount = 0xE1FC7A0u;
    static constexpr ::std::uintptr_t kRva_get_IsLastRound = 0xE1EE520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameRoundSettleInfo_TypeDefinitionIndex = 66696u;
#pragma pack(push, 1)
class FateGameRoundSettleInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_WinMasterAvatarIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::FNEIKBJFKFD*>* m_MasterHPDeltaDict; // 0x18
    ::System::UInt32 m_LeftBossMonsterCount; // 0x20
    ::System::UInt32 m_LeftNormalMonsterCount; // 0x24
    ::System::Boolean m_IsLastRound; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_LeftBattleRoundCount; // 0x2C
    ::System::UInt32 m_LeftEliteMonsterCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OPPNDJOCBEA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1ECCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OPPNDJOCBEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPPNDJOCBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsWin = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsWin { static constexpr ::std::uintptr_t rva = 0xE1F86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWin"; using Fn = Fn_IsWin; };
    ::System::Boolean IsWin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISWIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTheoreticalHPDelta = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTheoreticalHPDelta { static constexpr ::std::uintptr_t rva = 0xE1FC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTheoreticalHPDelta"; using Fn = Fn_GetTheoreticalHPDelta; };
    ::System::Int32 GetTheoreticalHPDelta(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETTHEORETICALHPDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETTHEORETICALHPDELTA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealHPDelta = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRealHPDelta { static constexpr ::std::uintptr_t rva = 0xE1FC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealHPDelta"; using Fn = Fn_GetRealHPDelta; };
    ::System::Int32 GetRealHPDelta(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETREALHPDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETREALHPDELTA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLethalProtectionActivated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLethalProtectionActivated { static constexpr ::std::uintptr_t rva = 0xE1FC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLethalProtectionActivated"; using Fn = Fn_IsLethalProtectionActivated; };
    ::System::Boolean IsLethalProtectionActivated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISLETHALPROTECTIONACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISLETHALPROTECTIONACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingSpecialSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUsingSpecialSkill { static constexpr ::std::uintptr_t rva = 0xE1FC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingSpecialSkill"; using Fn = Fn_IsUsingSpecialSkill; };
    ::System::Boolean IsUsingSpecialSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISUSINGSPECIALSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_ISUSINGSPECIALSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHPDeltaInfo = ::FNEIKBJFKFD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHPDeltaInfo { static constexpr ::std::uintptr_t rva = 0xE1FC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPDeltaInfo"; using Fn = Fn_GetHPDeltaInfo; };
    ::FNEIKBJFKFD* GetHPDeltaInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETHPDELTAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNEIKBJFKFD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GETHPDELTAINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE1EB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftBattleRoundCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftBattleRoundCount { static constexpr ::std::uintptr_t rva = 0xE1FC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftBattleRoundCount"; using Fn = Fn_get_LeftBattleRoundCount; };
    ::System::UInt32 get_LeftBattleRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBATTLEROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBATTLEROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftNormalMonsterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftNormalMonsterCount { static constexpr ::std::uintptr_t rva = 0xE1FC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftNormalMonsterCount"; using Fn = Fn_get_LeftNormalMonsterCount; };
    ::System::UInt32 get_LeftNormalMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTNORMALMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTNORMALMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftEliteMonsterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftEliteMonsterCount { static constexpr ::std::uintptr_t rva = 0xE1FC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftEliteMonsterCount"; using Fn = Fn_get_LeftEliteMonsterCount; };
    ::System::UInt32 get_LeftEliteMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTELITEMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTELITEMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftBossMonsterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftBossMonsterCount { static constexpr ::std::uintptr_t rva = 0xE1FC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftBossMonsterCount"; using Fn = Fn_get_LeftBossMonsterCount; };
    ::System::UInt32 get_LeftBossMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBOSSMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_LEFTBOSSMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastRound { static constexpr ::std::uintptr_t rva = 0xE1EE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastRound"; using Fn = Fn_get_IsLastRound; };
    ::System::Boolean get_IsLastRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_ISLASTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEINFO_GET_ISLASTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameRoundSettleInfo) == 0x38, "FateGameRoundSettleInfo size mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_WinMasterAvatarIDs) == 0x10, "FateGameRoundSettleInfo.m_WinMasterAvatarIDs offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_MasterHPDeltaDict) == 0x18, "FateGameRoundSettleInfo.m_MasterHPDeltaDict offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_LeftBossMonsterCount) == 0x20, "FateGameRoundSettleInfo.m_LeftBossMonsterCount offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_LeftNormalMonsterCount) == 0x24, "FateGameRoundSettleInfo.m_LeftNormalMonsterCount offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_IsLastRound) == 0x28, "FateGameRoundSettleInfo.m_IsLastRound offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_LeftBattleRoundCount) == 0x2C, "FateGameRoundSettleInfo.m_LeftBattleRoundCount offset mismatch");
static_assert(offsetof(FateGameRoundSettleInfo, m_LeftEliteMonsterCount) == 0x30, "FateGameRoundSettleInfo.m_LeftEliteMonsterCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
