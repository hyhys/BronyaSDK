#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xE600EC0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET UNITYSDK_OFFSET(0xE601240)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET_2 UNITYSDK_OFFSET(0xE6012A0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_RESORTINACTIVEDETAIL_OFFSET UNITYSDK_OFFSET(0xE601E60)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET UNITYSDK_OFFSET(0xE602100)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET_2 UNITYSDK_OFFSET(0xE602440)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE602740)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6027C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xE6028E0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xE602940)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xE602A20)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xE602A80)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE602BA0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xE602C00)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xE602CE0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE602D70)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE602FB0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARK_OFFSET UNITYSDK_OFFSET(0xE603120)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETAVATARSKILLLEVEL_OFFSET UNITYSDK_OFFSET(0xE6018D0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_CONVERTSKILLIDTOCURRENTGENDERSKILLID_OFFSET UNITYSDK_OFFSET(0xE603470)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GETSERVANTSKILLLEVEL_OFFSET UNITYSDK_OFFSET(0xE601C00)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_INITSKILLREMARKS_OFFSET UNITYSDK_OFFSET(0xE600F20)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE6035E0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARKS_OFFSET UNITYSDK_OFFSET(0xE603620)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_B_8_0_OFFSET UNITYSDK_OFFSET(0xE603630)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68022u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role = 0x10u;
    static constexpr ::std::size_t kField_m_SkillRemarks_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE600EC0u;
    static constexpr ::std::uintptr_t kRva_GetSkillDetails = 0xE601240u;
    static constexpr ::std::uintptr_t kRva_GetSkillDetails_2 = 0xE6012A0u;
    static constexpr ::std::uintptr_t kRva_ResortInactiveDetail = 0xE601E60u;
    static constexpr ::std::uintptr_t kRva_GetSkillTypeTextIDs = 0xE602100u;
    static constexpr ::std::uintptr_t kRva_GetSkillTypeTextIDs_2 = 0xE602440u;
    static constexpr ::std::uintptr_t kRva_GetBackRankConfigs = 0xE602740u;
    static constexpr ::std::uintptr_t kRva_get_BackRankConfigs = 0xE6027C0u;
    static constexpr ::std::uintptr_t kRva_GetBackRankConfig = 0xE6028E0u;
    static constexpr ::std::uintptr_t kRva_GetBackRankConfig_2 = 0xE602940u;
    static constexpr ::std::uintptr_t kRva_GetBackExRankConfig = 0xE602A20u;
    static constexpr ::std::uintptr_t kRva_GetBackExRankConfig_2 = 0xE602A80u;
    static constexpr ::std::uintptr_t kRva_GetEquipment = 0xE602BA0u;
    static constexpr ::std::uintptr_t kRva_GetBackEquipmentConfig = 0xE602C00u;
    static constexpr ::std::uintptr_t kRva_GetBackEquipmentConfig_2 = 0xE602CE0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE602D70u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE602FB0u;
    static constexpr ::std::uintptr_t kRva_get_SkillRemark = 0xE603120u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarSkillLevel = 0xE6018D0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSkillIDToCurrentGenderSkillID = 0xE603470u;
    static constexpr ::std::uintptr_t kRva_m_GetServantSkillLevel = 0xE601C00u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillRemarks = 0xE600F20u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE6035E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillRemarks = 0xE603620u;
    static constexpr ::std::uintptr_t kRva__get_BackRankConfigs_b_u_8_0 = 0xE603630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkill_TypeDefinitionIndex = 68022u;
