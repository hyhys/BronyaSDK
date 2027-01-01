#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A2880)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A28C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_0_OFFSET UNITYSDK_OFFSET(0xD6A28D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_1_OFFSET UNITYSDK_OFFSET(0xD6A2960)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_2_OFFSET UNITYSDK_OFFSET(0xD6A29F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_3_OFFSET UNITYSDK_OFFSET(0xD6A2A10)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonRankInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78790u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x318A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x318A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x318B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x318B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x318C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6A2880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A28C0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankDatasSorted_b_u_2_0 = 0xD6A28D0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankDatasSorted_b_u_2_1 = 0xD6A2960u;
    static constexpr ::std::uintptr_t kRva_m_GetRankDatasSorted_b_u_2_2 = 0xD6A29F0u;
    static constexpr ::std::uintptr_t kRva_m_GetRankDatasSorted_b_u_2_3 = 0xD6A2A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex = 78790u;
#pragma pack(push, 1)
class IdleLiveDungeonRankInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex, 0x318A0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex, 0x318A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex, 0x318B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex, 0x318B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonRankInfo__u_u_c_TypeDefinitionIndex, 0x318C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6A2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRankDatasSorted_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*);
    struct Hook_m_GetRankDatasSorted_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD6A28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRankDatasSorted>b__2_0"; using Fn = Fn_m_GetRankDatasSorted_b_u_2_0; };
    ::System::Boolean m_GetRankDatasSorted_b_u_2_0(::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRankDatasSorted_b_u_2_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*);
    struct Hook_m_GetRankDatasSorted_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xD6A2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRankDatasSorted>b__2_1"; using Fn = Fn_m_GetRankDatasSorted_b_u_2_1; };
    ::System::Boolean m_GetRankDatasSorted_b_u_2_1(::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRankDatasSorted_b_u_2_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*);
    struct Hook_m_GetRankDatasSorted_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xD6A29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRankDatasSorted>b__2_2"; using Fn = Fn_m_GetRankDatasSorted_b_u_2_2; };
    ::System::UInt32 m_GetRankDatasSorted_b_u_2_2(::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRankDatasSorted_b_u_2_3 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*);
    struct Hook_m_GetRankDatasSorted_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xD6A2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRankDatasSorted>b__2_3"; using Fn = Fn_m_GetRankDatasSorted_b_u_2_3; };
    ::System::UInt32 m_GetRankDatasSorted_b_u_2_3(::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONRANKINFO_U_U_C_GETRANKDATASSORTED_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonRankInfo__u_u_c) == 0x10, "IdleLiveDungeonRankInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
