#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE488790)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_REASSIGNEQUIP_B_0_OFFSET UNITYSDK_OFFSET(0xE48AB80)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationTeam__u_u_c_u_DisplayClass73_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_equipID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE488790u;
    static constexpr ::std::uintptr_t kRva_u_u_ReassignEquip_b_u_0 = 0xE48AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationTeam__u_u_c_u_DisplayClass73_1_TypeDefinitionIndex = 67401u;
#pragma pack(push, 1)
class GridFightFormationTeam__u_u_c_u_DisplayClass73_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightFormationTeam__u_u_c_u_DisplayClass73_0* CS_u_8_u_locals1; // 0x10
    ::System::UInt32 equipID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE488790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReassignEquip_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__EquipDressRule*, const ::MethodInfo*);
    struct Hook_u_u_ReassignEquip_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE48AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReassignEquip>b__0"; using Fn = Fn_u_u_ReassignEquip_b_u_0; };
    ::System::Boolean u_u_ReassignEquip_b_u_0(::RPG::Client::GridFightGameFormationEditor__EquipDressRule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_REASSIGNEQUIP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__EquipDressRule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS73_1_REASSIGNEQUIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationTeam__u_u_c_u_DisplayClass73_1) == 0x20, "GridFightFormationTeam__u_u_c_u_DisplayClass73_1 size mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass73_1, CS_u_8_u_locals1) == 0x10, "GridFightFormationTeam__u_u_c_u_DisplayClass73_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass73_1, equipID) == 0x18, "GridFightFormationTeam__u_u_c_u_DisplayClass73_1.equipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
