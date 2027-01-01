#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5EF0C0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_GETBACKEQUIPMENTCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xE5F1C10)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleConfig__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67994u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipmentID = 0x10u;
    static constexpr ::std::size_t kField_rank = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5EF0C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBackEquipmentConfig_b_u_0 = 0xE5F1C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleConfig__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 67994u;
#pragma pack(push, 1)
class GridFightRoleConfig__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 equipmentID; // 0x10
    ::System::UInt32 rank; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5EF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBackEquipmentConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*);
    struct Hook_m_GetBackEquipmentConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5F1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackEquipmentConfig>b__0"; using Fn = Fn_m_GetBackEquipmentConfig_b_u_0; };
    ::System::Boolean m_GetBackEquipmentConfig_b_u_0(::RPG::Client::GridFightBackEquipmentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_GETBACKEQUIPMENTCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_U_DISPLAYCLASS4_0_GETBACKEQUIPMENTCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleConfig__u_u_c_u_DisplayClass4_0) == 0x18, "GridFightRoleConfig__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GridFightRoleConfig__u_u_c_u_DisplayClass4_0, equipmentID) == 0x10, "GridFightRoleConfig__u_u_c_u_DisplayClass4_0.equipmentID offset mismatch");
static_assert(offsetof(GridFightRoleConfig__u_u_c_u_DisplayClass4_0, rank) == 0x14, "GridFightRoleConfig__u_u_c_u_DisplayClass4_0.rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
