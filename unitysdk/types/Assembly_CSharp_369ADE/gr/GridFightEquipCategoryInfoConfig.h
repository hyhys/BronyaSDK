#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE454110)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE4540A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_EQUIPCATEGORY_OFFSET UNITYSDK_OFFSET(0xE454170)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_EQUIPCATEGORY_OFFSET UNITYSDK_OFFSET(0xE454180)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CATEGORYNAME_OFFSET UNITYSDK_OFFSET(0xE454190)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_CATEGORYNAME_OFFSET UNITYSDK_OFFSET(0xE4541A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CANBEUSEDASCRAFTCOST_OFFSET UNITYSDK_OFFSET(0xE442B40)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCategoryInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipCategory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CategoryName_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE454110u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE4540A0u;
    static constexpr ::std::uintptr_t kRva_get_EquipCategory = 0xE454170u;
    static constexpr ::std::uintptr_t kRva_set_EquipCategory = 0xE454180u;
    static constexpr ::std::uintptr_t kRva_get_CategoryName = 0xE454190u;
    static constexpr ::std::uintptr_t kRva_set_CategoryName = 0xE4541A0u;
    static constexpr ::std::uintptr_t kRva_get_CanBeUsedAsCraftCost = 0xE442B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCategoryInfoConfig_TypeDefinitionIndex = 67225u;
#pragma pack(push, 1)
class GridFightEquipCategoryInfoConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightEquipCategory m_EquipCategory_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID m_CategoryName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipCategoryInfoConfig_TypeDefinitionIndex, 0xF880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE454110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightEquipCategoryInfoConfig* (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE4540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightEquipCategoryInfoConfig* GetConfig(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCategoryInfoConfig* (*)(::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EquipCategory = ::RPG::GameCore::GridFightEquipCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCategory { static constexpr ::std::uintptr_t rva = 0xE454170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCategory"; using Fn = Fn_get_EquipCategory; };
    ::RPG::GameCore::GridFightEquipCategory get_EquipCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_EQUIPCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_EQUIPCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipCategory = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_set_EquipCategory { static constexpr ::std::uintptr_t rva = 0xE454180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipCategory"; using Fn = Fn_set_EquipCategory; };
    ::System::Void set_EquipCategory(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_EQUIPCATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_EQUIPCATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CategoryName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryName { static constexpr ::std::uintptr_t rva = 0xE454190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryName"; using Fn = Fn_get_CategoryName; };
    ::RPG::Client::TextID get_CategoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CATEGORYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CATEGORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CategoryName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CategoryName { static constexpr ::std::uintptr_t rva = 0xE4541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CategoryName"; using Fn = Fn_set_CategoryName; };
    ::System::Void set_CategoryName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_CATEGORYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_SET_CATEGORYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanBeUsedAsCraftCost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeUsedAsCraftCost { static constexpr ::std::uintptr_t rva = 0xE442B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeUsedAsCraftCost"; using Fn = Fn_get_CanBeUsedAsCraftCost; };
    ::System::Boolean get_CanBeUsedAsCraftCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CANBEUSEDASCRAFTCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCATEGORYINFOCONFIG_GET_CANBEUSEDASCRAFTCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCategoryInfoConfig) == 0x28, "GridFightEquipCategoryInfoConfig size mismatch");
static_assert(offsetof(GridFightEquipCategoryInfoConfig, m_EquipCategory_k_u_BackingField) == 0x10, "GridFightEquipCategoryInfoConfig.m_EquipCategory_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCategoryInfoConfig, m_CategoryName_k_u_BackingField) == 0x18, "GridFightEquipCategoryInfoConfig.m_CategoryName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
