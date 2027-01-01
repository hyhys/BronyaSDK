#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightFrontSpecialSPDisplayType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE48AF10)
#define RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE48AF80)
#define RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_SPECIALSPTYPE_OFFSET UNITYSDK_OFFSET(0xE48AF90)
#define RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_INITIALSPECIALSP_OFFSET UNITYSDK_OFFSET(0xE48AFA0)
#define RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_MAXSPECIALSP_OFFSET UNITYSDK_OFFSET(0xE48AFB0)

namespace RPG::Client {
namespace offsets {
struct GridFightFrontSpecialSPConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68007u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialSPType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MaxSpecialSP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialSpecialSP_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48AF10u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE48AF80u;
    static constexpr ::std::uintptr_t kRva_get_SpecialSPType = 0xE48AF90u;
    static constexpr ::std::uintptr_t kRva_get_InitialSpecialSP = 0xE48AFA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSpecialSP = 0xE48AFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFrontSpecialSPConfig_TypeDefinitionIndex = 68007u;
#pragma pack(push, 1)
class GridFightFrontSpecialSPConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightFrontSpecialSPDisplayType m_SpecialSPType_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x14
    ::RPG::GameCore::FixPoint m_MaxSpecialSP_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_InitialSpecialSP_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightFrontSpecialSPConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightFrontSpecialSPConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightFrontSpecialSPConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE48AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialSPType = ::RPG::GameCore::GridFightFrontSpecialSPDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialSPType { static constexpr ::std::uintptr_t rva = 0xE48AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialSPType"; using Fn = Fn_get_SpecialSPType; };
    ::RPG::GameCore::GridFightFrontSpecialSPDisplayType get_SpecialSPType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_SPECIALSPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightFrontSpecialSPDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_SPECIALSPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialSpecialSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialSpecialSP { static constexpr ::std::uintptr_t rva = 0xE48AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialSpecialSP"; using Fn = Fn_get_InitialSpecialSP; };
    ::RPG::GameCore::FixPoint get_InitialSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_INITIALSPECIALSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_INITIALSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSpecialSP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpecialSP { static constexpr ::std::uintptr_t rva = 0xE48AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSpecialSP"; using Fn = Fn_get_MaxSpecialSP; };
    ::RPG::GameCore::FixPoint get_MaxSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_MAXSPECIALSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFRONTSPECIALSPCONFIG_GET_MAXSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFrontSpecialSPConfig) == 0x28, "GridFightFrontSpecialSPConfig size mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfig, m_SpecialSPType_k_u_BackingField) == 0x10, "GridFightFrontSpecialSPConfig.m_SpecialSPType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfig, m_RoleID_k_u_BackingField) == 0x14, "GridFightFrontSpecialSPConfig.m_RoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfig, m_MaxSpecialSP_k_u_BackingField) == 0x18, "GridFightFrontSpecialSPConfig.m_MaxSpecialSP_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightFrontSpecialSPConfig, m_InitialSpecialSP_k_u_BackingField) == 0x20, "GridFightFrontSpecialSPConfig.m_InitialSpecialSP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
