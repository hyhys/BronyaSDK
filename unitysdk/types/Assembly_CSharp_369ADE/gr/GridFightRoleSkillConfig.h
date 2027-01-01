#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE6038B0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETDESCSKILLID_OFFSET UNITYSDK_OFFSET(0xE603910)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE603A00)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_FRONTBACKTYPE_OFFSET UNITYSDK_OFFSET(0xE603A50)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE603A60)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE603B00)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_SHORTDESC_OFFSET UNITYSDK_OFFSET(0xE603B70)
#define RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETSKILLTAGTEXTIDS_OFFSET UNITYSDK_OFFSET(0xE603D00)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67998u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_StarRow = 0x18u;
    static constexpr ::std::size_t kField_m_FrontBackType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6038B0u;
    static constexpr ::std::uintptr_t kRva_GetDescSkillID = 0xE603910u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE603A00u;
    static constexpr ::std::uintptr_t kRva_get_FrontBackType = 0xE603A50u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE603A60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE603B00u;
    static constexpr ::std::uintptr_t kRva_get_ShortDesc = 0xE603B70u;
    static constexpr ::std::uintptr_t kRva_GetSkillTagTextIDs = 0xE603D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillConfig_TypeDefinitionIndex = 67998u;
#pragma pack(push, 1)
class GridFightRoleSkillConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleSkillDisplayConfigRow* m_Row; // 0x10
    ::RPG::GameCore::GridFightRoleStarConfigRow* m_StarRow; // 0x18
    ::RPG::GameCore::GridFightPreset m_FrontBackType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleStarConfigRow*, ::RPG::GameCore::GridFightPreset, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6038B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleStarConfigRow* a1, ::RPG::GameCore::GridFightPreset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleStarConfigRow*, ::RPG::GameCore::GridFightPreset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDescSkillID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDescSkillID { static constexpr ::std::uintptr_t rva = 0xE603910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescSkillID"; using Fn = Fn_GetDescSkillID; };
    ::System::UInt32 GetDescSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETDESCSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETDESCSKILLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE603A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontBackType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontBackType { static constexpr ::std::uintptr_t rva = 0xE603A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontBackType"; using Fn = Fn_get_FrontBackType; };
    ::RPG::GameCore::GridFightPreset get_FrontBackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_FRONTBACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_FRONTBACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE603A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE603B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortDesc { static constexpr ::std::uintptr_t rva = 0xE603B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortDesc"; using Fn = Fn_get_ShortDesc; };
    ::System::String* get_ShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_SHORTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GET_SHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTagTextIDs = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTagTextIDs { static constexpr ::std::uintptr_t rva = 0xE603D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTagTextIDs"; using Fn = Fn_GetSkillTagTextIDs; };
    ::Il2CppList<::RPG::Client::TextID>* GetSkillTagTextIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETSKILLTAGTEXTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLCONFIG_GETSKILLTAGTEXTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillConfig) == 0x28, "GridFightRoleSkillConfig size mismatch");
static_assert(offsetof(GridFightRoleSkillConfig, m_Row) == 0x10, "GridFightRoleSkillConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightRoleSkillConfig, m_StarRow) == 0x18, "GridFightRoleSkillConfig.m_StarRow offset mismatch");
static_assert(offsetof(GridFightRoleSkillConfig, m_FrontBackType_k_u_BackingField) == 0x20, "GridFightRoleSkillConfig.m_FrontBackType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
