#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDEVOLVEBUILDGEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE19F1A0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDGEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE19FCC0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_SORTWEAPONLIST_OFFSET UNITYSDK_OFFSET(0xE19F410)
#define RPG_CLIENT_EVOLVEBUILDUTILS_SORTACCESSORYLIST_OFFSET UNITYSDK_OFFSET(0xE19F760)
#define RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xE1A0590)
#define RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEWITHACCESSORIES_OFFSET UNITYSDK_OFFSET(0xE1A0150)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETRESONANCEGEARIDINPACKET_OFFSET UNITYSDK_OFFSET(0xE1A0740)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATA_OFFSET UNITYSDK_OFFSET(0xE1A07A0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATASC_OFFSET UNITYSDK_OFFSET(0xE1A0DA0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_ISGEARUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1A13C0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARLVTOFORGE_OFFSET UNITYSDK_OFFSET(0xE1A14D0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEID_OFFSET UNITYSDK_OFFSET(0xE1A1670)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETCOLLECTIONIDLISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xE1A1700)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETRACCOONSTATETYPE_OFFSET UNITYSDK_OFFSET(0xE1A18C0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATA_OFFSET UNITYSDK_OFFSET(0xE1A02C0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_OFFSET UNITYSDK_OFFSET(0xE1A1900)
#define RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFO2GEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE1A1E30)
#define RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFOS2GEAREQUIPINFOS_OFFSET UNITYSDK_OFFSET(0xE1A1F70)
#define RPG_CLIENT_EVOLVEBUILDUTILS_COUNTUNLOCKEDSLOTNUM_OFFSET UNITYSDK_OFFSET(0xE1A2150)
#define RPG_CLIENT_EVOLVEBUILDUTILS_SETMAZEBUFFDESC_OFFSET UNITYSDK_OFFSET(0xE1A22A0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET UNITYSDK_OFFSET(0xE1A2A20)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASC_OFFSET UNITYSDK_OFFSET(0xE1A2C40)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASCFROMFORGEROW_OFFSET UNITYSDK_OFFSET(0xE1A1250)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET_2 UNITYSDK_OFFSET(0xE1A2CB0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_OPENFAKEGEARSELECTPAGE_OFFSET UNITYSDK_OFFSET(0xE1A2D10)
#define RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_G_GETCURSTEPEXPMAX_15_0_OFFSET UNITYSDK_OFFSET(0xE1A1C60)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSortedEvolveBuildGearEquipInfo = 0xE19F1A0u;
    static constexpr ::std::uintptr_t kRva_GetSortedGearEquipInfo = 0xE19FCC0u;
    static constexpr ::std::uintptr_t kRva_SortWeaponList = 0xE19F410u;
    static constexpr ::std::uintptr_t kRva_SortAccessoryList = 0xE19F760u;
    static constexpr ::std::uintptr_t kRva_HasResonanceInPacket = 0xE1A0590u;
    static constexpr ::std::uintptr_t kRva_HasResonanceWithAccessories = 0xE1A0150u;
    static constexpr ::std::uintptr_t kRva_GetResonanceGearIDInPacket = 0xE1A0740u;
    static constexpr ::std::uintptr_t kRva_GetSortedMixData = 0xE1A07A0u;
    static constexpr ::std::uintptr_t kRva_GetSortedMixDataSC = 0xE1A0DA0u;
    static constexpr ::std::uintptr_t kRva_IsGearUnlock = 0xE1A13C0u;
    static constexpr ::std::uintptr_t kRva_GetGearLvToForge = 0xE1A14D0u;
    static constexpr ::std::uintptr_t kRva_GetGearForgeID = 0xE1A1670u;
    static constexpr ::std::uintptr_t kRva_GetCollectionIDListByType = 0xE1A1700u;
    static constexpr ::std::uintptr_t kRva_GetRaccoonStateType = 0xE1A18C0u;
    static constexpr ::std::uintptr_t kRva_GetGearMixData = 0xE1A02C0u;
    static constexpr ::std::uintptr_t kRva_GetBattleExpStep = 0xE1A1900u;
    static constexpr ::std::uintptr_t kRva_SlotInfo2GearEquipInfo = 0xE1A1E30u;
    static constexpr ::std::uintptr_t kRva_SlotInfos2GearEquipInfos = 0xE1A1F70u;
    static constexpr ::std::uintptr_t kRva_CountUnlockedSlotNum = 0xE1A2150u;
    static constexpr ::std::uintptr_t kRva_SetMazeBuffDesc = 0xE1A22A0u;
    static constexpr ::std::uintptr_t kRva_GetGearForgeRow = 0xE1A2A20u;
    static constexpr ::std::uintptr_t kRva_GetGearMixDataSc = 0xE1A2C40u;
    static constexpr ::std::uintptr_t kRva_GetGearMixDataScFromForgeRow = 0xE1A1250u;
    static constexpr ::std::uintptr_t kRva_GetGearForgeRow_2 = 0xE1A2CB0u;
    static constexpr ::std::uintptr_t kRva_OpenFakeGearSelectPage = 0xE1A2D10u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleExpStep_g_u_GetCurStepExpMax_15_0 = 0xE1A1C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils_TypeDefinitionIndex = 66438u;
