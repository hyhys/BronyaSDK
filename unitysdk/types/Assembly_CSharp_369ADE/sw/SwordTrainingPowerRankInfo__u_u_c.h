#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF61ABB0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF61ABF0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_1_OFFSET UNITYSDK_OFFSET(0xF61AC00)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_2_OFFSET UNITYSDK_OFFSET(0xF61AC50)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_INITALLPOWERRANK_B_11_0_OFFSET UNITYSDK_OFFSET(0xF61ACF0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPowerRankInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64555u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D9E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x1D9E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x1D9F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x1D9F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF61ABB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61ABF0u;
    static constexpr ::std::uintptr_t kRva_m_FetchSortedSameGroupPowerRank_b_u_10_1 = 0xF61AC00u;
    static constexpr ::std::uintptr_t kRva_m_FetchSortedSameGroupPowerRank_b_u_10_2 = 0xF61AC50u;
    static constexpr ::std::uintptr_t kRva_u_u_InitAllPowerRank_b_u_11_0 = 0xF61ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPowerRankInfo__u_u_c_TypeDefinitionIndex = 64555u;
#pragma pack(push, 1)
class SwordTrainingPowerRankInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SwordTrainingPowerRankInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SwordTrainingPowerRankInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingPowerRankInfo__u_u_c_TypeDefinitionIndex, 0x1D9E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingPowerRankInfo__u_u_c_TypeDefinitionIndex, 0x1D9E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingPowerRankInfo__u_u_c_TypeDefinitionIndex, 0x1D9F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingPowerRankInfo__u_u_c_TypeDefinitionIndex, 0x1D9F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF61ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchSortedSameGroupPowerRank_b_u_10_1 = ::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*, const ::MethodInfo*);
    struct Hook_m_FetchSortedSameGroupPowerRank_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xF61AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchSortedSameGroupPowerRank>b__10_1"; using Fn = Fn_m_FetchSortedSameGroupPowerRank_b_u_10_1; };
    ::System::Int32 m_FetchSortedSameGroupPowerRank_b_u_10_1(::RPG::Client::SwordTrainingPowerRankData* a1, ::RPG::Client::SwordTrainingPowerRankData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FetchSortedSameGroupPowerRank_b_u_10_2 = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>*, ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>*, const ::MethodInfo*);
    struct Hook_m_FetchSortedSameGroupPowerRank_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0xF61AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchSortedSameGroupPowerRank>b__10_2"; using Fn = Fn_m_FetchSortedSameGroupPowerRank_b_u_10_2; };
    ::System::Int32 m_FetchSortedSameGroupPowerRank_b_u_10_2(::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* a1, ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>*, ::Il2CppList<::RPG::Client::SwordTrainingPowerRankData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_FETCHSORTEDSAMEGROUPPOWERRANK_B_10_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitAllPowerRank_b_u_11_0 = ::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*, const ::MethodInfo*);
    struct Hook_u_u_InitAllPowerRank_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xF61ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitAllPowerRank>b__11_0"; using Fn = Fn_u_u_InitAllPowerRank_b_u_11_0; };
    ::System::Int32 u_u_InitAllPowerRank_b_u_11_0(::RPG::Client::SwordTrainingPowerRankData* a1, ::RPG::Client::SwordTrainingPowerRankData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_INITALLPOWERRANK_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO_U_U_C_INITALLPOWERRANK_B_11_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPowerRankInfo__u_u_c) == 0x10, "SwordTrainingPowerRankInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
