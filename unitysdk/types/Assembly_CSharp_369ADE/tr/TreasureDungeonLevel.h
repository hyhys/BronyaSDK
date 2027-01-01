#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonGridType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TREASUREDUNGEONLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF7885E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF788830)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xF788950)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SYNC_OFFSET UNITYSDK_OFFSET(0xF788EE0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYINDEX_OFFSET UNITYSDK_OFFSET(0xF78B3F0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SHOULDEXIT_OFFSET UNITYSDK_OFFSET(0xF787240)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xF78B4B0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFLIPGRID_OFFSET UNITYSDK_OFFSET(0xF78B560)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFIGHT_OFFSET UNITYSDK_OFFSET(0xF78B6A0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYINTERACT_OFFSET UNITYSDK_OFFSET(0xF78BB00)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEITEM_OFFSET UNITYSDK_OFFSET(0xF78BD30)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEULTRA_OFFSET UNITYSDK_OFFSET(0xF78BE80)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETALLGRIDBYTYPE_OFFSET UNITYSDK_OFFSET(0xF78BFE0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYEXPLORE_OFFSET UNITYSDK_OFFSET(0xF78C170)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYMONSTER_OFFSET UNITYSDK_OFFSET(0xF78C720)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEAD_OFFSET UNITYSDK_OFFSET(0xF78CC80)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETNEXTSTEPMINUSEXPLOREPOINTBYMONSTER_OFFSET UNITYSDK_OFFSET(0xF78C840)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xF78CE40)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SETGRID_OFFSET UNITYSDK_OFFSET(0xF78CFE0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHFLOOR_OFFSET UNITYSDK_OFFSET(0xF789420)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHEXPLOREPOINT_OFFSET UNITYSDK_OFFSET(0xF789480)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMAP_OFFSET UNITYSDK_OFFSET(0xF789580)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHWAITNUM_OFFSET UNITYSDK_OFFSET(0xF789530)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMONSTER_OFFSET UNITYSDK_OFFSET(0xF7894E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMDATA_OFFSET UNITYSDK_OFFSET(0xF78A180)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMPROPERTY_OFFSET UNITYSDK_OFFSET(0xF78D090)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMMEMBER_OFFSET UNITYSDK_OFFSET(0xF78D140)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHITEM_OFFSET UNITYSDK_OFFSET(0xF78A420)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHBUFF_OFFSET UNITYSDK_OFFSET(0xF78AA00)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_INITMAXFLOOR_OFFSET UNITYSDK_OFFSET(0xF7887C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_ISENVBUFF_OFFSET UNITYSDK_OFFSET(0xF78DD90)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_ISFLOORBUFF_OFFSET UNITYSDK_OFFSET(0xF78DDF0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_OFFSET UNITYSDK_OFFSET(0xF78A1E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GETRECORDDATAPRIORITY_OFFSET UNITYSDK_OFFSET(0xF78DE50)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF78C3A0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_GROUPROW_OFFSET UNITYSDK_OFFSET(0xF787090)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xF78DEB0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF78DF60)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF78DF70)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF78DF80)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF78DF90)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xF78DFA0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xF78DFB0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_EXPLOREPOINT_OFFSET UNITYSDK_OFFSET(0xF78DFC0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_EXPLOREPOINT_OFFSET UNITYSDK_OFFSET(0xF78DFD0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXEXPLOREPOINT_OFFSET UNITYSDK_OFFSET(0xF78DFE0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ENEMYNUM_OFFSET UNITYSDK_OFFSET(0xF78E090)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ENEMYNUM_OFFSET UNITYSDK_OFFSET(0xF78E0A0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_WAITNUM_OFFSET UNITYSDK_OFFSET(0xF78E0B0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_WAITNUM_OFFSET UNITYSDK_OFFSET(0xF78E0C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E0D0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAXFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E0E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ULTRAITEM_OFFSET UNITYSDK_OFFSET(0xF78E0F0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ULTRAITEM_OFFSET UNITYSDK_OFFSET(0xF78E100)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_TEAMDATA_OFFSET UNITYSDK_OFFSET(0xF786FB0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXADD_OFFSET UNITYSDK_OFFSET(0xF786FF0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXNAME_OFFSET UNITYSDK_OFFSET(0xF787170)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXICON_OFFSET UNITYSDK_OFFSET(0xF7871E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTENVIRONMENTBUFF_OFFSET UNITYSDK_OFFSET(0xF78E110)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTENVIRONMENTBUFF_OFFSET UNITYSDK_OFFSET(0xF78E120)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTFLOORBUFF_OFFSET UNITYSDK_OFFSET(0xF78E130)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTFLOORBUFF_OFFSET UNITYSDK_OFFSET(0xF78E140)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_REFRESHPARAM_OFFSET UNITYSDK_OFFSET(0xF78B470)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTBATTLEGRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF78E150)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTBATTLEGRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF78E160)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF78E170)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF78E180)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDPARAM_OFFSET UNITYSDK_OFFSET(0xF78E190)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDPARAM_OFFSET UNITYSDK_OFFSET(0xF78E1A0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDTYPE_OFFSET UNITYSDK_OFFSET(0xF78E1B0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDTYPE_OFFSET UNITYSDK_OFFSET(0xF78E1C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_B_32_0_OFFSET UNITYSDK_OFFSET(0xF78E1D0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71343u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllGrids = 0x10u;
    static constexpr ::std::size_t kField_m_UltraItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamData = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentEnvironmentBuff_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupRow = 0x30u;
    static constexpr ::std::size_t kField_m_Row = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentFloorBuff_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RefreshParam = 0x48u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LastInteractGridParam_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_LastBattleGridIndex_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_EnemyNum_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_MaxFloor_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LastInteractGridIndex_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_LastInteractGridType_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_WaitNum_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_ExplorePoint_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7885E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF788830u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF788950u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF788EE0u;
    static constexpr ::std::uintptr_t kRva_GetGridByIndex = 0xF78B3F0u;
    static constexpr ::std::uintptr_t kRva_ShouldExit = 0xF787240u;
    static constexpr ::std::uintptr_t kRva_GetGridByRowColumn = 0xF78B4B0u;
    static constexpr ::std::uintptr_t kRva_TryFlipGrid = 0xF78B560u;
    static constexpr ::std::uintptr_t kRva_TryFight = 0xF78B6A0u;
    static constexpr ::std::uintptr_t kRva_TryInteract = 0xF78BB00u;
    static constexpr ::std::uintptr_t kRva_TryUseItem = 0xF78BD30u;
    static constexpr ::std::uintptr_t kRva_TryUseUltra = 0xF78BE80u;
    static constexpr ::std::uintptr_t kRva_GetAllGridByType = 0xF78BFE0u;
    static constexpr ::std::uintptr_t kRva_WillAvatarDeadByExplore = 0xF78C170u;
    static constexpr ::std::uintptr_t kRva_WillAvatarDeadByMonster = 0xF78C720u;
    static constexpr ::std::uintptr_t kRva_WillAvatarDead = 0xF78CC80u;
    static constexpr ::std::uintptr_t kRva_GetNextStepMinusExplorePointByMonster = 0xF78C840u;
    static constexpr ::std::uintptr_t kRva_GetMonsterLevel = 0xF78CE40u;
    static constexpr ::std::uintptr_t kRva_m_SetGrid = 0xF78CFE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFloor = 0xF789420u;
    static constexpr ::std::uintptr_t kRva_m_RefreshExplorePoint = 0xF789480u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMap = 0xF789580u;
    static constexpr ::std::uintptr_t kRva_m_RefreshWaitNum = 0xF789530u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMonster = 0xF7894E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamData = 0xF78A180u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamProperty = 0xF78D090u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamMember = 0xF78D140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshItem = 0xF78A420u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuff = 0xF78AA00u;
    static constexpr ::std::uintptr_t kRva_m_InitMaxFloor = 0xF7887C0u;
    static constexpr ::std::uintptr_t kRva_m_IsEnvBuff = 0xF78DD90u;
    static constexpr ::std::uintptr_t kRva_m_IsFloorBuff = 0xF78DDF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRecord = 0xF78A1E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecordDataPriority = 0xF78DE50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF78C3A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupRow = 0xF787090u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xF78DEB0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xF78DF60u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xF78DF70u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xF78DF80u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xF78DF90u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xF78DFA0u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xF78DFB0u;
    static constexpr ::std::uintptr_t kRva_get_ExplorePoint = 0xF78DFC0u;
    static constexpr ::std::uintptr_t kRva_set_ExplorePoint = 0xF78DFD0u;
    static constexpr ::std::uintptr_t kRva_get_MaxExplorePoint = 0xF78DFE0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyNum = 0xF78E090u;
    static constexpr ::std::uintptr_t kRva_set_EnemyNum = 0xF78E0A0u;
    static constexpr ::std::uintptr_t kRva_get_WaitNum = 0xF78E0B0u;
    static constexpr ::std::uintptr_t kRva_set_WaitNum = 0xF78E0C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFloor = 0xF78E0D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxFloor = 0xF78E0E0u;
    static constexpr ::std::uintptr_t kRva_get_UltraItem = 0xF78E0F0u;
    static constexpr ::std::uintptr_t kRva_set_UltraItem = 0xF78E100u;
    static constexpr ::std::uintptr_t kRva_get_TeamData = 0xF786FB0u;
    static constexpr ::std::uintptr_t kRva_get_ATKExAdd = 0xF786FF0u;
    static constexpr ::std::uintptr_t kRva_get_ATKExName = 0xF787170u;
    static constexpr ::std::uintptr_t kRva_get_ATKExIcon = 0xF7871E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnvironmentBuff = 0xF78E110u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEnvironmentBuff = 0xF78E120u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFloorBuff = 0xF78E130u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFloorBuff = 0xF78E140u;
    static constexpr ::std::uintptr_t kRva_get_RefreshParam = 0xF78B470u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleGridIndex = 0xF78E150u;
    static constexpr ::std::uintptr_t kRva_set_LastBattleGridIndex = 0xF78E160u;
    static constexpr ::std::uintptr_t kRva_get_LastInteractGridIndex = 0xF78E170u;
    static constexpr ::std::uintptr_t kRva_set_LastInteractGridIndex = 0xF78E180u;
    static constexpr ::std::uintptr_t kRva_get_LastInteractGridParam = 0xF78E190u;
    static constexpr ::std::uintptr_t kRva_set_LastInteractGridParam = 0xF78E1A0u;
    static constexpr ::std::uintptr_t kRva_get_LastInteractGridType = 0xF78E1B0u;
    static constexpr ::std::uintptr_t kRva_set_LastInteractGridType = 0xF78E1C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshRecord_b_u_32_0 = 0xF78E1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonLevel_TypeDefinitionIndex = 71343u;
