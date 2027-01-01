#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F4890)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3F48A0)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE3F48F0)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE3F4940)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE3F4990)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xE3F4A00)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xE3F4A70)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE3F4AC0)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_OWNERGENERALPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE3F4B80)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ALLMEMBERGENERALPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE3F4BD0)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_INITIALENERGYBARMODIFIER_OFFSET UNITYSDK_OFFSET(0xE3F4C20)
#define RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ENERGYBARMODIFIER_OFFSET UNITYSDK_OFFSET(0xE3F4C80)

namespace RPG::Client {
namespace offsets {
struct GridFightBackRankConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68001u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F4890u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3F48A0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE3F48F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE3F4940u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE3F4990u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xE3F4A00u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xE3F4A70u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE3F4AC0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerGeneralPropertyList = 0xE3F4B80u;
    static constexpr ::std::uintptr_t kRva_get_AllMemberGeneralPropertyList = 0xE3F4BD0u;
    static constexpr ::std::uintptr_t kRva_get_InitialEnergyBarModifier = 0xE3F4C20u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarModifier = 0xE3F4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBackRankConfig_TypeDefinitionIndex = 68001u;
#pragma pack(push, 1)
class GridFightBackRankConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleBackendRankConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleBackendRankConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleBackendRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleBackendRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3F48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE3F48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE3F4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE3F4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xE3F4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xE3F4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE3F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerGeneralPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGeneralPropertyList { static constexpr ::std::uintptr_t rva = 0xE3F4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerGeneralPropertyList"; using Fn = Fn_get_OwnerGeneralPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_OwnerGeneralPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_OWNERGENERALPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_OWNERGENERALPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMemberGeneralPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMemberGeneralPropertyList { static constexpr ::std::uintptr_t rva = 0xE3F4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMemberGeneralPropertyList"; using Fn = Fn_get_AllMemberGeneralPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_AllMemberGeneralPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ALLMEMBERGENERALPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ALLMEMBERGENERALPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialEnergyBarModifier = ::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialEnergyBarModifier { static constexpr ::std::uintptr_t rva = 0xE3F4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialEnergyBarModifier"; using Fn = Fn_get_InitialEnergyBarModifier; };
    ::OFAKEFLLHNP* get_InitialEnergyBarModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_INITIALENERGYBARMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_INITIALENERGYBARMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyBarModifier = ::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarModifier { static constexpr ::std::uintptr_t rva = 0xE3F4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyBarModifier"; using Fn = Fn_get_EnergyBarModifier; };
    ::OFAKEFLLHNP* get_EnergyBarModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ENERGYBARMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKRANKCONFIG_GET_ENERGYBARMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBackRankConfig) == 0x18, "GridFightBackRankConfig size mismatch");
static_assert(offsetof(GridFightBackRankConfig, m_Row) == 0x10, "GridFightBackRankConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
