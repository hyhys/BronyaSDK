#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_CTOR_OFFSET UNITYSDK_OFFSET(0xE621940)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE621980)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE621990)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE6219A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTCONFIG_OFFSET UNITYSDK_OFFSET(0xE6219B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE6219C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ISLOSS_OFFSET UNITYSDK_OFFSET(0xE6219D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE6219E0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68174u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpotLightConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SpotLightID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoleUniqueID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsLoss_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE621940u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE621980u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE621990u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE6219A0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightConfig = 0xE6219B0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE6219C0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoss = 0xE6219D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleUniqueID = 0xE6219E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightBinding_TypeDefinitionIndex = 68174u;
#pragma pack(push, 1)
class GridFightSpotLightBinding : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRoleConfig* m_RoleConfig_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightSpotLightConfig* m_SpotLightConfig_k_u_BackingField; // 0x18
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x20
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x24
    ::System::UInt32 m_SpotLightID_k_u_BackingField; // 0x28
    ::System::UInt32 m_RoleUniqueID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsLoss_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, ::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE621940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleConfig* a3, ::RPG::Client::GridFightSpotLightConfig* a4, ::System::UInt32 a5, ::System::Boolean a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, ::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE621980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE621990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE6219A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightConfig = ::RPG::Client::GridFightSpotLightConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightConfig { static constexpr ::std::uintptr_t rva = 0xE6219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightConfig"; using Fn = Fn_get_SpotLightConfig; };
    ::RPG::Client::GridFightSpotLightConfig* get_SpotLightConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_SPOTLIGHTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE6219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoss { static constexpr ::std::uintptr_t rva = 0xE6219D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoss"; using Fn = Fn_get_IsLoss; };
    ::System::Boolean get_IsLoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ISLOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ISLOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleUniqueID { static constexpr ::std::uintptr_t rva = 0xE6219E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleUniqueID"; using Fn = Fn_get_RoleUniqueID; };
    ::System::UInt32 get_RoleUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTBINDING_GET_ROLEUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightBinding) == 0x38, "GridFightSpotLightBinding size mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_RoleConfig_k_u_BackingField) == 0x10, "GridFightSpotLightBinding.m_RoleConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_SpotLightConfig_k_u_BackingField) == 0x18, "GridFightSpotLightBinding.m_SpotLightConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_UniqueID_k_u_BackingField) == 0x20, "GridFightSpotLightBinding.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_RoleID_k_u_BackingField) == 0x24, "GridFightSpotLightBinding.m_RoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_SpotLightID_k_u_BackingField) == 0x28, "GridFightSpotLightBinding.m_SpotLightID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_RoleUniqueID_k_u_BackingField) == 0x2C, "GridFightSpotLightBinding.m_RoleUniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightBinding, m_IsLoss_k_u_BackingField) == 0x30, "GridFightSpotLightBinding.m_IsLoss_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
