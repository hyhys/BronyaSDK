#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CPJONKIPHJP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNNEBLLJHPC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_AVATARSYSTEM_AVATARSERVANT_CTOR_OFFSET UNITYSDK_OFFSET(0xD503070)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD502E60)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xD502E80)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xD502E90)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD502EA0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD502EB0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502EC0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502ED0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_UNCREATEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502EE0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_UNCREATEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502EF0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_WAITINGSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F00)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_WAITINGSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F10)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_ACTIONSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F20)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_ACTIONSERVANTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F30)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F40)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F50)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F60)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD502F70)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0xD502F80)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_PREFAB_OFFSET UNITYSDK_OFFSET(0xD502F90)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xD502FA0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xD502FB0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_UIMODELPATH_OFFSET UNITYSDK_OFFSET(0xD502FC0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_UIMODELPATH_OFFSET UNITYSDK_OFFSET(0xD502FD0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD502FE0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD502FF0)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xD503000)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xD503010)
#define RPG_AVATARSYSTEM_AVATARSERVANT_GET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD503020)
#define RPG_AVATARSYSTEM_AVATARSERVANT_SET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD503050)
#define RPG_AVATARSYSTEM_AVATARSERVANT_CONTAINSSKILL_OFFSET UNITYSDK_OFFSET(0xD503090)

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarServant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54189u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServantMiniIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Prefab_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_JsonConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ServantSideIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActionServantHeadIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillIDList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PropertyValues_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WaitingServantHeadIconPath_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ConfigPath_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ManikinJsonPath_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_UnCreateHeadIconPath_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_UIModelPath_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD503070u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD502E60u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfig = 0xD502E80u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfig = 0xD502E90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD502EA0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD502EB0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xD502EC0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconPath = 0xD502ED0u;
    static constexpr ::std::uintptr_t kRva_get_UnCreateHeadIconPath = 0xD502EE0u;
    static constexpr ::std::uintptr_t kRva_set_UnCreateHeadIconPath = 0xD502EF0u;
    static constexpr ::std::uintptr_t kRva_get_WaitingServantHeadIconPath = 0xD502F00u;
    static constexpr ::std::uintptr_t kRva_set_WaitingServantHeadIconPath = 0xD502F10u;
    static constexpr ::std::uintptr_t kRva_get_ActionServantHeadIconPath = 0xD502F20u;
    static constexpr ::std::uintptr_t kRva_set_ActionServantHeadIconPath = 0xD502F30u;
    static constexpr ::std::uintptr_t kRva_get_ServantSideIconPath = 0xD502F40u;
    static constexpr ::std::uintptr_t kRva_set_ServantSideIconPath = 0xD502F50u;
    static constexpr ::std::uintptr_t kRva_get_ServantMiniIconPath = 0xD502F60u;
    static constexpr ::std::uintptr_t kRva_set_ServantMiniIconPath = 0xD502F70u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0xD502F80u;
    static constexpr ::std::uintptr_t kRva_set_Prefab = 0xD502F90u;
    static constexpr ::std::uintptr_t kRva_get_ManikinJsonPath = 0xD502FA0u;
    static constexpr ::std::uintptr_t kRva_set_ManikinJsonPath = 0xD502FB0u;
    static constexpr ::std::uintptr_t kRva_get_UIModelPath = 0xD502FC0u;
    static constexpr ::std::uintptr_t kRva_set_UIModelPath = 0xD502FD0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0xD502FE0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigPath = 0xD502FF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0xD503000u;
    static constexpr ::std::uintptr_t kRva_set_SkillIDList = 0xD503010u;
    static constexpr ::std::uintptr_t kRva_get_PropertyValues = 0xD503020u;
    static constexpr ::std::uintptr_t kRva_set_PropertyValues = 0xD503050u;
    static constexpr ::std::uintptr_t kRva_ContainsSkill = 0xD503090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServant_TypeDefinitionIndex = 54189u;
