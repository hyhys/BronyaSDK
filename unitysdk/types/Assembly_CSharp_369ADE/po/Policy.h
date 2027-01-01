#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingIconType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLE_POLICY_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA8410)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_CREATE_OFFSET UNITYSDK_OFFSET(0xDCA8370)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GETDESC_OFFSET UNITYSDK_OFFSET(0xDCA85E0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCA8690)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCA86A0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0xDCA86B0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0xDCA86C0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDCA86D0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDCA86E0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCA86F0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDCA8700)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDCA8710)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_DESC_OFFSET UNITYSDK_OFFSET(0xDCA8720)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDCA8730)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDCA8740)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xDCA8750)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xDCA8760)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLSOLDIERLIST_OFFSET UNITYSDK_OFFSET(0xDCA8770)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLSOLDIERLIST_OFFSET UNITYSDK_OFFSET(0xDCA8780)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDIDS_OFFSET UNITYSDK_OFFSET(0xDCA8790)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDIDS_OFFSET UNITYSDK_OFFSET(0xDCA87A0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCA87B0)
#define RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCA87C0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct Policy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79946u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedCardConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkillSoldierList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RelatedCardIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EffectID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IconType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA8410u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCA8370u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xDCA85E0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDCA8690u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xDCA86A0u;
    static constexpr ::std::uintptr_t kRva_get_IconType = 0xDCA86B0u;
    static constexpr ::std::uintptr_t kRva_set_IconType = 0xDCA86C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDCA86D0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDCA86E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCA86F0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDCA8700u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDCA8710u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xDCA8720u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xDCA8730u;
    static constexpr ::std::uintptr_t kRva_set_EffectID = 0xDCA8740u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xDCA8750u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xDCA8760u;
    static constexpr ::std::uintptr_t kRva_get_SkillSoldierList = 0xDCA8770u;
    static constexpr ::std::uintptr_t kRva_set_SkillSoldierList = 0xDCA8780u;
    static constexpr ::std::uintptr_t kRva_get_RelatedCardIDs = 0xDCA8790u;
    static constexpr ::std::uintptr_t kRva_set_RelatedCardIDs = 0xDCA87A0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedCardConfigs = 0xDCA87B0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedCardConfigs = 0xDCA87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Policy_TypeDefinitionIndex = 79946u;
#pragma pack(push, 1)
class Policy : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::Policy__u_u_c;
    ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* m_RelatedCardConfigs_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_SkillSoldierList_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_RelatedCardIDs_k_u_BackingField; // 0x28
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
    ::System::UInt32 m_EffectID_k_u_BackingField; // 0x48
    ::RPG::GameCore::ChenLingIconType m_IconType_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingPolicyRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingPolicyRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingPolicyRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::Policy* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCA8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::Policy* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Policy* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xDCA85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDCA8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xDCA86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconType = ::RPG::GameCore::ChenLingIconType (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconType { static constexpr ::std::uintptr_t rva = 0xDCA86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconType"; using Fn = Fn_get_IconType; };
    ::RPG::GameCore::ChenLingIconType get_IconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingIconType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconType = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingIconType, const ::MethodInfo*);
    struct Hook_set_IconType { static constexpr ::std::uintptr_t rva = 0xDCA86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconType"; using Fn = Fn_set_IconType; };
    ::System::Void set_IconType(::RPG::GameCore::ChenLingIconType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingIconType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDCA86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDCA86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCA86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDCA8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDCA8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xDCA8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xDCA8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectID { static constexpr ::std::uintptr_t rva = 0xDCA8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectID"; using Fn = Fn_set_EffectID; };
    ::System::Void set_EffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_EFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_EFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xDCA8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xDCA8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillSoldierList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillSoldierList { static constexpr ::std::uintptr_t rva = 0xDCA8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillSoldierList"; using Fn = Fn_get_SkillSoldierList; };
    ::Il2CppArray<::System::UInt32>* get_SkillSoldierList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLSOLDIERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_SKILLSOLDIERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillSoldierList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SkillSoldierList { static constexpr ::std::uintptr_t rva = 0xDCA8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillSoldierList"; using Fn = Fn_set_SkillSoldierList; };
    ::System::Void set_SkillSoldierList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLSOLDIERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_SKILLSOLDIERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedCardIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedCardIDs { static constexpr ::std::uintptr_t rva = 0xDCA8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedCardIDs"; using Fn = Fn_get_RelatedCardIDs; };
    ::Il2CppArray<::System::UInt32>* get_RelatedCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedCardIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RelatedCardIDs { static constexpr ::std::uintptr_t rva = 0xDCA87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedCardIDs"; using Fn = Fn_set_RelatedCardIDs; };
    ::System::Void set_RelatedCardIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedCardConfigs = ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCA87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedCardConfigs"; using Fn = Fn_get_RelatedCardConfigs; };
    ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* get_RelatedCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_GET_RELATEDCARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedCardConfigs = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*);
    struct Hook_set_RelatedCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCA87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedCardConfigs"; using Fn = Fn_set_RelatedCardConfigs; };
    ::System::Void set_RelatedCardConfigs(::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_POLICY_SET_RELATEDCARDCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Policy) == 0x60, "Policy size mismatch");
static_assert(offsetof(Policy, m_RelatedCardConfigs_k_u_BackingField) == 0x10, "Policy.m_RelatedCardConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_IconPath_k_u_BackingField) == 0x18, "Policy.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_SkillSoldierList_k_u_BackingField) == 0x20, "Policy.m_SkillSoldierList_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_RelatedCardIDs_k_u_BackingField) == 0x28, "Policy.m_RelatedCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_SkillID_k_u_BackingField) == 0x30, "Policy.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_ConfigID_k_u_BackingField) == 0x34, "Policy.m_ConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_Desc_k_u_BackingField) == 0x38, "Policy.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_EffectID_k_u_BackingField) == 0x48, "Policy.m_EffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_IconType_k_u_BackingField) == 0x4C, "Policy.m_IconType_k_u_BackingField offset mismatch");
static_assert(offsetof(Policy, m_Name_k_u_BackingField) == 0x50, "Policy.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
