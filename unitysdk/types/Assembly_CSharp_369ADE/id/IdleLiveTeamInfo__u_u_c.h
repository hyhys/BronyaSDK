#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6D6460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6D64A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_INITTEAM_B_5_0_OFFSET UNITYSDK_OFFSET(0xD6D64B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_0_OFFSET UNITYSDK_OFFSET(0xD6D64D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_1_OFFSET UNITYSDK_OFFSET(0xD6D6670)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78673u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x360D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x360D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x360E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x360E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6D6460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6D64A0u;
    static constexpr ::std::uintptr_t kRva_m_InitTeam_b_u_5_0 = 0xD6D64B0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllSlotsFull_b_u_12_0 = 0xD6D64D0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllSlotsFull_b_u_12_1 = 0xD6D6670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamInfo__u_u_c_TypeDefinitionIndex = 78673u;
#pragma pack(push, 1)
class IdleLiveTeamInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTeamInfo__u_u_c_TypeDefinitionIndex, 0x360D0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTeamInfo__u_u_c_TypeDefinitionIndex, 0x360D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTeamInfo__u_u_c_TypeDefinitionIndex, 0x360E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTeamInfo__u_u_c_TypeDefinitionIndex, 0x360E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6D6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6D64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeam_b_u_5_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitTeam_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD6D64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitTeam>b__5_0"; using Fn = Fn_m_InitTeam_b_u_5_0; };
    ::System::Int32 m_InitTeam_b_u_5_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_INITTEAM_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_INITTEAM_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsAllSlotsFull_b_u_12_0 = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_IsAllSlotsFull_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD6D64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllSlotsFull>b__12_0"; using Fn = Fn_m_IsAllSlotsFull_b_u_12_0; };
    ::System::Boolean m_IsAllSlotsFull_b_u_12_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllSlotsFull_b_u_12_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_IsAllSlotsFull_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xD6D6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllSlotsFull>b__12_1"; using Fn = Fn_m_IsAllSlotsFull_b_u_12_1; };
    ::System::Boolean m_IsAllSlotsFull_b_u_12_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMINFO_U_U_C_ISALLSLOTSFULL_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamInfo__u_u_c) == 0x10, "IdleLiveTeamInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
