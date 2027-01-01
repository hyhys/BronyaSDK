#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF439310)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF42F110)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF439340)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF439380)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF4393E0)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF439430)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF439470)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF4394C0)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF439500)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SERVERCONTROLLERID_OFFSET UNITYSDK_OFFSET(0xF439540)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF439580)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF4395C0)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF439620)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xF4396C0)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_REPORTTRANSNO_OFFSET UNITYSDK_OFFSET(0xF439700)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF439750)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_BLACKBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF439790)
#define RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET UNITYSDK_OFFSET(0xF4397A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournNullGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70794u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackboardInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x77030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF439310u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF42F110u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF439340u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF439380u;
    static constexpr int kSlot_GetRogueAvatarCollection = 19;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF4393E0u;
    static constexpr int kSlot_Sync = 5;
    static constexpr ::std::uintptr_t kRva_GetMonsterEliteDropID = 0xF439430u;
    static constexpr int kSlot_GetMonsterEliteDropID = 16;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF439470u;
    static constexpr int kSlot_GetRogueDebugInfo = 18;
    static constexpr ::std::uintptr_t kRva_GetRogueBlackboardInfo = 0xF4394C0u;
    static constexpr int kSlot_GetRogueBlackboardInfo = 17;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF439500u;
    static constexpr int kSlot_get_TournMode = 6;
    static constexpr ::std::uintptr_t kRva_get_ServerControllerID = 0xF439540u;
    static constexpr int kSlot_get_ServerControllerID = 7;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF439580u;
    static constexpr int kSlot_get_AreaID = 9;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF4395C0u;
    static constexpr int kSlot_get_AreaGroup = 10;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF439620u;
    static constexpr int kSlot_get_Difficulty = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCanUseConsumeItem = 0xF4396C0u;
    static constexpr int kSlot_get_IsCanUseConsumeItem = 15;
    static constexpr ::std::uintptr_t kRva_get_ReportTransNo = 0xF439700u;
    static constexpr int kSlot_get_ReportTransNo = 8;
    static constexpr ::std::uintptr_t kRva_get_LevelInfo = 0xF439750u;
    static constexpr int kSlot_get_LevelInfo = 12;
    static constexpr ::std::uintptr_t kRva_get_BlackboardInfo = 0xF439790u;
    static constexpr int kSlot_get_BlackboardInfo = 13;
    static constexpr ::std::uintptr_t kRva_get_SettleResultFactory = 0xF4397A0u;
    static constexpr int kSlot_get_SettleResultFactory = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournNullGameData_TypeDefinitionIndex = 70794u;
#pragma pack(push, 1)
class RogueTournNullGameData : public ::Il2CppObject {
public:
    ::IAFKJCICCOP* m_BlackboardInfo_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournNullGameData** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournNullGameData**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournNullGameData_TypeDefinitionIndex, 0x77030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF439310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::RogueTournNullGameData* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF42F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::RogueTournNullGameData* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournNullGameData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF439340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF439380u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF4393E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PFLOIHLLMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::PFLOIHLLMEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetMonsterEliteDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xF439430u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetMonsterEliteDropID"; using Fn = Fn_GetMonsterEliteDropID; };
    ::System::UInt32 GetMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETMONSTERELITEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMonsterEliteDropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF439470u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetRogueBlackboardInfo = ::IAFKJCICCOP* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBlackboardInfo { static constexpr ::std::uintptr_t rva = 0xF4394C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetRogueBlackboardInfo"; using Fn = Fn_GetRogueBlackboardInfo; };
    ::IAFKJCICCOP* GetRogueBlackboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFKJCICCOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GETROGUEBLACKBOARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IAFKJCICCOP* CallVirtual_GetRogueBlackboardInfo() {
        return ::unitysdk::invoke_virtual<::IAFKJCICCOP*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF439500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMode CallVirtual_get_TournMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMode>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ServerControllerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerControllerID { static constexpr ::std::uintptr_t rva = 0xF439540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ServerControllerID"; using Fn = Fn_get_ServerControllerID; };
    ::System::UInt32 get_ServerControllerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SERVERCONTROLLERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SERVERCONTROLLERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServerControllerID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF439580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_AreaGroup = ::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF4395C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::Client::RogueTournAreaGroupData* get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournAreaGroupData* CallVirtual_get_AreaGroup() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournAreaGroupData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Difficulty = ::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF439620u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::Client::IRogueTournDifficulty* get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_DIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournDifficulty* CallVirtual_get_Difficulty() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournDifficulty*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCanUseConsumeItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanUseConsumeItem { static constexpr ::std::uintptr_t rva = 0xF4396C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsCanUseConsumeItem"; using Fn = Fn_get_IsCanUseConsumeItem; };
    ::System::Boolean get_IsCanUseConsumeItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_ISCANUSECONSUMEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanUseConsumeItem() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ReportTransNo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReportTransNo { static constexpr ::std::uintptr_t rva = 0xF439700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ReportTransNo"; using Fn = Fn_get_ReportTransNo; };
    ::System::String* get_ReportTransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_REPORTTRANSNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_REPORTTRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReportTransNo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_LevelInfo = ::RPG::Client::IRogueTournGameLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF439750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_LevelInfo"; using Fn = Fn_get_LevelInfo; };
    ::RPG::Client::IRogueTournGameLevel* get_LevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_LEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_LEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevel* CallVirtual_get_LevelInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevel*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_BlackboardInfo = ::IAFKJCICCOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlackboardInfo { static constexpr ::std::uintptr_t rva = 0xF439790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_BlackboardInfo"; using Fn = Fn_get_BlackboardInfo; };
    ::IAFKJCICCOP* get_BlackboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_BLACKBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFKJCICCOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_BLACKBOARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IAFKJCICCOP* CallVirtual_get_BlackboardInfo() {
        return ::unitysdk::invoke_virtual<::IAFKJCICCOP*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SettleResultFactory = ::DFIFNLFNBLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleResultFactory { static constexpr ::std::uintptr_t rva = 0xF4397A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SettleResultFactory"; using Fn = Fn_get_SettleResultFactory; };
    ::DFIFNLFNBLK* get_SettleResultFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFIFNLFNBLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNNULLGAMEDATA_GET_SETTLERESULTFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DFIFNLFNBLK* CallVirtual_get_SettleResultFactory() {
        return ::unitysdk::invoke_virtual<::DFIFNLFNBLK*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournNullGameData) == 0x18, "RogueTournNullGameData size mismatch");
static_assert(offsetof(RogueTournNullGameData, m_BlackboardInfo_k_u_BackingField) == 0x10, "RogueTournNullGameData.m_BlackboardInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
