#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A17C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A17F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_1_OFFSET UNITYSDK_OFFSET(0xD6A1800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_2_OFFSET UNITYSDK_OFFSET(0xD6A1820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_INITSPSLOTS_B_27_0_OFFSET UNITYSDK_OFFSET(0xD6A1840)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31720u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x31728u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0x31730u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_2 = 0x31738u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6A17C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A17F0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_21_1 = 0xD6A1800u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_21_2 = 0xD6A1820u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSpSlots_b_u_27_0 = 0xD6A1840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonInfo__u_u_c_TypeDefinitionIndex = 78781u;
#pragma pack(push, 1)
class IdleLiveDungeonInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonInfo__u_u_c_TypeDefinitionIndex, 0x31720u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonInfo__u_u_c_TypeDefinitionIndex, 0x31728u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonInfo__u_u_c_TypeDefinitionIndex, 0x31730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonInfo__u_u_c_TypeDefinitionIndex, 0x31738u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6A17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_21_1 = ::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0xD6A1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__21_1"; using Fn = Fn_m_Update_b_u_21_1; };
    ::System::UInt32 m_Update_b_u_21_1(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_21_2 = ::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_21_2 { static constexpr ::std::uintptr_t rva = 0xD6A1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__21_2"; using Fn = Fn_m_Update_b_u_21_2; };
    ::System::UInt32 m_Update_b_u_21_2(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_UPDATE_B_21_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitSpSlots_b_u_27_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_u_u_InitSpSlots_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xD6A1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSpSlots>b__27_0"; using Fn = Fn_u_u_InitSpSlots_b_u_27_0; };
    ::System::Int32 u_u_InitSpSlots_b_u_27_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, ::RPG::Client::ActivityIdleLive::SpEquipSlotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_INITSPSLOTS_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_INITSPSLOTS_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonInfo__u_u_c) == 0x10, "IdleLiveDungeonInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
