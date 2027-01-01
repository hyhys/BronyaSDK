#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF449A10)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_ISHEXEQUIPPED_B_0_OFFSET UNITYSDK_OFFSET(0xF44B1A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF449A10u;
    static constexpr ::std::uintptr_t kRva_m_IsHexEquipped_b_u_0 = 0xF44B1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 76230u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournHex* hex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF449A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHexEquipped_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_m_IsHexEquipped_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF44B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsHexEquipped>b__0"; using Fn = Fn_m_IsHexEquipped_b_u_0; };
    ::System::Boolean m_IsHexEquipped_b_u_0(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_ISHEXEQUIPPED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_U_DISPLAYCLASS31_0_ISHEXEQUIPPED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0) == 0x18, "RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0, hex) == 0x10, "RogueTournPersonaHexEquipmentViewModel__u_u_c_u_DisplayClass31_0.hex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
