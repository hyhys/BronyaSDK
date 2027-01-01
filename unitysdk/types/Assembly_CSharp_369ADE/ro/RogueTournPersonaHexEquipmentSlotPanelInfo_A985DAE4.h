#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4488A0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF4488E0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_GET_EQUIPPEDCOUNT_B_2_0_OFFSET UNITYSDK_OFFSET(0xF4488F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77170u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x77178u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4488A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4488E0u;
    static constexpr ::std::uintptr_t kRva__get_EquippedCount_b_u_2_0 = 0xF4488F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_TypeDefinitionIndex = 76225u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_TypeDefinitionIndex, 0x77170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_TypeDefinitionIndex, 0x77178u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4488E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_EquippedCount_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo*, const ::MethodInfo*);
    struct Hook__get_EquippedCount_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF4488F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EquippedCount>b__2_0"; using Fn = Fn__get_EquippedCount_b_u_2_0; };
    ::System::Boolean _get_EquippedCount_b_u_2_0(::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_GET_EQUIPPEDCOUNT_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_U_U_C_GET_EQUIPPEDCOUNT_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c) == 0x10, "RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
