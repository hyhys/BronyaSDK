#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE603E90)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE603F20)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE604010)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE6040A0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE604140)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLECONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xE6041E0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xE604310)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE604440)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISREPLACE_OFFSET UNITYSDK_OFFSET(0xE6044A0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE604500)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE604510)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE604520)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE604530)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SKILLTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE604540)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_SKILLTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE604550)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillDescConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68000u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubIconRow = 0x10u;
    static constexpr ::std::size_t kField_m_DescParamList = 0x18u;
    static constexpr ::std::size_t kField_m_ConditionParamList = 0x20u;
    static constexpr ::std::size_t kField_m_SimpleConditionParamList = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SimpleSkillDescParamList = 0x38u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x40u;
    static constexpr ::std::size_t kField_m_SimpleSkillDescTextID = 0x50u;
    static constexpr ::std::size_t kField_m_SkillTypeTextID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_NameTextID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_SimpleConditionTextID = 0x80u;
    static constexpr ::std::size_t kField_m_ConditionTextID = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE603E90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE603F20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE604010u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE6040A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE604140u;
    static constexpr ::std::uintptr_t kRva_get_SimpleConditionDesc = 0xE6041E0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xE604310u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE604440u;
    static constexpr ::std::uintptr_t kRva_get_IsReplace = 0xE6044A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE604500u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE604510u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE604520u;
    static constexpr ::std::uintptr_t kRva_set_NameTextID = 0xE604530u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeTextID = 0xE604540u;
    static constexpr ::std::uintptr_t kRva_set_SkillTypeTextID = 0xE604550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillDescConfig_TypeDefinitionIndex = 68000u;
#pragma pack(push, 1)
class GridFightRoleSkillDescConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightSkillSubIconConfigRow* m_SubIconRow; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ConditionParamList; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleConditionParamList; // 0x28
    ::System::String* m_IconPath_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleSkillDescParamList; // 0x38
    ::RPG::Client::TextID m_DescTextID; // 0x40
    ::RPG::Client::TextID m_SimpleSkillDescTextID; // 0x50
    ::RPG::Client::TextID m_SkillTypeTextID_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_NameTextID_k_u_BackingField; // 0x70
    ::RPG::Client::TextID m_SimpleConditionTextID; // 0x80
    ::RPG::Client::TextID m_ConditionTextID; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE603E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE603F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::BattleEventSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE604010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::AvatarServantSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE6040A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE604140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleConditionDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleConditionDesc { static constexpr ::std::uintptr_t rva = 0xE6041E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleConditionDesc"; using Fn = Fn_get_SimpleConditionDesc; };
    ::System::String* get_SimpleConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLECONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SIMPLECONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xE604310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::System::String* get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_CONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE604440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReplace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplace { static constexpr ::std::uintptr_t rva = 0xE6044A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReplace"; using Fn = Fn_get_IsReplace; };
    ::System::Boolean get_IsReplace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ISREPLACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE604500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE604510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE604520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameTextID { static constexpr ::std::uintptr_t rva = 0xE604530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameTextID"; using Fn = Fn_set_NameTextID; };
    ::System::Void set_NameTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_NAMETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_NAMETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeTextID { static constexpr ::std::uintptr_t rva = 0xE604540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeTextID"; using Fn = Fn_get_SkillTypeTextID; };
    ::RPG::Client::TextID get_SkillTypeTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SKILLTYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_GET_SKILLTYPETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTypeTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillTypeTextID { static constexpr ::std::uintptr_t rva = 0xE604550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTypeTextID"; using Fn = Fn_set_SkillTypeTextID; };
    ::System::Void set_SkillTypeTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_SKILLTYPETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDESCCONFIG_SET_SKILLTYPETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillDescConfig) == 0xA0, "GridFightRoleSkillDescConfig size mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SubIconRow) == 0x10, "GridFightRoleSkillDescConfig.m_SubIconRow offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_DescParamList) == 0x18, "GridFightRoleSkillDescConfig.m_DescParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_ConditionParamList) == 0x20, "GridFightRoleSkillDescConfig.m_ConditionParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SimpleConditionParamList) == 0x28, "GridFightRoleSkillDescConfig.m_SimpleConditionParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_IconPath_k_u_BackingField) == 0x30, "GridFightRoleSkillDescConfig.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SimpleSkillDescParamList) == 0x38, "GridFightRoleSkillDescConfig.m_SimpleSkillDescParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_DescTextID) == 0x40, "GridFightRoleSkillDescConfig.m_DescTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SimpleSkillDescTextID) == 0x50, "GridFightRoleSkillDescConfig.m_SimpleSkillDescTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SkillTypeTextID_k_u_BackingField) == 0x60, "GridFightRoleSkillDescConfig.m_SkillTypeTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_NameTextID_k_u_BackingField) == 0x70, "GridFightRoleSkillDescConfig.m_NameTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_SimpleConditionTextID) == 0x80, "GridFightRoleSkillDescConfig.m_SimpleConditionTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDescConfig, m_ConditionTextID) == 0x90, "GridFightRoleSkillDescConfig.m_ConditionTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
