#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE606330)
#define RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE6067F0)
#define RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_FIRSTRECOMMENDSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE606800)
#define RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_SECONDRECOMMENDSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE606870)
#define RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CREATESPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6065A0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSpotLightRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68034u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BackSecondRecommendSpotLightConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_FrontFirstRecommendSpotLightConfigs = 0x18u;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BackFirstRecommendSpotLightConfigs = 0x28u;
    static constexpr ::std::size_t kField_m_FrontSecondRecommendSpotLightConfigs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE606330u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE6067F0u;
    static constexpr ::std::uintptr_t kRva_get_FirstRecommendSpotLightConfigs = 0xE606800u;
    static constexpr ::std::uintptr_t kRva_get_SecondRecommendSpotLightConfigs = 0xE606870u;
    static constexpr ::std::uintptr_t kRva_m_CreateSpotLightConfigs = 0xE6065A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSpotLightRecommend_TypeDefinitionIndex = 68034u;
#pragma pack(push, 1)
class GridFightRoleSpotLightRecommend : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_BackSecondRecommendSpotLightConfigs; // 0x10
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_FrontFirstRecommendSpotLightConfigs; // 0x18
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_BackFirstRecommendSpotLightConfigs; // 0x28
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_FrontSecondRecommendSpotLightConfigs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE606330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE6067F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstRecommendSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRecommendSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE606800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRecommendSpotLightConfigs"; using Fn = Fn_get_FirstRecommendSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_FirstRecommendSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_FIRSTRECOMMENDSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_FIRSTRECOMMENDSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondRecommendSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondRecommendSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE606870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondRecommendSpotLightConfigs"; using Fn = Fn_get_SecondRecommendSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_SecondRecommendSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_SECONDRECOMMENDSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_GET_SECONDRECOMMENDSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CreateSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE6065A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSpotLightConfigs"; using Fn = Fn_m_CreateSpotLightConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_CreateSpotLightConfigs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CREATESPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESPOTLIGHTRECOMMEND_CREATESPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSpotLightRecommend) == 0x38, "GridFightRoleSpotLightRecommend size mismatch");
static_assert(offsetof(GridFightRoleSpotLightRecommend, m_BackSecondRecommendSpotLightConfigs) == 0x10, "GridFightRoleSpotLightRecommend.m_BackSecondRecommendSpotLightConfigs offset mismatch");
static_assert(offsetof(GridFightRoleSpotLightRecommend, m_FrontFirstRecommendSpotLightConfigs) == 0x18, "GridFightRoleSpotLightRecommend.m_FrontFirstRecommendSpotLightConfigs offset mismatch");
static_assert(offsetof(GridFightRoleSpotLightRecommend, m_Role_k_u_BackingField) == 0x20, "GridFightRoleSpotLightRecommend.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSpotLightRecommend, m_BackFirstRecommendSpotLightConfigs) == 0x28, "GridFightRoleSpotLightRecommend.m_BackFirstRecommendSpotLightConfigs offset mismatch");
static_assert(offsetof(GridFightRoleSpotLightRecommend, m_FrontSecondRecommendSpotLightConfigs) == 0x30, "GridFightRoleSpotLightRecommend.m_FrontSecondRecommendSpotLightConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
