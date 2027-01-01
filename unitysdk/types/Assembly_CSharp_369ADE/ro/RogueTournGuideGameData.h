#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF415FF0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF4164B0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4164F0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF416820)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF416870)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF4168B0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEFORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF4168F0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEKEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF416930)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF416970)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF4169B0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF4169F0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF416A30)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF4171E0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_FILLFROMAREAEXCEL_OFFSET UNITYSDK_OFFSET(0xF4174C0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF417B50)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SERVERCONTROLLERID_OFFSET UNITYSDK_OFFSET(0xF417B90)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_SERVERCONTROLLERID_OFFSET UNITYSDK_OFFSET(0xF417BA0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF417BB0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF417BC0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF417BD0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF417BE0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF417BF0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF417C00)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REPORTTRANSNO_OFFSET UNITYSDK_OFFSET(0xF417C10)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_REPORTTRANSNO_OFFSET UNITYSDK_OFFSET(0xF417C20)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF417C30)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_RPG_CLIENT_IROGUETOURNGAME_GET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF417C40)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xF417C80)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF417C90)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_FORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF417CA0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF417CB0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_KEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF417CC0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BLACKBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF417CD0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET UNITYSDK_OFFSET(0xF417CE0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xF417CF0)
#define RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_ISCANUSECONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xF417D00)