#pragma pack(push, 1)
class AvatarServant : public ::Il2CppObject {
public:
    ::System::String* m_ServantMiniIconPath_k_u_BackingField; // 0x10
    ::System::String* m_Prefab_k_u_BackingField; // 0x18
    ::RPG::GameCore::ServantConfig* m_JsonConfig_k_u_BackingField; // 0x20
    ::System::String* m_ServantSideIconPath_k_u_BackingField; // 0x28
    ::System::String* m_ActionServantHeadIconPath_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_SkillIDList_k_u_BackingField; // 0x38
    ::CPJONKIPHJP m_PropertyValues_k_u_BackingField; // 0x40
    ::System::String* m_WaitingServantHeadIconPath_k_u_BackingField; // 0x78
    ::System::String* m_ConfigPath_k_u_BackingField; // 0x80
    ::System::String* m_HeadIconPath_k_u_BackingField; // 0x88
    ::System::String* m_ManikinJsonPath_k_u_BackingField; // 0x90
    ::System::String* m_UnCreateHeadIconPath_k_u_BackingField; // 0x98
    ::System::String* m_UIModelPath_k_u_BackingField; // 0xA0
    ::LNNEBLLJHPC m_Identifier_k_u_BackingField; // 0xA8
    ::std::uint8_t _pad_0xB4[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD503070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNNEBLLJHPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::LNNEBLLJHPC (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD502E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::LNNEBLLJHPC get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNNEBLLJHPC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonConfig = ::RPG::GameCore::ServantConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfig { static constexpr ::std::uintptr_t rva = 0xD502E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfig"; using Fn = Fn_get_JsonConfig; };
    ::RPG::GameCore::ServantConfig* get_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ServantConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfig = ::System::Void (*)(void*, ::RPG::GameCore::ServantConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfig { static constexpr ::std::uintptr_t rva = 0xD502E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfig"; using Fn = Fn_set_JsonConfig; };
    ::System::Void set_JsonConfig(::RPG::GameCore::ServantConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_JSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ServantConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_JSONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD502EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD502EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconPath"; using Fn = Fn_set_HeadIconPath; };
    ::System::Void set_HeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_HEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_HEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnCreateHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnCreateHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnCreateHeadIconPath"; using Fn = Fn_get_UnCreateHeadIconPath; };
    ::System::String* get_UnCreateHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_UNCREATEHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_UNCREATEHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnCreateHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UnCreateHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnCreateHeadIconPath"; using Fn = Fn_set_UnCreateHeadIconPath; };
    ::System::Void set_UnCreateHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_UNCREATEHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_UNCREATEHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitingServantHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingServantHeadIconPath"; using Fn = Fn_get_WaitingServantHeadIconPath; };
    ::System::String* get_WaitingServantHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_WAITINGSERVANTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_WAITINGSERVANTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitingServantHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WaitingServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitingServantHeadIconPath"; using Fn = Fn_set_WaitingServantHeadIconPath; };
    ::System::Void set_WaitingServantHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_WAITINGSERVANTHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_WAITINGSERVANTHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionServantHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionServantHeadIconPath"; using Fn = Fn_get_ActionServantHeadIconPath; };
    ::System::String* get_ActionServantHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_ACTIONSERVANTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_ACTIONSERVANTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionServantHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ActionServantHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD502F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionServantHeadIconPath"; using Fn = Fn_set_ActionServantHeadIconPath; };
    ::System::Void set_ActionServantHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_ACTIONSERVANTHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_ACTIONSERVANTHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantSideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSideIconPath { static constexpr ::std::uintptr_t rva = 0xD502F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantSideIconPath"; using Fn = Fn_get_ServantSideIconPath; };
    ::System::String* get_ServantSideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTSIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantSideIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ServantSideIconPath { static constexpr ::std::uintptr_t rva = 0xD502F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantSideIconPath"; using Fn = Fn_set_ServantSideIconPath; };
    ::System::Void set_ServantSideIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTSIDEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTSIDEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantMiniIconPath { static constexpr ::std::uintptr_t rva = 0xD502F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantMiniIconPath"; using Fn = Fn_get_ServantMiniIconPath; };
    ::System::String* get_ServantMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_SERVANTMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantMiniIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ServantMiniIconPath { static constexpr ::std::uintptr_t rva = 0xD502F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantMiniIconPath"; using Fn = Fn_set_ServantMiniIconPath; };
    ::System::Void set_ServantMiniIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTMINIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_SERVANTMINIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0xD502F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::System::String* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Prefab { static constexpr ::std::uintptr_t rva = 0xD502F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prefab"; using Fn = Fn_set_Prefab; };
    ::System::Void set_Prefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_PREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_PREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xD502FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinJsonPath"; using Fn = Fn_get_ManikinJsonPath; };
    ::System::String* get_ManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_MANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_MANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManikinJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xD502FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManikinJsonPath"; using Fn = Fn_set_ManikinJsonPath; };
    ::System::Void set_ManikinJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_MANIKINJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_MANIKINJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIModelPath { static constexpr ::std::uintptr_t rva = 0xD502FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIModelPath"; using Fn = Fn_get_UIModelPath; };
    ::System::String* get_UIModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_UIMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_UIMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIModelPath { static constexpr ::std::uintptr_t rva = 0xD502FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIModelPath"; using Fn = Fn_set_UIModelPath; };
    ::System::Void set_UIModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_UIMODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_UIMODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0xD502FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConfigPath { static constexpr ::std::uintptr_t rva = 0xD502FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigPath"; using Fn = Fn_set_ConfigPath; };
    ::System::Void set_ConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_CONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_CONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0xD503000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SkillIDList { static constexpr ::std::uintptr_t rva = 0xD503010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIDList"; using Fn = Fn_set_SkillIDList; };
    ::System::Void set_SkillIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_SKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_SKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyValues = ::CPJONKIPHJP (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyValues { static constexpr ::std::uintptr_t rva = 0xD503020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyValues"; using Fn = Fn_get_PropertyValues; };
    ::CPJONKIPHJP get_PropertyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_GET_PROPERTYVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CPJONKIPHJP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_GET_PROPERTYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyValues = ::System::Void (*)(void*, ::CPJONKIPHJP, const ::MethodInfo*);
    struct Hook_set_PropertyValues { static constexpr ::std::uintptr_t rva = 0xD503050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyValues"; using Fn = Fn_set_PropertyValues; };
    ::System::Void set_PropertyValues(::CPJONKIPHJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_SET_PROPERTYVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPJONKIPHJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_SET_PROPERTYVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsSkill { static constexpr ::std::uintptr_t rva = 0xD503090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsSkill"; using Fn = Fn_ContainsSkill; };
    ::System::Boolean ContainsSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSERVANT_CONTAINSSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSERVANT_CONTAINSSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServant) == 0xC8, "AvatarServant size mismatch");
static_assert(offsetof(AvatarServant, m_ServantMiniIconPath_k_u_BackingField) == 0x10, "AvatarServant.m_ServantMiniIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_Prefab_k_u_BackingField) == 0x18, "AvatarServant.m_Prefab_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_JsonConfig_k_u_BackingField) == 0x20, "AvatarServant.m_JsonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_ServantSideIconPath_k_u_BackingField) == 0x28, "AvatarServant.m_ServantSideIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_ActionServantHeadIconPath_k_u_BackingField) == 0x30, "AvatarServant.m_ActionServantHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_SkillIDList_k_u_BackingField) == 0x38, "AvatarServant.m_SkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_PropertyValues_k_u_BackingField) == 0x40, "AvatarServant.m_PropertyValues_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_WaitingServantHeadIconPath_k_u_BackingField) == 0x78, "AvatarServant.m_WaitingServantHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_ConfigPath_k_u_BackingField) == 0x80, "AvatarServant.m_ConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_HeadIconPath_k_u_BackingField) == 0x88, "AvatarServant.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_ManikinJsonPath_k_u_BackingField) == 0x90, "AvatarServant.m_ManikinJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_UnCreateHeadIconPath_k_u_BackingField) == 0x98, "AvatarServant.m_UnCreateHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_UIModelPath_k_u_BackingField) == 0xA0, "AvatarServant.m_UIModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_Identifier_k_u_BackingField) == 0xA8, "AvatarServant.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarServant, m_Name_k_u_BackingField) == 0xB8, "AvatarServant.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