#pragma pack(push, 1)
class TreasureDungeonLevel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TreasureDungeonBaseGrid*>* m_AllGrids; // 0x10
    ::RPG::Client::TreasureDungeonItem* m_UltraItem_k_u_BackingField; // 0x18
    ::RPG::Client::TreasureDungeonTeamData* m_TeamData; // 0x20
    ::RPG::Client::TreasureDungeonBuff* m_CurrentEnvironmentBuff_k_u_BackingField; // 0x28
    ::RPG::GameCore::TreasureDungeonGroupConfigRow* m_GroupRow; // 0x30
    ::RPG::GameCore::TreasureDungeonConfigRow* m_Row; // 0x38
    ::RPG::Client::TreasureDungeonBuff* m_CurrentFloorBuff_k_u_BackingField; // 0x40
    ::RPG::Client::TreasureDungeonNotifyParam* m_RefreshParam; // 0x48
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x50
    ::System::UInt32 m_LastInteractGridParam_k_u_BackingField; // 0x54
    ::System::UInt32 m_LastBattleGridIndex_k_u_BackingField; // 0x58
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x5C
    ::System::UInt32 m_EnemyNum_k_u_BackingField; // 0x60
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x64
    ::System::UInt32 m_MaxFloor_k_u_BackingField; // 0x68
    ::System::UInt32 m_LastInteractGridIndex_k_u_BackingField; // 0x6C
    ::RPG::GameCore::TreasureDungeonGridType m_LastInteractGridType_k_u_BackingField; // 0x70
    ::System::UInt32 m_WaitNum_k_u_BackingField; // 0x74
    ::System::UInt32 m_ExplorePoint_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7885E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF788830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF788950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PPONNIHFJAP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF788EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PPONNIHFJAP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPONNIHFJAP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGridByIndex = ::RPG::Client::TreasureDungeonBaseGrid* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGridByIndex { static constexpr ::std::uintptr_t rva = 0xF78B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridByIndex"; using Fn = Fn_GetGridByIndex; };
    ::RPG::Client::TreasureDungeonBaseGrid* GetGridByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBaseGrid* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldExit { static constexpr ::std::uintptr_t rva = 0xF787240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldExit"; using Fn = Fn_ShouldExit; };
    ::System::Boolean ShouldExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SHOULDEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SHOULDEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGridByRowColumn = ::RPG::Client::TreasureDungeonBaseGrid* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGridByRowColumn { static constexpr ::std::uintptr_t rva = 0xF78B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridByRowColumn"; using Fn = Fn_GetGridByRowColumn; };
    ::RPG::Client::TreasureDungeonBaseGrid* GetGridByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYROWCOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBaseGrid* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETGRIDBYROWCOLUMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryFlipGrid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryFlipGrid { static constexpr ::std::uintptr_t rva = 0xF78B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFlipGrid"; using Fn = Fn_TryFlipGrid; };
    ::System::Void TryFlipGrid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFLIPGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFLIPGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFight = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_TryFight { static constexpr ::std::uintptr_t rva = 0xF78B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFight"; using Fn = Fn_TryFight; };
    ::System::Void TryFight(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYFIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryInteract = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryInteract { static constexpr ::std::uintptr_t rva = 0xF78BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInteract"; using Fn = Fn_TryInteract; };
    ::System::Void TryInteract(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYINTERACT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryUseItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUseItem { static constexpr ::std::uintptr_t rva = 0xF78BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUseItem"; using Fn = Fn_TryUseItem; };
    ::System::Void TryUseItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryUseUltra = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUseUltra { static constexpr ::std::uintptr_t rva = 0xF78BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUseUltra"; using Fn = Fn_TryUseUltra; };
    ::System::Void TryUseUltra(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEULTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_TRYUSEULTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllGridByType = ::Il2CppList<::RPG::Client::TreasureDungeonBaseGrid*>* (*)(void*, ::RPG::GameCore::TreasureDungeonGridType, const ::MethodInfo*);
    struct Hook_GetAllGridByType { static constexpr ::std::uintptr_t rva = 0xF78BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGridByType"; using Fn = Fn_GetAllGridByType; };
    ::Il2CppList<::RPG::Client::TreasureDungeonBaseGrid*>* GetAllGridByType(::RPG::GameCore::TreasureDungeonGridType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETALLGRIDBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TreasureDungeonBaseGrid*>* (*)(void*, ::RPG::GameCore::TreasureDungeonGridType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETALLGRIDBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WillAvatarDeadByExplore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_WillAvatarDeadByExplore { static constexpr ::std::uintptr_t rva = 0xF78C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillAvatarDeadByExplore"; using Fn = Fn_WillAvatarDeadByExplore; };
    ::System::Boolean WillAvatarDeadByExplore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYEXPLORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYEXPLORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WillAvatarDeadByMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_WillAvatarDeadByMonster { static constexpr ::std::uintptr_t rva = 0xF78C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillAvatarDeadByMonster"; using Fn = Fn_WillAvatarDeadByMonster; };
    ::System::Boolean WillAvatarDeadByMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEADBYMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WillAvatarDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_WillAvatarDead { static constexpr ::std::uintptr_t rva = 0xF78CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillAvatarDead"; using Fn = Fn_WillAvatarDead; };
    ::System::Boolean WillAvatarDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_WILLAVATARDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextStepMinusExplorePointByMonster = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextStepMinusExplorePointByMonster { static constexpr ::std::uintptr_t rva = 0xF78C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextStepMinusExplorePointByMonster"; using Fn = Fn_GetNextStepMinusExplorePointByMonster; };
    ::System::UInt32 GetNextStepMinusExplorePointByMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETNEXTSTEPMINUSEXPLOREPOINTBYMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETNEXTSTEPMINUSEXPLOREPOINTBYMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterLevel { static constexpr ::std::uintptr_t rva = 0xF78CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterLevel"; using Fn = Fn_GetMonsterLevel; };
    ::System::UInt32 GetMonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETMONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetGrid = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureDungeonBaseGrid*, const ::MethodInfo*);
    struct Hook_m_SetGrid { static constexpr ::std::uintptr_t rva = 0xF78CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetGrid"; using Fn = Fn_m_SetGrid; };
    ::System::Void m_SetGrid(::System::UInt32 a1, ::RPG::Client::TreasureDungeonBaseGrid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SETGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureDungeonBaseGrid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SETGRID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshFloor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshFloor { static constexpr ::std::uintptr_t rva = 0xF789420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFloor"; using Fn = Fn_m_RefreshFloor; };
    ::System::Void m_RefreshFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshExplorePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshExplorePoint { static constexpr ::std::uintptr_t rva = 0xF789480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshExplorePoint"; using Fn = Fn_m_RefreshExplorePoint; };
    ::System::Void m_RefreshExplorePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHEXPLOREPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHEXPLOREPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshMap { static constexpr ::std::uintptr_t rva = 0xF789580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMap"; using Fn = Fn_m_RefreshMap; };
    ::System::Void m_RefreshMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshWaitNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshWaitNum { static constexpr ::std::uintptr_t rva = 0xF789530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshWaitNum"; using Fn = Fn_m_RefreshWaitNum; };
    ::System::Void m_RefreshWaitNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHWAITNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHWAITNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMonster = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshMonster { static constexpr ::std::uintptr_t rva = 0xF7894E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMonster"; using Fn = Fn_m_RefreshMonster; };
    ::System::Void m_RefreshMonster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTeamData = ::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamData { static constexpr ::std::uintptr_t rva = 0xF78A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamData"; using Fn = Fn_m_RefreshTeamData; };
    ::System::Void m_RefreshTeamData(::PPONNIHFJAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTeamProperty = ::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamProperty { static constexpr ::std::uintptr_t rva = 0xF78D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamProperty"; using Fn = Fn_m_RefreshTeamProperty; };
    ::System::Void m_RefreshTeamProperty(::PPONNIHFJAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTeamMember = ::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamMember { static constexpr ::std::uintptr_t rva = 0xF78D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamMember"; using Fn = Fn_m_RefreshTeamMember; };
    ::System::Void m_RefreshTeamMember(::PPONNIHFJAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPONNIHFJAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHTEAMMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshItem { static constexpr ::std::uintptr_t rva = 0xF78A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshItem"; using Fn = Fn_m_RefreshItem; };
    ::System::Void m_RefreshItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshBuff { static constexpr ::std::uintptr_t rva = 0xF78AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuff"; using Fn = Fn_m_RefreshBuff; };
    ::System::Void m_RefreshBuff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMaxFloor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMaxFloor { static constexpr ::std::uintptr_t rva = 0xF7887C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMaxFloor"; using Fn = Fn_m_InitMaxFloor; };
    ::System::Void m_InitMaxFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_INITMAXFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_INITMAXFLOOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEnvBuff = ::System::Boolean (*)(void*, ::RPG::GameCore::TreasureDungeonBuffConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsEnvBuff { static constexpr ::std::uintptr_t rva = 0xF78DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEnvBuff"; using Fn = Fn_m_IsEnvBuff; };
    ::System::Boolean m_IsEnvBuff(::RPG::GameCore::TreasureDungeonBuffConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_ISENVBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TreasureDungeonBuffConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_ISENVBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFloorBuff = ::System::Boolean (*)(void*, ::RPG::GameCore::TreasureDungeonBuffConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsFloorBuff { static constexpr ::std::uintptr_t rva = 0xF78DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFloorBuff"; using Fn = Fn_m_IsFloorBuff; };
    ::System::Boolean m_IsFloorBuff(::RPG::GameCore::TreasureDungeonBuffConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_ISFLOORBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TreasureDungeonBuffConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_ISFLOORBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRecord = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshRecord { static constexpr ::std::uintptr_t rva = 0xF78A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRecord"; using Fn = Fn_m_RefreshRecord; };
    ::System::Void m_RefreshRecord(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecordDataPriority = ::System::UInt32 (*)(void*, ::ENGHACADBKI*, const ::MethodInfo*);
    struct Hook_m_GetRecordDataPriority { static constexpr ::std::uintptr_t rva = 0xF78DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecordDataPriority"; using Fn = Fn_m_GetRecordDataPriority; };
    ::System::UInt32 m_GetRecordDataPriority(::ENGHACADBKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GETRECORDDATAPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ENGHACADBKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GETRECORDDATAPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TreasureDungeonConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF78C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TreasureDungeonConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupRow = ::RPG::GameCore::TreasureDungeonGroupConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupRow { static constexpr ::std::uintptr_t rva = 0xF787090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupRow"; using Fn = Fn_get_GroupRow; };
    ::RPG::GameCore::TreasureDungeonGroupConfigRow* get_GroupRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_GROUPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGroupConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_GROUPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xF78DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xF78DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xF78DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xF78DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xF78DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xF78DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xF78DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExplorePoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExplorePoint { static constexpr ::std::uintptr_t rva = 0xF78DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExplorePoint"; using Fn = Fn_get_ExplorePoint; };
    ::System::UInt32 get_ExplorePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_EXPLOREPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_EXPLOREPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExplorePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExplorePoint { static constexpr ::std::uintptr_t rva = 0xF78DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExplorePoint"; using Fn = Fn_set_ExplorePoint; };
    ::System::Void set_ExplorePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_EXPLOREPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_EXPLOREPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxExplorePoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxExplorePoint { static constexpr ::std::uintptr_t rva = 0xF78DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxExplorePoint"; using Fn = Fn_get_MaxExplorePoint; };
    ::System::UInt32 get_MaxExplorePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXEXPLOREPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXEXPLOREPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyNum { static constexpr ::std::uintptr_t rva = 0xF78E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyNum"; using Fn = Fn_get_EnemyNum; };
    ::System::UInt32 get_EnemyNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ENEMYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ENEMYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyNum { static constexpr ::std::uintptr_t rva = 0xF78E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyNum"; using Fn = Fn_set_EnemyNum; };
    ::System::Void set_EnemyNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ENEMYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ENEMYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitNum { static constexpr ::std::uintptr_t rva = 0xF78E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitNum"; using Fn = Fn_get_WaitNum; };
    ::System::UInt32 get_WaitNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_WAITNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_WAITNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WaitNum { static constexpr ::std::uintptr_t rva = 0xF78E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitNum"; using Fn = Fn_set_WaitNum; };
    ::System::Void set_WaitNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_WAITNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_WAITNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFloor = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFloor { static constexpr ::std::uintptr_t rva = 0xF78E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFloor"; using Fn = Fn_get_MaxFloor; };
    ::System::UInt32 get_MaxFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_MAXFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxFloor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxFloor { static constexpr ::std::uintptr_t rva = 0xF78E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxFloor"; using Fn = Fn_set_MaxFloor; };
    ::System::Void set_MaxFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAXFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_MAXFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraItem = ::RPG::Client::TreasureDungeonItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraItem { static constexpr ::std::uintptr_t rva = 0xF78E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraItem"; using Fn = Fn_get_UltraItem; };
    ::RPG::Client::TreasureDungeonItem* get_UltraItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ULTRAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ULTRAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraItem = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonItem*, const ::MethodInfo*);
    struct Hook_set_UltraItem { static constexpr ::std::uintptr_t rva = 0xF78E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraItem"; using Fn = Fn_set_UltraItem; };
    ::System::Void set_UltraItem(::RPG::Client::TreasureDungeonItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ULTRAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_ULTRAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamData = ::RPG::Client::TreasureDungeonTeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamData { static constexpr ::std::uintptr_t rva = 0xF786FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamData"; using Fn = Fn_get_TeamData; };
    ::RPG::Client::TreasureDungeonTeamData* get_TeamData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_TEAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonTeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_TEAMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ATKExAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ATKExAdd { static constexpr ::std::uintptr_t rva = 0xF786FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ATKExAdd"; using Fn = Fn_get_ATKExAdd; };
    ::System::UInt32 get_ATKExAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ATKExName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ATKExName { static constexpr ::std::uintptr_t rva = 0xF787170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ATKExName"; using Fn = Fn_get_ATKExName; };
    ::RPG::Client::TextID get_ATKExName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ATKExIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ATKExIcon { static constexpr ::std::uintptr_t rva = 0xF7871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ATKExIcon"; using Fn = Fn_get_ATKExIcon; };
    ::System::String* get_ATKExIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_ATKEXICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentEnvironmentBuff = ::RPG::Client::TreasureDungeonBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnvironmentBuff { static constexpr ::std::uintptr_t rva = 0xF78E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEnvironmentBuff"; using Fn = Fn_get_CurrentEnvironmentBuff; };
    ::RPG::Client::TreasureDungeonBuff* get_CurrentEnvironmentBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTENVIRONMENTBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTENVIRONMENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEnvironmentBuff = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonBuff*, const ::MethodInfo*);
    struct Hook_set_CurrentEnvironmentBuff { static constexpr ::std::uintptr_t rva = 0xF78E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEnvironmentBuff"; using Fn = Fn_set_CurrentEnvironmentBuff; };
    ::System::Void set_CurrentEnvironmentBuff(::RPG::Client::TreasureDungeonBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTENVIRONMENTBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTENVIRONMENTBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFloorBuff = ::RPG::Client::TreasureDungeonBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFloorBuff { static constexpr ::std::uintptr_t rva = 0xF78E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFloorBuff"; using Fn = Fn_get_CurrentFloorBuff; };
    ::RPG::Client::TreasureDungeonBuff* get_CurrentFloorBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTFLOORBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_CURRENTFLOORBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFloorBuff = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonBuff*, const ::MethodInfo*);
    struct Hook_set_CurrentFloorBuff { static constexpr ::std::uintptr_t rva = 0xF78E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFloorBuff"; using Fn = Fn_set_CurrentFloorBuff; };
    ::System::Void set_CurrentFloorBuff(::RPG::Client::TreasureDungeonBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTFLOORBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_CURRENTFLOORBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshParam = ::RPG::Client::TreasureDungeonNotifyParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshParam { static constexpr ::std::uintptr_t rva = 0xF78B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshParam"; using Fn = Fn_get_RefreshParam; };
    ::RPG::Client::TreasureDungeonNotifyParam* get_RefreshParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_REFRESHPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonNotifyParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_REFRESHPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastBattleGridIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleGridIndex { static constexpr ::std::uintptr_t rva = 0xF78E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleGridIndex"; using Fn = Fn_get_LastBattleGridIndex; };
    ::System::UInt32 get_LastBattleGridIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTBATTLEGRIDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTBATTLEGRIDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBattleGridIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastBattleGridIndex { static constexpr ::std::uintptr_t rva = 0xF78E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBattleGridIndex"; using Fn = Fn_set_LastBattleGridIndex; };
    ::System::Void set_LastBattleGridIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTBATTLEGRIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTBATTLEGRIDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastInteractGridIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInteractGridIndex { static constexpr ::std::uintptr_t rva = 0xF78E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInteractGridIndex"; using Fn = Fn_get_LastInteractGridIndex; };
    ::System::UInt32 get_LastInteractGridIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInteractGridIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastInteractGridIndex { static constexpr ::std::uintptr_t rva = 0xF78E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInteractGridIndex"; using Fn = Fn_set_LastInteractGridIndex; };
    ::System::Void set_LastInteractGridIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastInteractGridParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInteractGridParam { static constexpr ::std::uintptr_t rva = 0xF78E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInteractGridParam"; using Fn = Fn_get_LastInteractGridParam; };
    ::System::UInt32 get_LastInteractGridParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInteractGridParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastInteractGridParam { static constexpr ::std::uintptr_t rva = 0xF78E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInteractGridParam"; using Fn = Fn_set_LastInteractGridParam; };
    ::System::Void set_LastInteractGridParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastInteractGridType = ::RPG::GameCore::TreasureDungeonGridType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInteractGridType { static constexpr ::std::uintptr_t rva = 0xF78E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInteractGridType"; using Fn = Fn_get_LastInteractGridType; };
    ::RPG::GameCore::TreasureDungeonGridType get_LastInteractGridType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGridType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_GET_LASTINTERACTGRIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInteractGridType = ::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonGridType, const ::MethodInfo*);
    struct Hook_set_LastInteractGridType { static constexpr ::std::uintptr_t rva = 0xF78E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInteractGridType"; using Fn = Fn_set_LastInteractGridType; };
    ::System::Void set_LastInteractGridType(::RPG::GameCore::TreasureDungeonGridType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonGridType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_SET_LASTINTERACTGRIDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshRecord_b_u_32_0 = ::System::Int32 (*)(void*, ::ENGHACADBKI*, ::ENGHACADBKI*, const ::MethodInfo*);
    struct Hook_u_u_RefreshRecord_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xF78E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshRecord>b__32_0"; using Fn = Fn_u_u_RefreshRecord_b_u_32_0; };
    ::System::Int32 u_u_RefreshRecord_b_u_32_0(::ENGHACADBKI* a1, ::ENGHACADBKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ENGHACADBKI*, ::ENGHACADBKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVEL_REFRESHRECORD_B_32_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonLevel) == 0x80, "TreasureDungeonLevel size mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_AllGrids) == 0x10, "TreasureDungeonLevel.m_AllGrids offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_UltraItem_k_u_BackingField) == 0x18, "TreasureDungeonLevel.m_UltraItem_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_TeamData) == 0x20, "TreasureDungeonLevel.m_TeamData offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_CurrentEnvironmentBuff_k_u_BackingField) == 0x28, "TreasureDungeonLevel.m_CurrentEnvironmentBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_GroupRow) == 0x30, "TreasureDungeonLevel.m_GroupRow offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_Row) == 0x38, "TreasureDungeonLevel.m_Row offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_CurrentFloorBuff_k_u_BackingField) == 0x40, "TreasureDungeonLevel.m_CurrentFloorBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_RefreshParam) == 0x48, "TreasureDungeonLevel.m_RefreshParam offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_LevelID_k_u_BackingField) == 0x50, "TreasureDungeonLevel.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_LastInteractGridParam_k_u_BackingField) == 0x54, "TreasureDungeonLevel.m_LastInteractGridParam_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_LastBattleGridIndex_k_u_BackingField) == 0x58, "TreasureDungeonLevel.m_LastBattleGridIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_FloorID_k_u_BackingField) == 0x5C, "TreasureDungeonLevel.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_EnemyNum_k_u_BackingField) == 0x60, "TreasureDungeonLevel.m_EnemyNum_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_MapID_k_u_BackingField) == 0x64, "TreasureDungeonLevel.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_MaxFloor_k_u_BackingField) == 0x68, "TreasureDungeonLevel.m_MaxFloor_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_LastInteractGridIndex_k_u_BackingField) == 0x6C, "TreasureDungeonLevel.m_LastInteractGridIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_LastInteractGridType_k_u_BackingField) == 0x70, "TreasureDungeonLevel.m_LastInteractGridType_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_WaitNum_k_u_BackingField) == 0x74, "TreasureDungeonLevel.m_WaitNum_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevel, m_ExplorePoint_k_u_BackingField) == 0x78, "TreasureDungeonLevel.m_ExplorePoint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
