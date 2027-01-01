#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightClaraEnhanceCategory.h"

#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE41F930)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xE41F750)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xE41F760)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CONFIGS_OFFSET UNITYSDK_OFFSET(0xE41F770)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CONFIGS_OFFSET UNITYSDK_OFFSET(0xE41F780)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_TITLETEXTID_OFFSET UNITYSDK_OFFSET(0xE41F790)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xE41F860)

namespace RPG::Client {
namespace offsets {
struct GridFightClaraEnhanceObtainedGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Configs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41F930u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xE41F750u;
    static constexpr ::std::uintptr_t kRva_set_Category = 0xE41F760u;
    static constexpr ::std::uintptr_t kRva_get_Configs = 0xE41F770u;
    static constexpr ::std::uintptr_t kRva_set_Configs = 0xE41F780u;
    static constexpr ::std::uintptr_t kRva_get_TitleTextID = 0xE41F790u;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xE41F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightClaraEnhanceObtainedGroup_TypeDefinitionIndex = 68486u;
#pragma pack(push, 1)
class GridFightClaraEnhanceObtainedGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* m_Configs_k_u_BackingField; // 0x10
    ::RPG::GameCore::GridFightClaraEnhanceCategory m_Category_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::GridFightClaraEnhanceCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xE41F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::GridFightClaraEnhanceCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightClaraEnhanceCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::RPG::GameCore::GridFightClaraEnhanceCategory, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0xE41F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::RPG::GameCore::GridFightClaraEnhanceCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightClaraEnhanceCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Configs = ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Configs { static constexpr ::std::uintptr_t rva = 0xE41F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Configs"; using Fn = Fn_get_Configs; };
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* get_Configs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_CONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Configs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>*, const ::MethodInfo*);
    struct Hook_set_Configs { static constexpr ::std::uintptr_t rva = 0xE41F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Configs"; using Fn = Fn_set_Configs; };
    ::System::Void set_Configs(::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_SET_CONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleTextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleTextID { static constexpr ::std::uintptr_t rva = 0xE41F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleTextID"; using Fn = Fn_get_TitleTextID; };
    ::System::String* get_TitleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_TITLETEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_TITLETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xE41F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEOBTAINEDGROUP_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightClaraEnhanceObtainedGroup) == 0x20, "GridFightClaraEnhanceObtainedGroup size mismatch");
static_assert(offsetof(GridFightClaraEnhanceObtainedGroup, m_Configs_k_u_BackingField) == 0x10, "GridFightClaraEnhanceObtainedGroup.m_Configs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceObtainedGroup, m_Category_k_u_BackingField) == 0x18, "GridFightClaraEnhanceObtainedGroup.m_Category_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
