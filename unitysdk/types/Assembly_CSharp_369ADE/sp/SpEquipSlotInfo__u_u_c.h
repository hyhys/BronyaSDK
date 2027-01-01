#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6EF190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EF1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_HASUNLOCKEDSLOT_B_11_0_OFFSET UNITYSDK_OFFSET(0xD6EF1E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETALLEQUIPPEDSLOTS_B_12_0_OFFSET UNITYSDK_OFFSET(0xD6EF200)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_0_OFFSET UNITYSDK_OFFSET(0xD6EF220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_1_OFFSET UNITYSDK_OFFSET(0xD6EF240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETFIRSTEMPTYSLOT_B_26_0_OFFSET UNITYSDK_OFFSET(0xD6EF260)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipSlotInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x37BB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_1 = 0x37BB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x37BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x37BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x37BD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x37BD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6EF190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EF1D0u;
    static constexpr ::std::uintptr_t kRva_m_HasUnlockedSlot_b_u_11_0 = 0xD6EF1E0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllEquippedSlots_b_u_12_0 = 0xD6EF200u;
    static constexpr ::std::uintptr_t kRva_m_IsSlotAllEquipped_b_u_25_0 = 0xD6EF220u;
    static constexpr ::std::uintptr_t kRva_m_IsSlotAllEquipped_b_u_25_1 = 0xD6EF240u;
    static constexpr ::std::uintptr_t kRva_u_u_GetFirstEmptySlot_b_u_26_0 = 0xD6EF260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipSlotInfo__u_u_c_TypeDefinitionIndex = 78809u;
#pragma pack(push, 1)
class SpEquipSlotInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BB8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpEquipSlotInfo__u_u_c_TypeDefinitionIndex, 0x37BD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6EF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasUnlockedSlot_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_HasUnlockedSlot_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD6EF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasUnlockedSlot>b__11_0"; using Fn = Fn_m_HasUnlockedSlot_b_u_11_0; };
    ::System::Boolean m_HasUnlockedSlot_b_u_11_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_HASUNLOCKEDSLOT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_HASUNLOCKEDSLOT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllEquippedSlots_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_GetAllEquippedSlots_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD6EF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllEquippedSlots>b__12_0"; using Fn = Fn_m_GetAllEquippedSlots_b_u_12_0; };
    ::System::Boolean m_GetAllEquippedSlots_b_u_12_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETALLEQUIPPEDSLOTS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETALLEQUIPPEDSLOTS_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsSlotAllEquipped_b_u_25_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_IsSlotAllEquipped_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD6EF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsSlotAllEquipped>b__25_0"; using Fn = Fn_m_IsSlotAllEquipped_b_u_25_0; };
    ::System::Boolean m_IsSlotAllEquipped_b_u_25_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsSlotAllEquipped_b_u_25_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_m_IsSlotAllEquipped_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0xD6EF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsSlotAllEquipped>b__25_1"; using Fn = Fn_m_IsSlotAllEquipped_b_u_25_1; };
    ::System::Boolean m_IsSlotAllEquipped_b_u_25_1(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_ISSLOTALLEQUIPPED_B_25_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetFirstEmptySlot_b_u_26_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_u_u_GetFirstEmptySlot_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xD6EF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetFirstEmptySlot>b__26_0"; using Fn = Fn_u_u_GetFirstEmptySlot_b_u_26_0; };
    ::System::Boolean u_u_GetFirstEmptySlot_b_u_26_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETFIRSTEMPTYSLOT_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_U_U_C_GETFIRSTEMPTYSLOT_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipSlotInfo__u_u_c) == 0x10, "SpEquipSlotInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
