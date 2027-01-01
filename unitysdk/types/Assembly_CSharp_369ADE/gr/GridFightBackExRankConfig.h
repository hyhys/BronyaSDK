#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F44B0)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3F44C0)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE3F4510)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xE3F4560)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE3F45B0)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE3F4600)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xE3F4670)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xE3F46E0)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_RANKABILITY_OFFSET UNITYSDK_OFFSET(0xE3F4730)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE3F4780)
#define RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE3F47D0)

namespace RPG::Client {
namespace offsets {
struct GridFightBackExRankConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68003u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F44B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3F44C0u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE3F4510u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0xE3F4560u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE3F45B0u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE3F4600u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xE3F4670u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xE3F46E0u;
    static constexpr ::std::uintptr_t kRva_get_RankAbility = 0xE3F4730u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xE3F4780u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE3F47D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBackExRankConfig_TypeDefinitionIndex = 68003u;
#pragma pack(push, 1)
class GridFightBackExRankConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3F44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE3F4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Trigger = ::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0xE3F4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    ::RPG::GameCore::StringHash get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_TRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE3F45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE3F4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xE3F4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xE3F46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankAbility = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankAbility { static constexpr ::std::uintptr_t rva = 0xE3F4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankAbility"; using Fn = Fn_get_RankAbility; };
    ::Il2CppArray<::System::String*>* get_RankAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_RANKABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_RANKABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xE3F4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE3F47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBACKEXRANKCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBackExRankConfig) == 0x18, "GridFightBackExRankConfig size mismatch");
static_assert(offsetof(GridFightBackExRankConfig, m_Row) == 0x10, "GridFightBackExRankConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