namespace RPG::Client {
namespace offsets {
struct RogueTournGuideGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70793u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackboardInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettleResultFactory_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AreaGroup_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarCollectionBuilder = 0x28u;
    static constexpr ::std::size_t kField_m_ReviveAvatarInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BuffInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MiracleInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_FormulaInfo_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ReportTransNo_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LevelInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_KeywordInfo_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsCanUseConsumeItem_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_MonsterEliteDropID = 0x74u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ServerControllerID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF415FF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4164B0u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4164F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF416820u;
    static constexpr int kSlot_GetRogueAvatarCollection = 21;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffInfo = 0xF416870u;
    static constexpr int kSlot_GetRogueBuffInfo = 23;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleInfo = 0xF4168B0u;
    static constexpr int kSlot_GetRogueMiracleInfo = 27;
    static constexpr ::std::uintptr_t kRva_GetRogueFormulaInfo = 0xF4168F0u;
    static constexpr int kSlot_GetRogueFormulaInfo = 25;
    static constexpr ::std::uintptr_t kRva_GetRogueKeywordInfo = 0xF416930u;
    static constexpr int kSlot_GetRogueKeywordInfo = 29;
    static constexpr ::std::uintptr_t kRva_GetRogueReviveAvatarInfo = 0xF416970u;
    static constexpr int kSlot_GetRogueReviveAvatarInfo = 31;
    static constexpr ::std::uintptr_t kRva_GetRogueBlackboardInfo = 0xF4169B0u;
    static constexpr int kSlot_GetRogueBlackboardInfo = 19;
    static constexpr ::std::uintptr_t kRva_GetMonsterEliteDropID = 0xF4169F0u;
    static constexpr int kSlot_GetMonsterEliteDropID = 18;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF416A30u;
    static constexpr int kSlot_GetRogueDebugInfo = 20;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF4171E0u;
    static constexpr int kSlot_Sync = 7;
    static constexpr ::std::uintptr_t kRva_m_FillFromAreaExcel = 0xF4174C0u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF417B50u;
    static constexpr int kSlot_get_TournMode = 8;
    static constexpr ::std::uintptr_t kRva_get_ServerControllerID = 0xF417B90u;
    static constexpr int kSlot_get_ServerControllerID = 9;
    static constexpr ::std::uintptr_t kRva_set_ServerControllerID = 0xF417BA0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF417BB0u;
    static constexpr int kSlot_get_AreaID = 11;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF417BC0u;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF417BD0u;
    static constexpr int kSlot_get_AreaGroup = 12;
    static constexpr ::std::uintptr_t kRva_set_AreaGroup = 0xF417BE0u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF417BF0u;
    static constexpr int kSlot_get_Difficulty = 13;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xF417C00u;
    static constexpr ::std::uintptr_t kRva_get_ReportTransNo = 0xF417C10u;
    static constexpr int kSlot_get_ReportTransNo = 10;
    static constexpr ::std::uintptr_t kRva_set_ReportTransNo = 0xF417C20u;
    static constexpr ::std::uintptr_t kRva_get_LevelInfo = 0xF417C30u;
    static constexpr int kSlot_get_LevelInfo = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGame_get_LevelInfo = 0xF417C40u;
    static constexpr int kSlot_RPG_Client_IRogueTournGame_get_LevelInfo = 14;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xF417C80u;
    static constexpr int kSlot_get_BuffInfo = 22;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF417C90u;
    static constexpr int kSlot_get_MiracleInfo = 26;
    static constexpr ::std::uintptr_t kRva_get_FormulaInfo = 0xF417CA0u;
    static constexpr int kSlot_get_FormulaInfo = 24;
    static constexpr ::std::uintptr_t kRva_get_ReviveAvatarInfo = 0xF417CB0u;
    static constexpr int kSlot_get_ReviveAvatarInfo = 30;
    static constexpr ::std::uintptr_t kRva_get_KeywordInfo = 0xF417CC0u;
    static constexpr int kSlot_get_KeywordInfo = 28;
    static constexpr ::std::uintptr_t kRva_get_BlackboardInfo = 0xF417CD0u;
    static constexpr int kSlot_get_BlackboardInfo = 15;
    static constexpr ::std::uintptr_t kRva_get_SettleResultFactory = 0xF417CE0u;
    static constexpr int kSlot_get_SettleResultFactory = 16;
    static constexpr ::std::uintptr_t kRva_get_IsCanUseConsumeItem = 0xF417CF0u;
    static constexpr int kSlot_get_IsCanUseConsumeItem = 17;
    static constexpr ::std::uintptr_t kRva_set_IsCanUseConsumeItem = 0xF417D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGuideGameData_TypeDefinitionIndex = 70793u;
#pragma pack(push, 1)
class RogueTournGuideGameData : public ::Il2CppObject {
public:
    ::IAFKJCICCOP* m_BlackboardInfo_k_u_BackingField; // 0x10
    ::DFIFNLFNBLK* m_SettleResultFactory_k_u_BackingField; // 0x18
    ::RPG::Client::RogueTournAreaGroupData* m_AreaGroup_k_u_BackingField; // 0x20
    ::BBJBIFHOLGF* m_AvatarCollectionBuilder; // 0x28
    ::RPG::Client::RogueReviveAvatarInfo* m_ReviveAvatarInfo_k_u_BackingField; // 0x30
    ::RPG::Client::RogueBuffInfo* m_BuffInfo_k_u_BackingField; // 0x38
    ::RPG::Client::RogueTournMiracleInfo* m_MiracleInfo_k_u_BackingField; // 0x40
    ::RPG::Client::IRogueTournDifficulty* m_Difficulty_k_u_BackingField; // 0x48
    ::RPG::Client::RogueFormulaInfo* m_FormulaInfo_k_u_BackingField; // 0x50
    ::System::String* m_ReportTransNo_k_u_BackingField; // 0x58
    ::RPG::Client::RogueTournClassicGameLevelInfo* m_LevelInfo_k_u_BackingField; // 0x60
    ::RPG::Client::RogueKeywordInfo* m_KeywordInfo_k_u_BackingField; // 0x68
    ::System::Boolean m_IsCanUseConsumeItem_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 m_MonsterEliteDropID; // 0x74
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x78
    ::System::UInt32 m_ServerControllerID_k_u_BackingField; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF415FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4164B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4164F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF416820u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetRogueBuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffInfo { static constexpr ::std::uintptr_t rva = 0xF416870u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetRogueBuffInfo"; using Fn = Fn_GetRogueBuffInfo; };
    ::RPG::Client::RogueBuffInfo* GetRogueBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffInfo* CallVirtual_GetRogueBuffInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffInfo*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xF4168B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetRogueMiracleInfo"; using Fn = Fn_GetRogueMiracleInfo; };
    ::RPG::Client::IRogueMiracleInfo* GetRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInfo* CallVirtual_GetRogueMiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetRogueFormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueFormulaInfo { static constexpr ::std::uintptr_t rva = 0xF4168F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetRogueFormulaInfo"; using Fn = Fn_GetRogueFormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* GetRogueFormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEFORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEFORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueFormulaInfo* CallVirtual_GetRogueFormulaInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueFormulaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GetRogueKeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueKeywordInfo { static constexpr ::std::uintptr_t rva = 0xF416930u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetRogueKeywordInfo"; using Fn = Fn_GetRogueKeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* GetRogueKeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEKEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEKEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueKeywordInfo* CallVirtual_GetRogueKeywordInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueKeywordInfo*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GetRogueReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF416970u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetRogueReviveAvatarInfo"; using Fn = Fn_GetRogueReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* GetRogueReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEREVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueReviveAvatarInfo* CallVirtual_GetRogueReviveAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueReviveAvatarInfo*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GetRogueBlackboardInfo = ::IAFKJCICCOP* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBlackboardInfo { static constexpr ::std::uintptr_t rva = 0xF4169B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetRogueBlackboardInfo"; using Fn = Fn_GetRogueBlackboardInfo; };
    ::IAFKJCICCOP* GetRogueBlackboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFKJCICCOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IAFKJCICCOP* CallVirtual_GetRogueBlackboardInfo() {
        return ::unitysdk::invoke_virtual<::IAFKJCICCOP*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetMonsterEliteDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xF4169F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMonsterEliteDropID"; using Fn = Fn_GetMonsterEliteDropID; };
    ::System::UInt32 GetMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETMONSTERELITEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMonsterEliteDropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF416A30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF4171E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PFLOIHLLMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::PFLOIHLLMEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_FillFromAreaExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillFromAreaExcel { static constexpr ::std::uintptr_t rva = 0xF4174C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillFromAreaExcel"; using Fn = Fn_m_FillFromAreaExcel; };
    ::System::Void m_FillFromAreaExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_FILLFROMAREAEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_FILLFROMAREAEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF417B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMode CallVirtual_get_TournMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ServerControllerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerControllerID { static constexpr ::std::uintptr_t rva = 0xF417B90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ServerControllerID"; using Fn = Fn_get_ServerControllerID; };
    ::System::UInt32 get_ServerControllerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SERVERCONTROLLERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SERVERCONTROLLERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServerControllerID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ServerControllerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ServerControllerID { static constexpr ::std::uintptr_t rva = 0xF417BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerControllerID"; using Fn = Fn_set_ServerControllerID; };
    ::System::Void set_ServerControllerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_SERVERCONTROLLERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_SERVERCONTROLLERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF417BB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF417BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaGroup = ::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF417BD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::Client::RogueTournAreaGroupData* get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournAreaGroupData* CallVirtual_get_AreaGroup() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournAreaGroupData*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_AreaGroup = ::System::Void (*)(void*, ::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*);
    struct Hook_set_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF417BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaGroup"; using Fn = Fn_set_AreaGroup; };
    ::System::Void set_AreaGroup(::RPG::Client::RogueTournAreaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_AREAGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Difficulty = ::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF417BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::Client::IRogueTournDifficulty* get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_DIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournDifficulty* CallVirtual_get_Difficulty() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournDifficulty*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xF417C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReportTransNo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReportTransNo { static constexpr ::std::uintptr_t rva = 0xF417C10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReportTransNo"; using Fn = Fn_get_ReportTransNo; };
    ::System::String* get_ReportTransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REPORTTRANSNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REPORTTRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReportTransNo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_ReportTransNo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ReportTransNo { static constexpr ::std::uintptr_t rva = 0xF417C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReportTransNo"; using Fn = Fn_set_ReportTransNo; };
    ::System::Void set_ReportTransNo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_REPORTTRANSNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_REPORTTRANSNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelInfo = ::RPG::Client::RogueTournClassicGameLevelInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF417C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LevelInfo"; using Fn = Fn_get_LevelInfo; };
    ::RPG::Client::RogueTournClassicGameLevelInfo* get_LevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_LEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournClassicGameLevelInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_LEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournClassicGameLevelInfo* CallVirtual_get_LevelInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournClassicGameLevelInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IRogueTournGame_get_LevelInfo = ::RPG::Client::IRogueTournGameLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGame_get_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF417C40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGame.get_LevelInfo"; using Fn = Fn_RPG_Client_IRogueTournGame_get_LevelInfo; };
    ::RPG::Client::IRogueTournGameLevel* RPG_Client_IRogueTournGame_get_LevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_RPG_CLIENT_IROGUETOURNGAME_GET_LEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_RPG_CLIENT_IROGUETOURNGAME_GET_LEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevel* CallVirtual_RPG_Client_IRogueTournGame_get_LevelInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevel*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xF417C80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::RogueBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffInfo* CallVirtual_get_BuffInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffInfo*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF417C90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueTournMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournMiracleInfo* CallVirtual_get_MiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_FormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaInfo { static constexpr ::std::uintptr_t rva = 0xF417CA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_FormulaInfo"; using Fn = Fn_get_FormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* get_FormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_FORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_FORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueFormulaInfo* CallVirtual_get_FormulaInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueFormulaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_ReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF417CB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_ReviveAvatarInfo"; using Fn = Fn_get_ReviveAvatarInfo; };
    ::RPG::Client::RogueReviveAvatarInfo* get_ReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_REVIVEAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueReviveAvatarInfo* CallVirtual_get_ReviveAvatarInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueReviveAvatarInfo*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_KeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordInfo { static constexpr ::std::uintptr_t rva = 0xF417CC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_KeywordInfo"; using Fn = Fn_get_KeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* get_KeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_KEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_KEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueKeywordInfo* CallVirtual_get_KeywordInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueKeywordInfo*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_BlackboardInfo = ::IAFKJCICCOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlackboardInfo { static constexpr ::std::uintptr_t rva = 0xF417CD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BlackboardInfo"; using Fn = Fn_get_BlackboardInfo; };
    ::IAFKJCICCOP* get_BlackboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BLACKBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFKJCICCOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_BLACKBOARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IAFKJCICCOP* CallVirtual_get_BlackboardInfo() {
        return ::unitysdk::invoke_virtual<::IAFKJCICCOP*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SettleResultFactory = ::DFIFNLFNBLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleResultFactory { static constexpr ::std::uintptr_t rva = 0xF417CE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SettleResultFactory"; using Fn = Fn_get_SettleResultFactory; };
    ::DFIFNLFNBLK* get_SettleResultFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFIFNLFNBLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DFIFNLFNBLK* CallVirtual_get_SettleResultFactory() {
        return ::unitysdk::invoke_virtual<::DFIFNLFNBLK*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsCanUseConsumeItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanUseConsumeItem { static constexpr ::std::uintptr_t rva = 0xF417CF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsCanUseConsumeItem"; using Fn = Fn_get_IsCanUseConsumeItem; };
    ::System::Boolean get_IsCanUseConsumeItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanUseConsumeItem() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_IsCanUseConsumeItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanUseConsumeItem { static constexpr ::std::uintptr_t rva = 0xF417D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanUseConsumeItem"; using Fn = Fn_set_IsCanUseConsumeItem; };
    ::System::Void set_IsCanUseConsumeItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_ISCANUSECONSUMEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGUIDEGAMEDATA_SET_ISCANUSECONSUMEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGuideGameData) == 0x80, "RogueTournGuideGameData size mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_BlackboardInfo_k_u_BackingField) == 0x10, "RogueTournGuideGameData.m_BlackboardInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_SettleResultFactory_k_u_BackingField) == 0x18, "RogueTournGuideGameData.m_SettleResultFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_AreaGroup_k_u_BackingField) == 0x20, "RogueTournGuideGameData.m_AreaGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_AvatarCollectionBuilder) == 0x28, "RogueTournGuideGameData.m_AvatarCollectionBuilder offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_ReviveAvatarInfo_k_u_BackingField) == 0x30, "RogueTournGuideGameData.m_ReviveAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_BuffInfo_k_u_BackingField) == 0x38, "RogueTournGuideGameData.m_BuffInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_MiracleInfo_k_u_BackingField) == 0x40, "RogueTournGuideGameData.m_MiracleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_Difficulty_k_u_BackingField) == 0x48, "RogueTournGuideGameData.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_FormulaInfo_k_u_BackingField) == 0x50, "RogueTournGuideGameData.m_FormulaInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_ReportTransNo_k_u_BackingField) == 0x58, "RogueTournGuideGameData.m_ReportTransNo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_LevelInfo_k_u_BackingField) == 0x60, "RogueTournGuideGameData.m_LevelInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_KeywordInfo_k_u_BackingField) == 0x68, "RogueTournGuideGameData.m_KeywordInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_IsCanUseConsumeItem_k_u_BackingField) == 0x70, "RogueTournGuideGameData.m_IsCanUseConsumeItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_MonsterEliteDropID) == 0x74, "RogueTournGuideGameData.m_MonsterEliteDropID offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_AreaID_k_u_BackingField) == 0x78, "RogueTournGuideGameData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGuideGameData, m_ServerControllerID_k_u_BackingField) == 0x7C, "RogueTournGuideGameData.m_ServerControllerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