#pragma pack(push, 1)
class EvolveBuildUtils : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::EvolveBuildUtils__u_u_O;
    using u_u_c = ::RPG::Client::EvolveBuildUtils__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass2_1 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass2_1;
    using u_u_c_u_DisplayClass2_2 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass2_2;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass3_2 = ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass3_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSortedEvolveBuildGearEquipInfo = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(const ::MethodInfo*);
    struct Hook_GetSortedEvolveBuildGearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE19F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedEvolveBuildGearEquipInfo"; using Fn = Fn_GetSortedEvolveBuildGearEquipInfo; };
    static ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* GetSortedEvolveBuildGearEquipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDEVOLVEBUILDGEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDEVOLVEBUILDGEAREQUIPINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSortedGearEquipInfo = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*);
    struct Hook_GetSortedGearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE19FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedGearEquipInfo"; using Fn = Fn_GetSortedGearEquipInfo; };
    static ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* GetSortedGearEquipInfo(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDGEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDGEAREQUIPINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SortWeaponList = ::System::Void (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*);
    struct Hook_SortWeaponList { static constexpr ::std::uintptr_t rva = 0xE19F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortWeaponList"; using Fn = Fn_SortWeaponList; };
    static ::System::Void SortWeaponList(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_SORTWEAPONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_SORTWEAPONLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortAccessoryList = ::System::Void (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*);
    struct Hook_SortAccessoryList { static constexpr ::std::uintptr_t rva = 0xE19F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortAccessoryList"; using Fn = Fn_SortAccessoryList; };
    static ::System::Void SortAccessoryList(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_SORTACCESSORYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_SORTACCESSORYLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasResonanceInPacket = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HasResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xE1A0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResonanceInPacket"; using Fn = Fn_HasResonanceInPacket; };
    static ::System::Boolean HasResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEINPACKET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasResonanceWithAccessories = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HasResonanceWithAccessories { static constexpr ::std::uintptr_t rva = 0xE1A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResonanceWithAccessories"; using Fn = Fn_HasResonanceWithAccessories; };
    static ::System::Boolean HasResonanceWithAccessories(::System::UInt32 a1, ::Il2CppObject* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEWITHACCESSORIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_HASRESONANCEWITHACCESSORIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetResonanceGearIDInPacket = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResonanceGearIDInPacket { static constexpr ::std::uintptr_t rva = 0xE1A0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResonanceGearIDInPacket"; using Fn = Fn_GetResonanceGearIDInPacket; };
    static ::System::UInt32 GetResonanceGearIDInPacket(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETRESONANCEGEARIDINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETRESONANCEGEARIDINPACKET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortedMixData = ::Il2CppList<::RPG::Client::EvolveBuildMixData*>* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSortedMixData { static constexpr ::std::uintptr_t rva = 0xE1A07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMixData"; using Fn = Fn_GetSortedMixData; };
    static ::Il2CppList<::RPG::Client::EvolveBuildMixData*>* GetSortedMixData(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildMixData*>* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortedMixDataSC = ::Il2CppList<::RPG::Client::EvolveBuildScMixData*>* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSortedMixDataSC { static constexpr ::std::uintptr_t rva = 0xE1A0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMixDataSC"; using Fn = Fn_GetSortedMixDataSC; };
    static ::Il2CppList<::RPG::Client::EvolveBuildScMixData*>* GetSortedMixDataSC(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATASC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildScMixData*>* (*)(::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETSORTEDMIXDATASC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGearUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGearUnlock { static constexpr ::std::uintptr_t rva = 0xE1A13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGearUnlock"; using Fn = Fn_IsGearUnlock; };
    static ::System::Boolean IsGearUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_ISGEARUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_ISGEARUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGearLvToForge = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearLvToForge { static constexpr ::std::uintptr_t rva = 0xE1A14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearLvToForge"; using Fn = Fn_GetGearLvToForge; };
    static ::Il2CppObject* GetGearLvToForge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARLVTOFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARLVTOFORGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGearForgeID = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearForgeID { static constexpr ::std::uintptr_t rva = 0xE1A1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearForgeID"; using Fn = Fn_GetGearForgeID; };
    static ::Il2CppObject* GetGearForgeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCollectionIDListByType = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetCollectionIDListByType { static constexpr ::std::uintptr_t rva = 0xE1A1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionIDListByType"; using Fn = Fn_GetCollectionIDListByType; };
    static ::Il2CppList<::System::UInt32>* GetCollectionIDListByType(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETCOLLECTIONIDLISTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETCOLLECTIONIDLISTBYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRaccoonStateType = ::RPG::GameCore::RaccoonStateType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetRaccoonStateType { static constexpr ::std::uintptr_t rva = 0xE1A18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaccoonStateType"; using Fn = Fn_GetRaccoonStateType; };
    static ::RPG::GameCore::RaccoonStateType GetRaccoonStateType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETRACCOONSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaccoonStateType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETRACCOONSTATETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGearMixData = ::RPG::Client::EvolveBuildMixData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearMixData { static constexpr ::std::uintptr_t rva = 0xE1A02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearMixData"; using Fn = Fn_GetGearMixData; };
    static ::RPG::Client::EvolveBuildMixData* GetGearMixData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildMixData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleExpStep = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetBattleExpStep { static constexpr ::std::uintptr_t rva = 0xE1A1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleExpStep"; using Fn = Fn_GetBattleExpStep; };
    static ::System::UInt32 GetBattleExpStep(::System::UInt32 a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SlotInfo2GearEquipInfo = ::RPG::GameCore::EvolveBuildGearEquipInfo* (*)(::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook_SlotInfo2GearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE1A1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlotInfo2GearEquipInfo"; using Fn = Fn_SlotInfo2GearEquipInfo; };
    static ::RPG::GameCore::EvolveBuildGearEquipInfo* SlotInfo2GearEquipInfo(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFO2GEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearEquipInfo* (*)(::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFO2GEAREQUIPINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SlotInfos2GearEquipInfos = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SlotInfos2GearEquipInfos { static constexpr ::std::uintptr_t rva = 0xE1A1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlotInfos2GearEquipInfos"; using Fn = Fn_SlotInfos2GearEquipInfos; };
    static ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* SlotInfos2GearEquipInfos(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFOS2GEAREQUIPINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_SLOTINFOS2GEAREQUIPINFOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CountUnlockedSlotNum = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CountUnlockedSlotNum { static constexpr ::std::uintptr_t rva = 0xE1A2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountUnlockedSlotNum"; using Fn = Fn_CountUnlockedSlotNum; };
    static ::System::Int32 CountUnlockedSlotNum(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_COUNTUNLOCKEDSLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_COUNTUNLOCKEDSLOTNUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMazeBuffDesc = ::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::GameCore::MazeBuffRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMazeBuffDesc { static constexpr ::std::uintptr_t rva = 0xE1A22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMazeBuffDesc"; using Fn = Fn_SetMazeBuffDesc; };
    static ::System::Void SetMazeBuffDesc(::UnityEngine::UI::Text* a1, ::RPG::GameCore::MazeBuffRow* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_SETMAZEBUFFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::GameCore::MazeBuffRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_SETMAZEBUFFDESC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetGearForgeRow = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow**, const ::MethodInfo*);
    struct Hook_GetGearForgeRow { static constexpr ::std::uintptr_t rva = 0xE1A2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearForgeRow"; using Fn = Fn_GetGearForgeRow; };
    static ::System::Boolean GetGearForgeRow(::System::UInt32 a1, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGearMixDataSc = ::RPG::Client::EvolveBuildScMixData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearMixDataSc { static constexpr ::std::uintptr_t rva = 0xE1A2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearMixDataSc"; using Fn = Fn_GetGearMixDataSc; };
    static ::RPG::Client::EvolveBuildScMixData* GetGearMixDataSc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildScMixData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGearMixDataScFromForgeRow = ::RPG::Client::EvolveBuildScMixData* (*)(::RPG::GameCore::ActivityEvolveGearForgeMaterialRow*, const ::MethodInfo*);
    struct Hook_GetGearMixDataScFromForgeRow { static constexpr ::std::uintptr_t rva = 0xE1A1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearMixDataScFromForgeRow"; using Fn = Fn_GetGearMixDataScFromForgeRow; };
    static ::RPG::Client::EvolveBuildScMixData* GetGearMixDataScFromForgeRow(::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASCFROMFORGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildScMixData* (*)(::RPG::GameCore::ActivityEvolveGearForgeMaterialRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARMIXDATASCFROMFORGEROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGearForgeRow_2 = ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearForgeRow_2 { static constexpr ::std::uintptr_t rva = 0xE1A2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearForgeRow"; using Fn = Fn_GetGearForgeRow_2; };
    static ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* GetGearForgeRow_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETGEARFORGEROW_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenFakeGearSelectPage = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OpenFakeGearSelectPage { static constexpr ::std::uintptr_t rva = 0xE1A2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFakeGearSelectPage"; using Fn = Fn_OpenFakeGearSelectPage; };
    static ::System::Void OpenFakeGearSelectPage(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_OPENFAKEGEARSELECTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_OPENFAKEGEARSELECTPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBattleExpStep_g_u_GetCurStepExpMax_15_0 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass15_0*, const ::MethodInfo*);
    struct Hook_m_GetBattleExpStep_g_u_GetCurStepExpMax_15_0 { static constexpr ::std::uintptr_t rva = 0xE1A1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBattleExpStep>g___GetCurStepExpMax|15_0"; using Fn = Fn_m_GetBattleExpStep_g_u_GetCurStepExpMax_15_0; };
    static ::RPG::GameCore::FixPoint m_GetBattleExpStep_g_u_GetCurStepExpMax_15_0(::RPG::GameCore::FixPoint a1, ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass15_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_G_GETCURSTEPEXPMAX_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::Client::EvolveBuildUtils__u_u_c_u_DisplayClass15_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_GETBATTLEEXPSTEP_G_GETCURSTEPEXPMAX_15_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils) == 0x10, "EvolveBuildUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
