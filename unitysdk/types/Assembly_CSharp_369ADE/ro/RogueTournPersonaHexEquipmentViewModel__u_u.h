#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF44B110)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF44B150)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_EQUIPHEX_B_41_0_OFFSET UNITYSDK_OFFSET(0xF44B160)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_UNEQUIPHEX_B_44_0_OFFSET UNITYSDK_OFFSET(0xF44B180)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x77180u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x77188u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF44B110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44B150u;
    static constexpr ::std::uintptr_t kRva_m_EquipHex_b_u_41_0 = 0xF44B160u;
    static constexpr ::std::uintptr_t kRva_u_u_UnEquipHex_b_u_44_0 = 0xF44B180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentViewModel__u_u_c_TypeDefinitionIndex = 76229u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaHexEquipmentViewModel__u_u_c_TypeDefinitionIndex, 0x77180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaHexEquipmentViewModel__u_u_c_TypeDefinitionIndex, 0x77188u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaHexEquipmentViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaHexEquipmentViewModel__u_u_c_TypeDefinitionIndex, 0x77190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF44B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EquipHex_b_u_41_0 = ::System::UInt32 (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_m_EquipHex_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xF44B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EquipHex>b__41_0"; using Fn = Fn_m_EquipHex_b_u_41_0; };
    ::System::UInt32 m_EquipHex_b_u_41_0(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_EQUIPHEX_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_EQUIPHEX_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnEquipHex_b_u_44_0 = ::System::UInt32 (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_u_u_UnEquipHex_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xF44B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnEquipHex>b__44_0"; using Fn = Fn_u_u_UnEquipHex_b_u_44_0; };
    ::System::UInt32 u_u_UnEquipHex_b_u_44_0(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_UNEQUIPHEX_B_44_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTVIEWMODEL_U_U_C_UNEQUIPHEX_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentViewModel__u_u_c) == 0x10, "RogueTournPersonaHexEquipmentViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
