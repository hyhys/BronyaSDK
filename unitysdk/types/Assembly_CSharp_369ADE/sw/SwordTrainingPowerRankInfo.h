#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF61ABA0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF619660)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF619B90)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF619C50)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCOMBATRANKID_OFFSET UNITYSDK_OFFSET(0xF619C90)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SETCOMBATRANKID_OFFSET UNITYSDK_OFFSET(0xF619CD0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKROWBYPOWERVALUE_OFFSET UNITYSDK_OFFSET(0xF619D20)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKBYRANKID_OFFSET UNITYSDK_OFFSET(0xF619DF0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCURRENTPOWERRANKROW_OFFSET UNITYSDK_OFFSET(0xF619EE0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETALLPOWERRANKROWLIST_OFFSET UNITYSDK_OFFSET(0xF619F60)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETBATTLEPOWERVALUE_OFFSET UNITYSDK_OFFSET(0xF619FA0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_FETCHSORTEDSAMEGROUPPOWERRANK_OFFSET UNITYSDK_OFFSET(0xF61A680)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITALLPOWERRANK_OFFSET UNITYSDK_OFFSET(0xF6196B0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITSAMERANKGROUPDICT_OFFSET UNITYSDK_OFFSET(0xF619B00)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPowerRankInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64554u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllPowerRankData = 0x10u;
    static constexpr ::std::size_t kField_m_SameGroupPowerRankList = 0x18u;
    static constexpr ::std::size_t kField_m_Battle_Power_Skill_Ratio = 0x20u;
    static constexpr ::std::size_t kField_m_Battle_Power_Status_Ratio = 0x24u;
    static constexpr ::std::size_t kField_m_CombatRankID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61ABA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF619660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF619B90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF619C50u;
    static constexpr ::std::uintptr_t kRva_GetCombatRankID = 0xF619C90u;
    static constexpr ::std::uintptr_t kRva_SetCombatRankID = 0xF619CD0u;
    static constexpr ::std::uintptr_t kRva_GetPowerRankRowByPowerValue = 0xF619D20u;
    static constexpr ::std::uintptr_t kRva_GetPowerRankByRankID = 0xF619DF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPowerRankRow = 0xF619EE0u;
    static constexpr ::std::uintptr_t kRva_GetAllPowerRankRowList = 0xF619F60u;
    static constexpr ::std::uintptr_t kRva_GetBattlePowerValue = 0xF619FA0u;
    static constexpr ::std::uintptr_t kRva_FetchSortedSameGroupPowerRank = 0xF61A680u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPowerRank = 0xF6196B0u;
    static constexpr ::std::uintptr_t kRva_m_InitSameRankGroupDict = 0xF619B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPowerRankInfo_TypeDefinitionIndex = 64554u;
#pragma pack(push, 1)
class SwordTrainingPowerRankInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SwordTrainingPowerRankInfo__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::SwordTrainingPowerRankInfo__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::SwordTrainingPowerRankInfo__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* m_AllPowerRankData; // 0x10
    ::Il2CppList<::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>*>* m_SameGroupPowerRankList; // 0x18
    ::System::UInt32 m_Battle_Power_Skill_Ratio; // 0x20
    ::System::UInt32 m_Battle_Power_Status_Ratio; // 0x24
    ::System::UInt32 m_CombatRankID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF619660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF619B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF619C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCombatRankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCombatRankID { static constexpr ::std::uintptr_t rva = 0xF619C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombatRankID"; using Fn = Fn_GetCombatRankID; };
    ::System::UInt32 GetCombatRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCOMBATRANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCOMBATRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCombatRankID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCombatRankID { static constexpr ::std::uintptr_t rva = 0xF619CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCombatRankID"; using Fn = Fn_SetCombatRankID; };
    ::System::Void SetCombatRankID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SETCOMBATRANKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_SETCOMBATRANKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPowerRankRowByPowerValue = ::RPG::Client::SwordTrainingPowerRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPowerRankRowByPowerValue { static constexpr ::std::uintptr_t rva = 0xF619D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPowerRankRowByPowerValue"; using Fn = Fn_GetPowerRankRowByPowerValue; };
    ::RPG::Client::SwordTrainingPowerRankData* GetPowerRankRowByPowerValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKROWBYPOWERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPowerRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKROWBYPOWERVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPowerRankByRankID = ::RPG::Client::SwordTrainingPowerRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPowerRankByRankID { static constexpr ::std::uintptr_t rva = 0xF619DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPowerRankByRankID"; using Fn = Fn_GetPowerRankByRankID; };
    ::RPG::Client::SwordTrainingPowerRankData* GetPowerRankByRankID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKBYRANKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPowerRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETPOWERRANKBYRANKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPowerRankRow = ::RPG::Client::SwordTrainingPowerRankData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPowerRankRow { static constexpr ::std::uintptr_t rva = 0xF619EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPowerRankRow"; using Fn = Fn_GetCurrentPowerRankRow; };
    ::RPG::Client::SwordTrainingPowerRankData* GetCurrentPowerRankRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCURRENTPOWERRANKROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPowerRankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETCURRENTPOWERRANKROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPowerRankRowList = ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPowerRankRowList { static constexpr ::std::uintptr_t rva = 0xF619F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPowerRankRowList"; using Fn = Fn_GetAllPowerRankRowList; };
    ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* GetAllPowerRankRowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETALLPOWERRANKROWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETALLPOWERRANKROWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattlePowerValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattlePowerValue { static constexpr ::std::uintptr_t rva = 0xF619FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattlePowerValue"; using Fn = Fn_GetBattlePowerValue; };
    ::System::UInt32 GetBattlePowerValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETBATTLEPOWERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_GETBATTLEPOWERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchSortedSameGroupPowerRank = ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FetchSortedSameGroupPowerRank { static constexpr ::std::uintptr_t rva = 0xF61A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchSortedSameGroupPowerRank"; using Fn = Fn_FetchSortedSameGroupPowerRank; };
    ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* FetchSortedSameGroupPowerRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_FETCHSORTEDSAMEGROUPPOWERRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_FETCHSORTEDSAMEGROUPPOWERRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllPowerRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPowerRank { static constexpr ::std::uintptr_t rva = 0xF6196B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPowerRank"; using Fn = Fn_m_InitAllPowerRank; };
    ::System::Void m_InitAllPowerRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITALLPOWERRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITALLPOWERRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSameRankGroupDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSameRankGroupDict { static constexpr ::std::uintptr_t rva = 0xF619B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSameRankGroupDict"; using Fn = Fn_m_InitSameRankGroupDict; };
    ::System::Void m_InitSameRankGroupDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITSAMERANKGROUPDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_INITSAMERANKGROUPDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPowerRankInfo) == 0x30, "SwordTrainingPowerRankInfo size mismatch");
static_assert(offsetof(SwordTrainingPowerRankInfo, m_AllPowerRankData) == 0x10, "SwordTrainingPowerRankInfo.m_AllPowerRankData offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankInfo, m_SameGroupPowerRankList) == 0x18, "SwordTrainingPowerRankInfo.m_SameGroupPowerRankList offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankInfo, m_Battle_Power_Skill_Ratio) == 0x20, "SwordTrainingPowerRankInfo.m_Battle_Power_Skill_Ratio offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankInfo, m_Battle_Power_Status_Ratio) == 0x24, "SwordTrainingPowerRankInfo.m_Battle_Power_Status_Ratio offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankInfo, m_CombatRankID) == 0x28, "SwordTrainingPowerRankInfo.m_CombatRankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
