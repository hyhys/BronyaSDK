#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CTOR_OFFSET UNITYSDK_OFFSET(0xE187BB0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CREATE_OFFSET UNITYSDK_OFFSET(0xE187630)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALGEARDAMAGE_OFFSET UNITYSDK_OFFSET(0xE187BC0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALAVATARDAMAGE_OFFSET UNITYSDK_OFFSET(0xE188030)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETBASESCORE_OFFSET UNITYSDK_OFFSET(0xE1884A0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETWAVESCORE_OFFSET UNITYSDK_OFFSET(0xE1889A0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETRESULTBARDATA_OFFSET UNITYSDK_OFFSET(0xE188E50)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURLEVELID_OFFSET UNITYSDK_OFFSET(0xE189880)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_HASBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xE1898E0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CUREXP_OFFSET UNITYSDK_OFFSET(0xE189940)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_WEAPONSLOTTOTALNUM_OFFSET UNITYSDK_OFFSET(0xE1899B0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ACCESSORYSLOTTOTALNUM_OFFSET UNITYSDK_OFFSET(0xE189A20)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SORTEDGEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE189A90)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CARDLIST_OFFSET UNITYSDK_OFFSET(0xE189D70)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_CARDLIST_OFFSET UNITYSDK_OFFSET(0xE189D80)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xE189D90)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_PERIODIDLIST_OFFSET UNITYSDK_OFFSET(0xE189F50)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURPERIOD_OFFSET UNITYSDK_OFFSET(0xE189FF0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURWAVE_OFFSET UNITYSDK_OFFSET(0xE18A060)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURGAMEEXP_OFFSET UNITYSDK_OFFSET(0xE18A0D0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURCOIN_OFFSET UNITYSDK_OFFSET(0xE18A120)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ROUNDCNT_OFFSET UNITYSDK_OFFSET(0xE18A190)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE18A1E0)
#define RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xE18A1F0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildLevelFromProto_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66423u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__levelInfo = 0x10u;
    static constexpr ::std::size_t kField_m_CardList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE187BB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE187630u;
    static constexpr ::std::uintptr_t kRva_GetTotalGearDamage = 0xE187BC0u;
    static constexpr ::std::uintptr_t kRva_GetTotalAvatarDamage = 0xE188030u;
    static constexpr ::std::uintptr_t kRva_GetBaseScore = 0xE1884A0u;
    static constexpr ::std::uintptr_t kRva_GetWaveScore = 0xE1889A0u;
    static constexpr ::std::uintptr_t kRva_GetResultBarData = 0xE188E50u;
    static constexpr ::std::uintptr_t kRva_get_CurLevelId = 0xE189880u;
    static constexpr ::std::uintptr_t kRva_get_HasBattleInfo = 0xE1898E0u;
    static constexpr ::std::uintptr_t kRva_get_CurExp = 0xE189940u;
    static constexpr ::std::uintptr_t kRva_get_WeaponSlotTotalNum = 0xE1899B0u;
    static constexpr ::std::uintptr_t kRva_get_AccessorySlotTotalNum = 0xE189A20u;
    static constexpr ::std::uintptr_t kRva_get_SortedGearEquipInfo = 0xE189A90u;
    static constexpr ::std::uintptr_t kRva_get_CardList = 0xE189D70u;
    static constexpr ::std::uintptr_t kRva_set_CardList = 0xE189D80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList = 0xE189D90u;
    static constexpr ::std::uintptr_t kRva_get_PeriodIdList = 0xE189F50u;
    static constexpr ::std::uintptr_t kRva_get_CurPeriod = 0xE189FF0u;
    static constexpr ::std::uintptr_t kRva_get_CurWave = 0xE18A060u;
    static constexpr ::std::uintptr_t kRva_get_CurGameExp = 0xE18A0D0u;
    static constexpr ::std::uintptr_t kRva_get_CurCoin = 0xE18A120u;
    static constexpr ::std::uintptr_t kRva_get_RoundCnt = 0xE18A190u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE18A1E0u;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xE18A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildLevelFromProto_TypeDefinitionIndex = 66423u;
