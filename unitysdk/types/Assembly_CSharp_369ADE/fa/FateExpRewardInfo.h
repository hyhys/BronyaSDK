#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEEXPREWARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E6C90)
#define RPG_CLIENT_FATEEXPREWARDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE1E6CA0)
#define RPG_CLIENT_FATEEXPREWARDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1E70F0)
#define RPG_CLIENT_FATEEXPREWARDINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xE1E7C50)
#define RPG_CLIENT_FATEEXPREWARDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1E8570)
#define RPG_CLIENT_FATEEXPREWARDINFO_ISLEVELMAXED_OFFSET UNITYSDK_OFFSET(0xE1E8600)
#define RPG_CLIENT_FATEEXPREWARDINFO_GETNEXTLEVELREQUIREDEXP_OFFSET UNITYSDK_OFFSET(0xE1E86B0)
#define RPG_CLIENT_FATEEXPREWARDINFO_GETREQUIREDEXPOFLEVEL_OFFSET UNITYSDK_OFFSET(0xE1E8810)
#define RPG_CLIENT_FATEEXPREWARDINFO_GETEXPRATIO_OFFSET UNITYSDK_OFFSET(0xE1E8910)
#define RPG_CLIENT_FATEEXPREWARDINFO_CALCLEVELANDREMAINDEREXPBYTOTALEXP_OFFSET UNITYSDK_OFFSET(0xE1E7A20)
#define RPG_CLIENT_FATEEXPREWARDINFO_HASCLAIMABLEREWARD_OFFSET UNITYSDK_OFFSET(0xE1D8760)
#define RPG_CLIENT_FATEEXPREWARDINFO_HASPERMANENTCLAIMABLEREWARD_OFFSET UNITYSDK_OFFSET(0xE1D88D0)
#define RPG_CLIENT_FATEEXPREWARDINFO_AREALLREWARDSCLAIMED_OFFSET UNITYSDK_OFFSET(0xE1E8AD0)
#define RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLEPERMANENT_OFFSET UNITYSDK_OFFSET(0xE1E8C90)
#define RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLELIMITEDTIME_OFFSET UNITYSDK_OFFSET(0xE1E8D90)
#define RPG_CLIENT_FATEEXPREWARDINFO_CHECKDATAITEMS_OFFSET UNITYSDK_OFFSET(0xE1E8F40)
#define RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPTOTAL_OFFSET UNITYSDK_OFFSET(0xE1E91F0)
#define RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1E8670)
#define RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPREMAINDER_OFFSET UNITYSDK_OFFSET(0xE1E9230)
#define RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVELDATALIST_OFFSET UNITYSDK_OFFSET(0xE1E9270)
#define RPG_CLIENT_FATEEXPREWARDINFO_GET_MAXLEVELPOSSIBLE_OFFSET UNITYSDK_OFFSET(0xE1E92B0)
#define RPG_CLIENT_FATEEXPREWARDINFO_SET_MAXLEVELPOSSIBLE_OFFSET UNITYSDK_OFFSET(0xE1E92C0)

