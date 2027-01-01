#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF44ABD0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_SHOWUNEQUIPHEXCONFIRMDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xF44B2E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76233u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hex = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44ABD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUnEquipHexConfirmDialog_b_u_0 = 0xF44B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 76233u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournHex* hex; // 0x10
    ::RPG::Client::RogueTournPersonaHexEquipmentViewModel* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowUnEquipHexConfirmDialog_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ShowUnEquipHexConfirmDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF44B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUnEquipHexConfirmDialog>b__0"; using Fn = Fn_u_u_ShowUnEquipHexConfirmDialog_b_u_0; };
    ::System::Void u_u_ShowUnEquipHexConfirmDialog_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_SHOWUNEQUIPHEXCONFIRMDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS43_0_SHOWUNEQUIPHEXCONFIRMDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0) == 0x20, "RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0, hex) == 0x10, "RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0.hex offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x18, "RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
