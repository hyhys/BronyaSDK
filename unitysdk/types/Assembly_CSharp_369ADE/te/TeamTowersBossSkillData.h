#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF691D70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF6924A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6924B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF6924C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6924D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xF6924E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xF6924F0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersBossSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83701u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF691D70u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF6924A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6924B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF6924C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6924D0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xF6924E0u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xF6924F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersBossSkillData_TypeDefinitionIndex = 83701u;
#pragma pack(push, 1)
class TeamTowersBossSkillData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0x30
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF691D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF6924A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6924B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF6924C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6924D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xF6924E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xF6924F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSBOSSSKILLDATA_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersBossSkillData) == 0x48, "TeamTowersBossSkillData size mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_ParamList_k_u_BackingField) == 0x10, "TeamTowersBossSkillData.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_IconPath_k_u_BackingField) == 0x18, "TeamTowersBossSkillData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_Desc_k_u_BackingField) == 0x20, "TeamTowersBossSkillData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_VideoID_k_u_BackingField) == 0x30, "TeamTowersBossSkillData.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_SkillID_k_u_BackingField) == 0x34, "TeamTowersBossSkillData.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersBossSkillData, m_Name_k_u_BackingField) == 0x38, "TeamTowersBossSkillData.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