namespace RPG::Client {
namespace offsets {
struct FateExpRewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66647u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelDataList = 0x10u;
    static constexpr ::std::size_t kField_m_ExpTotal = 0x18u;
    static constexpr ::std::size_t kField_m_Level = 0x1Cu;
    static constexpr ::std::size_t kField_m_ExpRemainder = 0x20u;
    static constexpr ::std::size_t kField_m_MaxLevelPossible_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E6C90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1E6CA0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1E70F0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xE1E7C50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1E8570u;
    static constexpr ::std::uintptr_t kRva_IsLevelMaxed = 0xE1E8600u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelRequiredExp = 0xE1E86B0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredExpOfLevel = 0xE1E8810u;
    static constexpr ::std::uintptr_t kRva_GetExpRatio = 0xE1E8910u;
    static constexpr ::std::uintptr_t kRva_CalcLevelAndRemainderExpByTotalExp = 0xE1E7A20u;
    static constexpr ::std::uintptr_t kRva_HasClaimableReward = 0xE1D8760u;
    static constexpr ::std::uintptr_t kRva_HasPermanentClaimableReward = 0xE1D88D0u;
    static constexpr ::std::uintptr_t kRva_AreAllRewardsClaimed = 0xE1E8AD0u;
    static constexpr ::std::uintptr_t kRva_IsClaimablePermanent = 0xE1E8C90u;
    static constexpr ::std::uintptr_t kRva_IsClaimableLimitedTime = 0xE1E8D90u;
    static constexpr ::std::uintptr_t kRva_m_CheckDataItems = 0xE1E8F40u;
    static constexpr ::std::uintptr_t kRva_get_ExpTotal = 0xE1E91F0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE1E8670u;
    static constexpr ::std::uintptr_t kRva_get_ExpRemainder = 0xE1E9230u;
    static constexpr ::std::uintptr_t kRva_get_LevelDataList = 0xE1E9270u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevelPossible = 0xE1E92B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevelPossible = 0xE1E92C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateExpRewardInfo_TypeDefinitionIndex = 66647u;
#pragma pack(push, 1)
class FateExpRewardInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateExpRewardInfo__u_u_c;
    ::Il2CppList<::RPG::Client::FateExpRewardLevelDataItem*>* m_LevelDataList; // 0x10
    ::System::UInt32 m_ExpTotal; // 0x18
    ::System::UInt32 m_Level; // 0x1C
    ::System::UInt32 m_ExpRemainder; // 0x20
    ::System::UInt32 m_MaxLevelPossible_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1E6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GCECAGOELDP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1E70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GCECAGOELDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCECAGOELDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::PNJAABBGEII*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xE1E7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::PNJAABBGEII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNJAABBGEII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelMaxed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelMaxed { static constexpr ::std::uintptr_t rva = 0xE1E8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelMaxed"; using Fn = Fn_IsLevelMaxed; };
    ::System::Boolean IsLevelMaxed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_ISLEVELMAXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_ISLEVELMAXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextLevelRequiredExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextLevelRequiredExp { static constexpr ::std::uintptr_t rva = 0xE1E86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelRequiredExp"; using Fn = Fn_GetNextLevelRequiredExp; };
    ::System::UInt32 GetNextLevelRequiredExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GETNEXTLEVELREQUIREDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GETNEXTLEVELREQUIREDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredExpOfLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRequiredExpOfLevel { static constexpr ::std::uintptr_t rva = 0xE1E8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredExpOfLevel"; using Fn = Fn_GetRequiredExpOfLevel; };
    ::System::UInt32 GetRequiredExpOfLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GETREQUIREDEXPOFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GETREQUIREDEXPOFLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpRatio = ::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpRatio { static constexpr ::std::uintptr_t rva = 0xE1E8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpRatio"; using Fn = Fn_GetExpRatio; };
    ::System::Single GetExpRatio(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GETEXPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GETEXPRATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalcLevelAndRemainderExpByTotalExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_CalcLevelAndRemainderExpByTotalExp { static constexpr ::std::uintptr_t rva = 0xE1E7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcLevelAndRemainderExpByTotalExp"; using Fn = Fn_CalcLevelAndRemainderExpByTotalExp; };
    ::System::Void CalcLevelAndRemainderExpByTotalExp(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_CALCLEVELANDREMAINDEREXPBYTOTALEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_CALCLEVELANDREMAINDEREXPBYTOTALEXP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasClaimableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasClaimableReward { static constexpr ::std::uintptr_t rva = 0xE1D8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasClaimableReward"; using Fn = Fn_HasClaimableReward; };
    ::System::Boolean HasClaimableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_HASCLAIMABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_HASCLAIMABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPermanentClaimableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPermanentClaimableReward { static constexpr ::std::uintptr_t rva = 0xE1D88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPermanentClaimableReward"; using Fn = Fn_HasPermanentClaimableReward; };
    ::System::Boolean HasPermanentClaimableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_HASPERMANENTCLAIMABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_HASPERMANENTCLAIMABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AreAllRewardsClaimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreAllRewardsClaimed { static constexpr ::std::uintptr_t rva = 0xE1E8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreAllRewardsClaimed"; using Fn = Fn_AreAllRewardsClaimed; };
    ::System::Boolean AreAllRewardsClaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_AREALLREWARDSCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_AREALLREWARDSCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsClaimablePermanent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsClaimablePermanent { static constexpr ::std::uintptr_t rva = 0xE1E8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClaimablePermanent"; using Fn = Fn_IsClaimablePermanent; };
    ::System::Boolean IsClaimablePermanent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLEPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLEPERMANENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsClaimableLimitedTime = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsClaimableLimitedTime { static constexpr ::std::uintptr_t rva = 0xE1E8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClaimableLimitedTime"; using Fn = Fn_IsClaimableLimitedTime; };
    ::System::Boolean IsClaimableLimitedTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLELIMITEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_ISCLAIMABLELIMITEDTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckDataItems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckDataItems { static constexpr ::std::uintptr_t rva = 0xE1E8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckDataItems"; using Fn = Fn_m_CheckDataItems; };
    ::System::Boolean m_CheckDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_CHECKDATAITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_CHECKDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpTotal { static constexpr ::std::uintptr_t rva = 0xE1E91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpTotal"; using Fn = Fn_get_ExpTotal; };
    ::System::UInt32 get_ExpTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE1E8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpRemainder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpRemainder { static constexpr ::std::uintptr_t rva = 0xE1E9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpRemainder"; using Fn = Fn_get_ExpRemainder; };
    ::System::UInt32 get_ExpRemainder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPREMAINDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GET_EXPREMAINDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDataList = ::Il2CppList<::RPG::Client::FateExpRewardLevelDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDataList { static constexpr ::std::uintptr_t rva = 0xE1E9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDataList"; using Fn = Fn_get_LevelDataList; };
    ::Il2CppList<::RPG::Client::FateExpRewardLevelDataItem*>* get_LevelDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVELDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateExpRewardLevelDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GET_LEVELDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevelPossible = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevelPossible { static constexpr ::std::uintptr_t rva = 0xE1E92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevelPossible"; using Fn = Fn_get_MaxLevelPossible; };
    ::System::UInt32 get_MaxLevelPossible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_GET_MAXLEVELPOSSIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_GET_MAXLEVELPOSSIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevelPossible = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevelPossible { static constexpr ::std::uintptr_t rva = 0xE1E92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevelPossible"; using Fn = Fn_set_MaxLevelPossible; };
    ::System::Void set_MaxLevelPossible(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEEXPREWARDINFO_SET_MAXLEVELPOSSIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEEXPREWARDINFO_SET_MAXLEVELPOSSIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateExpRewardInfo) == 0x28, "FateExpRewardInfo size mismatch");
static_assert(offsetof(FateExpRewardInfo, m_LevelDataList) == 0x10, "FateExpRewardInfo.m_LevelDataList offset mismatch");
static_assert(offsetof(FateExpRewardInfo, m_ExpTotal) == 0x18, "FateExpRewardInfo.m_ExpTotal offset mismatch");
static_assert(offsetof(FateExpRewardInfo, m_Level) == 0x1C, "FateExpRewardInfo.m_Level offset mismatch");
static_assert(offsetof(FateExpRewardInfo, m_ExpRemainder) == 0x20, "FateExpRewardInfo.m_ExpRemainder offset mismatch");
static_assert(offsetof(FateExpRewardInfo, m_MaxLevelPossible_k_u_BackingField) == 0x24, "FateExpRewardInfo.m_MaxLevelPossible_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
