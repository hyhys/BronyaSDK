#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE621AE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE622440)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE6068E0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE621EF0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE621EA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE621F40)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE621F50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE621F60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0xE621FC0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE622030)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE6220D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAG_OFFSET UNITYSDK_OFFSET(0xE621DE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xE622310)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xE622320)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SUITABLEAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE622330)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ENEMYDIFFLVADD_OFFSET UNITYSDK_OFFSET(0xE6223F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE606A90)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68152u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_TagConfigs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_SpotLightIDToConfig = 0x1D040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE621AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE622440u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE6068E0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE621EF0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE621EA0u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE621F40u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE621F50u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE621F60u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xE621FC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE622030u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE6220D0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xE621DE0u;
    static constexpr ::std::uintptr_t kRva_get_TagConfigs = 0xE622310u;
    static constexpr ::std::uintptr_t kRva_set_TagConfigs = 0xE622320u;
    static constexpr ::std::uintptr_t kRva_get_SuitableAvatarList = 0xE622330u;
    static constexpr ::std::uintptr_t kRva_get_EnemyDiffLvAdd = 0xE6223F0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE606A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightConfig_TypeDefinitionIndex = 68152u;
#pragma pack(push, 1)
class GridFightSpotLightConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSpotLightConfig__u_u_c;
    ::RPG::GameCore::GridFightSpotLightConfigRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* m_TagConfigs_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightSpotLightConfig*>** StaticGet_m_SpotLightIDToConfig() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightSpotLightConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightConfig_TypeDefinitionIndex, 0x1D040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE621AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE622440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightSpotLightConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE6068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightSpotLightConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE621EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE621EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE621F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE621F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE621F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xE621FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE622030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE6220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xE621DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::Il2CppList<::System::UInt32>* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagConfigs = ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagConfigs { static constexpr ::std::uintptr_t rva = 0xE622310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagConfigs"; using Fn = Fn_get_TagConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* get_TagConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAGCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_TAGCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagConfigs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>*, const ::MethodInfo*);
    struct Hook_set_TagConfigs { static constexpr ::std::uintptr_t rva = 0xE622320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagConfigs"; using Fn = Fn_set_TagConfigs; };
    ::System::Void set_TagConfigs(::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TAGCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_SET_TAGCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuitableAvatarList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuitableAvatarList { static constexpr ::std::uintptr_t rva = 0xE622330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuitableAvatarList"; using Fn = Fn_get_SuitableAvatarList; };
    ::Il2CppList<::System::UInt32>* get_SuitableAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SUITABLEAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_SUITABLEAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyDiffLvAdd = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyDiffLvAdd { static constexpr ::std::uintptr_t rva = 0xE6223F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyDiffLvAdd"; using Fn = Fn_get_EnemyDiffLvAdd; };
    ::System::Int32 get_EnemyDiffLvAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ENEMYDIFFLVADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ENEMYDIFFLVADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE606A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightConfig) == 0x28, "GridFightSpotLightConfig size mismatch");
static_assert(offsetof(GridFightSpotLightConfig, m_Row) == 0x10, "GridFightSpotLightConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightSpotLightConfig, m_TagConfigs_k_u_BackingField) == 0x18, "GridFightSpotLightConfig.m_TagConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightConfig, m_TraitConfig_k_u_BackingField) == 0x20, "GridFightSpotLightConfig.m_TraitConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