#pragma pack(push, 1)
class EvolveBuildLevelFromProto : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::EvolveBuildLevelFromProto__u_u_c;
    ::LDLCMMOPKNG* _levelInfo; // 0x10
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* m_CardList_k_u_BackingField; // 0x18
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE187BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildLevelFromProto* (*)(::LDLCMMOPKNG*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE187630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildLevelFromProto* Create(::LDLCMMOPKNG* a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildLevelFromProto* (*)(::LDLCMMOPKNG*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTotalGearDamage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalGearDamage { static constexpr ::std::uintptr_t rva = 0xE187BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalGearDamage"; using Fn = Fn_GetTotalGearDamage; };
    ::System::Double GetTotalGearDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALGEARDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALGEARDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalAvatarDamage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalAvatarDamage { static constexpr ::std::uintptr_t rva = 0xE188030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalAvatarDamage"; using Fn = Fn_GetTotalAvatarDamage; };
    ::System::Double GetTotalAvatarDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALAVATARDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETTOTALAVATARDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseScore { static constexpr ::std::uintptr_t rva = 0xE1884A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseScore"; using Fn = Fn_GetBaseScore; };
    ::System::UInt32 GetBaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETBASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETBASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWaveScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaveScore { static constexpr ::std::uintptr_t rva = 0xE1889A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaveScore"; using Fn = Fn_GetWaveScore; };
    ::System::UInt32 GetWaveScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETWAVESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETWAVESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResultBarData = ::Il2CppList<::RPG::Client::EvolveBuildResultBarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResultBarData { static constexpr ::std::uintptr_t rva = 0xE188E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResultBarData"; using Fn = Fn_GetResultBarData; };
    ::Il2CppList<::RPG::Client::EvolveBuildResultBarData*>* GetResultBarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETRESULTBARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildResultBarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GETRESULTBARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLevelId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevelId { static constexpr ::std::uintptr_t rva = 0xE189880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevelId"; using Fn = Fn_get_CurLevelId; };
    ::System::UInt32 get_CurLevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBattleInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBattleInfo { static constexpr ::std::uintptr_t rva = 0xE1898E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBattleInfo"; using Fn = Fn_get_HasBattleInfo; };
    ::System::Boolean get_HasBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_HASBATTLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_HASBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExp { static constexpr ::std::uintptr_t rva = 0xE189940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExp"; using Fn = Fn_get_CurExp; };
    ::System::UInt32 get_CurExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CUREXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CUREXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeaponSlotTotalNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponSlotTotalNum { static constexpr ::std::uintptr_t rva = 0xE1899B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeaponSlotTotalNum"; using Fn = Fn_get_WeaponSlotTotalNum; };
    ::System::Int32 get_WeaponSlotTotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_WEAPONSLOTTOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_WEAPONSLOTTOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccessorySlotTotalNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccessorySlotTotalNum { static constexpr ::std::uintptr_t rva = 0xE189A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccessorySlotTotalNum"; using Fn = Fn_get_AccessorySlotTotalNum; };
    ::System::Int32 get_AccessorySlotTotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ACCESSORYSLOTTOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ACCESSORYSLOTTOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortedGearEquipInfo = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedGearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE189A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortedGearEquipInfo"; using Fn = Fn_get_SortedGearEquipInfo; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* get_SortedGearEquipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SORTEDGEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SORTEDGEAREQUIPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardList = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardList { static constexpr ::std::uintptr_t rva = 0xE189D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardList"; using Fn = Fn_get_CardList; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_CardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*);
    struct Hook_set_CardList { static constexpr ::std::uintptr_t rva = 0xE189D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardList"; using Fn = Fn_set_CardList; };
    ::System::Void set_CardList(::Il2CppList<::RPG::Client::EvolveBuildCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_CARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_CARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList { static constexpr ::std::uintptr_t rva = 0xE189D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList"; using Fn = Fn_get_AvatarList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_AvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_AVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_AVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PeriodIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeriodIdList { static constexpr ::std::uintptr_t rva = 0xE189F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeriodIdList"; using Fn = Fn_get_PeriodIdList; };
    ::Il2CppList<::System::UInt32>* get_PeriodIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_PERIODIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_PERIODIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPeriod = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPeriod { static constexpr ::std::uintptr_t rva = 0xE189FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPeriod"; using Fn = Fn_get_CurPeriod; };
    ::System::UInt32 get_CurPeriod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURPERIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURPERIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWave { static constexpr ::std::uintptr_t rva = 0xE18A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWave"; using Fn = Fn_get_CurWave; };
    ::System::UInt32 get_CurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurGameExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGameExp { static constexpr ::std::uintptr_t rva = 0xE18A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGameExp"; using Fn = Fn_get_CurGameExp; };
    ::System::UInt32 get_CurGameExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURGAMEEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURGAMEEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCoin { static constexpr ::std::uintptr_t rva = 0xE18A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCoin"; using Fn = Fn_get_CurCoin; };
    ::System::UInt32 get_CurCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_CURCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundCnt { static constexpr ::std::uintptr_t rva = 0xE18A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundCnt"; using Fn = Fn_get_RoundCnt; };
    ::System::UInt32 get_RoundCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ROUNDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_ROUNDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE18A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xE18A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDLEVELFROMPROTO_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildLevelFromProto) == 0x28, "EvolveBuildLevelFromProto size mismatch");
static_assert(offsetof(EvolveBuildLevelFromProto, _levelInfo) == 0x10, "EvolveBuildLevelFromProto._levelInfo offset mismatch");
static_assert(offsetof(EvolveBuildLevelFromProto, m_CardList_k_u_BackingField) == 0x18, "EvolveBuildLevelFromProto.m_CardList_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildLevelFromProto, m_Season_k_u_BackingField) == 0x20, "EvolveBuildLevelFromProto.m_Season_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
