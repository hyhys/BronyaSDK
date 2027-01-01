#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6919B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSID_OFFSET UNITYSDK_OFFSET(0xF691E70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF691E80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF691E90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF691EA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF691EB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BUBBLEGROUPID_OFFSET UNITYSDK_OFFSET(0xF691EC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLGROUPID_OFFSET UNITYSDK_OFFSET(0xF691ED0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xF691EE0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersBossData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83700u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BossSkillDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BossSkillGroupID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BubbleGroupID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_BossID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6919B0u;
    static constexpr ::std::uintptr_t kRva_get_BossID = 0xF691E70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF691E80u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF691E90u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF691EA0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF691EB0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleGroupID = 0xF691EC0u;
    static constexpr ::std::uintptr_t kRva_get_BossSkillGroupID = 0xF691ED0u;
    static constexpr ::std::uintptr_t kRva_get_BossSkillDataList = 0xF691EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersBossData_TypeDefinitionIndex = 83700u;
#pragma pack(push, 1)
class TeamTowersBossData : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersBossSkillData*>* m_BossSkillDataList_k_u_BackingField; // 0x18
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::System::UInt32 m_BossSkillGroupID_k_u_BackingField; // 0x48
    ::System::UInt32 m_BubbleGroupID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_BossID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6919B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossID { static constexpr ::std::uintptr_t rva = 0xF691E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossID"; using Fn = Fn_get_BossID; };
    ::System::UInt32 get_BossID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF691E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF691E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF691EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF691EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleGroupID { static constexpr ::std::uintptr_t rva = 0xF691EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleGroupID"; using Fn = Fn_get_BubbleGroupID; };
    ::System::UInt32 get_BubbleGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BUBBLEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BUBBLEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossSkillGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossSkillGroupID { static constexpr ::std::uintptr_t rva = 0xF691ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossSkillGroupID"; using Fn = Fn_get_BossSkillGroupID; };
    ::System::UInt32 get_BossSkillGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossSkillDataList = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersBossSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossSkillDataList { static constexpr ::std::uintptr_t rva = 0xF691EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossSkillDataList"; using Fn = Fn_get_BossSkillDataList; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersBossSkillData*>* get_BossSkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersBossSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSDATA_GET_BOSSSKILLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersBossData) == 0x58, "TeamTowersBossData size mismatch");
static_assert(offsetof(TeamTowersBossData, m_ImagePath_k_u_BackingField) == 0x10, "TeamTowersBossData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_BossSkillDataList_k_u_BackingField) == 0x18, "TeamTowersBossData.m_BossSkillDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_PrefabPath_k_u_BackingField) == 0x20, "TeamTowersBossData.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_Desc_k_u_BackingField) == 0x28, "TeamTowersBossData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_Name_k_u_BackingField) == 0x38, "TeamTowersBossData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_BossSkillGroupID_k_u_BackingField) == 0x48, "TeamTowersBossData.m_BossSkillGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_BubbleGroupID_k_u_BackingField) == 0x4C, "TeamTowersBossData.m_BubbleGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossData, m_BossID_k_u_BackingField) == 0x50, "TeamTowersBossData.m_BossID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