#pragma pack(push, 1)
class GridFightRoleSkill : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRoleSkill__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::GridFightRoleSkill__u_u_c_u_DisplayClass21_0;
    ::RPG::Client::GridFightRole* m_Role; // 0x10
    ::Il2CppList<::RPG::Client::GridFightRoleSkillRemark*>* m_SkillRemarks_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE600EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillDetails = ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDetails { static constexpr ::std::uintptr_t rva = 0xE601240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDetails"; using Fn = Fn_GetSkillDetails; };
    ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* GetSkillDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDetails_2 = ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSkillDetails_2 { static constexpr ::std::uintptr_t rva = 0xE6012A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDetails"; using Fn = Fn_GetSkillDetails_2; };
    ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* GetSkillDetails_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLDETAILS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResortInactiveDetail = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>*, const ::MethodInfo*);
    struct Hook_ResortInactiveDetail { static constexpr ::std::uintptr_t rva = 0xE601E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResortInactiveDetail"; using Fn = Fn_ResortInactiveDetail; };
    ::System::Void ResortInactiveDetail(::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_RESORTINACTIVEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRoleSkillDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_RESORTINACTIVEDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillTypeTextIDs = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTypeTextIDs { static constexpr ::std::uintptr_t rva = 0xE602100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTypeTextIDs"; using Fn = Fn_GetSkillTypeTextIDs; };
    ::Il2CppList<::RPG::Client::TextID>* GetSkillTypeTextIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTypeTextIDs_2 = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSkillTypeTextIDs_2 { static constexpr ::std::uintptr_t rva = 0xE602440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTypeTextIDs"; using Fn = Fn_GetSkillTypeTextIDs_2; };
    ::Il2CppList<::RPG::Client::TextID>* GetSkillTypeTextIDs_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETSKILLTYPETEXTIDS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBackRankConfigs = ::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackRankConfigs { static constexpr ::std::uintptr_t rva = 0xE602740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackRankConfigs"; using Fn = Fn_GetBackRankConfigs; };
    ::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* GetBackRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackRankConfigs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackRankConfigs { static constexpr ::std::uintptr_t rva = 0xE6027C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackRankConfigs"; using Fn = Fn_get_BackRankConfigs; };
    ::Il2CppObject* get_BackRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackRankConfig = ::RPG::Client::GridFightBackRankConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackRankConfig { static constexpr ::std::uintptr_t rva = 0xE6028E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackRankConfig"; using Fn = Fn_GetBackRankConfig; };
    ::RPG::Client::GridFightBackRankConfig* GetBackRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackRankConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackRankConfig_2 = ::RPG::Client::GridFightBackRankConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBackRankConfig_2 { static constexpr ::std::uintptr_t rva = 0xE602940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackRankConfig"; using Fn = Fn_GetBackRankConfig_2; };
    ::RPG::Client::GridFightBackRankConfig* GetBackRankConfig_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackRankConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKRANKCONFIG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBackExRankConfig = ::RPG::Client::GridFightBackExRankConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackExRankConfig { static constexpr ::std::uintptr_t rva = 0xE602A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackExRankConfig"; using Fn = Fn_GetBackExRankConfig; };
    ::RPG::Client::GridFightBackExRankConfig* GetBackExRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackExRankConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackExRankConfig_2 = ::RPG::Client::GridFightBackExRankConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBackExRankConfig_2 { static constexpr ::std::uintptr_t rva = 0xE602A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackExRankConfig"; using Fn = Fn_GetBackExRankConfig_2; };
    ::RPG::Client::GridFightBackExRankConfig* GetBackExRankConfig_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackExRankConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEXRANKCONFIG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipment = ::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipment { static constexpr ::std::uintptr_t rva = 0xE602BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipment"; using Fn = Fn_GetEquipment; };
    ::RPG::Client::EquipmentItemData* GetEquipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETEQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETEQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackEquipmentConfig = ::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBackEquipmentConfig { static constexpr ::std::uintptr_t rva = 0xE602C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackEquipmentConfig"; using Fn = Fn_GetBackEquipmentConfig; };
    ::RPG::Client::GridFightBackEquipmentConfig* GetBackEquipmentConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBackEquipmentConfig_2 = ::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackEquipmentConfig_2 { static constexpr ::std::uintptr_t rva = 0xE602CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackEquipmentConfig"; using Fn = Fn_GetBackEquipmentConfig_2; };
    ::RPG::Client::GridFightBackEquipmentConfig* GetBackEquipmentConfig_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETBACKEQUIPMENTCONFIG_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE602D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightRoleSkillConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE602FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRemark = ::RPG::Client::GridFightRoleSkillRemark* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRemark { static constexpr ::std::uintptr_t rva = 0xE603120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRemark"; using Fn = Fn_get_SkillRemark; };
    ::RPG::Client::GridFightRoleSkillRemark* get_SkillRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillRemark* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarSkillLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetAvatarSkillLevel { static constexpr ::std::uintptr_t rva = 0xE6018D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarSkillLevel"; using Fn = Fn_m_GetAvatarSkillLevel; };
    ::System::UInt32 m_GetAvatarSkillLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETAVATARSKILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETAVATARSKILLLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertSkillIDToCurrentGenderSkillID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ConvertSkillIDToCurrentGenderSkillID { static constexpr ::std::uintptr_t rva = 0xE603470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSkillIDToCurrentGenderSkillID"; using Fn = Fn_m_ConvertSkillIDToCurrentGenderSkillID; };
    static ::System::UInt32 m_ConvertSkillIDToCurrentGenderSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_CONVERTSKILLIDTOCURRENTGENDERSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_CONVERTSKILLIDTOCURRENTGENDERSKILLID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetServantSkillLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetServantSkillLevel { static constexpr ::std::uintptr_t rva = 0xE601C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetServantSkillLevel"; using Fn = Fn_m_GetServantSkillLevel; };
    ::System::UInt32 m_GetServantSkillLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GETSERVANTSKILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GETSERVANTSKILLLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSkillRemarks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillRemarks { static constexpr ::std::uintptr_t rva = 0xE600F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillRemarks"; using Fn = Fn_m_InitSkillRemarks; };
    ::System::Void m_InitSkillRemarks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_INITSKILLREMARKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_INITSKILLREMARKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE6035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRemarks = ::Il2CppList<::RPG::Client::GridFightRoleSkillRemark*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRemarks { static constexpr ::std::uintptr_t rva = 0xE603620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRemarks"; using Fn = Fn_get_SkillRemarks; };
    ::Il2CppList<::RPG::Client::GridFightRoleSkillRemark*>* get_SkillRemarks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleSkillRemark*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_SKILLREMARKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_BackRankConfigs_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*);
    struct Hook__get_BackRankConfigs_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE603630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BackRankConfigs>b__8_0"; using Fn = Fn__get_BackRankConfigs_b_u_8_0; };
    ::System::Boolean _get_BackRankConfigs_b_u_8_0(::RPG::Client::GridFightBackRankConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_GET_BACKRANKCONFIGS_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkill) == 0x20, "GridFightRoleSkill size mismatch");
static_assert(offsetof(GridFightRoleSkill, m_Role) == 0x10, "GridFightRoleSkill.m_Role offset mismatch");
static_assert(offsetof(GridFightRoleSkill, m_SkillRemarks_k_u_BackingField) == 0x18, "GridFightRoleSkill.m_SkillRemarks_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
