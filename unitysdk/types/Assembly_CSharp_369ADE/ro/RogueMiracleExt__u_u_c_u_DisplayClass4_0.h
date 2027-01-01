#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMiracleCategory.h"

#define RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B3040)
#define RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_0_OFFSET UNITYSDK_OFFSET(0xF3B3190)
#define RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_1_OFFSET UNITYSDK_OFFSET(0xF3B31D0)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleExt__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_category = 0x10u;
    static constexpr ::std::size_t kField_brokenPriority = 0x14u;
    static constexpr ::std::size_t kField_unbrokenPriority = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B3040u;
    static constexpr ::std::uintptr_t kRva_m_GetMiraclesByCategory_b_u_0 = 0xF3B3190u;
    static constexpr ::std::uintptr_t kRva_m_GetMiraclesByCategory_b_u_1 = 0xF3B31D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleExt__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70422u;
#pragma pack(push, 1)
class RogueMiracleExt__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueMiracleCategory category; // 0x10
    ::System::Int32 brokenPriority; // 0x14
    ::System::Int32 unbrokenPriority; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMiraclesByCategory_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IRogueMiracleInGame*, const ::MethodInfo*);
    struct Hook_m_GetMiraclesByCategory_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF3B3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMiraclesByCategory>b__0"; using Fn = Fn_m_GetMiraclesByCategory_b_u_0; };
    ::System::Boolean m_GetMiraclesByCategory_b_u_0(::RPG::Client::IRogueMiracleInGame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueMiracleInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMiraclesByCategory_b_u_1 = ::System::Int32 (*)(void*, ::RPG::Client::IRogueMiracleInGame*, const ::MethodInfo*);
    struct Hook_m_GetMiraclesByCategory_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF3B31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMiraclesByCategory>b__1"; using Fn = Fn_m_GetMiraclesByCategory_b_u_1; };
    ::System::Int32 m_GetMiraclesByCategory_b_u_1(::RPG::Client::IRogueMiracleInGame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueMiracleInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_U_U_C_U_DISPLAYCLASS4_0_GETMIRACLESBYCATEGORY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleExt__u_u_c_u_DisplayClass4_0) == 0x20, "RogueMiracleExt__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(RogueMiracleExt__u_u_c_u_DisplayClass4_0, category) == 0x10, "RogueMiracleExt__u_u_c_u_DisplayClass4_0.category offset mismatch");
static_assert(offsetof(RogueMiracleExt__u_u_c_u_DisplayClass4_0, brokenPriority) == 0x14, "RogueMiracleExt__u_u_c_u_DisplayClass4_0.brokenPriority offset mismatch");
static_assert(offsetof(RogueMiracleExt__u_u_c_u_DisplayClass4_0, unbrokenPriority) == 0x18, "RogueMiracleExt__u_u_c_u_DisplayClass4_0.unbrokenPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
