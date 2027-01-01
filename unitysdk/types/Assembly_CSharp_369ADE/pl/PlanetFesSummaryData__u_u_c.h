#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF020860)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF0208A0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTINCOMEAVATAR_B_1_0_OFFSET UNITYSDK_OFFSET(0xF0208B0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTWORKTIMEAVATAR_B_3_0_OFFSET UNITYSDK_OFFSET(0xF020930)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTPAMEVENTAVATAR_B_4_0_OFFSET UNITYSDK_OFFSET(0xF020960)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSummaryData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x41DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x41DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x41DB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x41DB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF020860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0208A0u;
    static constexpr ::std::uintptr_t kRva_m_GetMostIncomeAvatar_b_u_1_0 = 0xF0208B0u;
    static constexpr ::std::uintptr_t kRva_m_GetMostWorkTimeAvatar_b_u_3_0 = 0xF020930u;
    static constexpr ::std::uintptr_t kRva_m_GetMostPamEventAvatar_b_u_4_0 = 0xF020960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSummaryData__u_u_c_TypeDefinitionIndex = 69770u;
#pragma pack(push, 1)
class PlanetFesSummaryData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesSummaryData__u_u_c_TypeDefinitionIndex, 0x41DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesSummaryData__u_u_c_TypeDefinitionIndex, 0x41DA8u));
    }
    [[nodiscard]] static ::RPG::Client::PlanetFesSummaryData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesSummaryData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesSummaryData__u_u_c_TypeDefinitionIndex, 0x41DB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesSummaryData__u_u_c_TypeDefinitionIndex, 0x41DB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF020860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0208A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMostIncomeAvatar_b_u_1_0 = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*);
    struct Hook_m_GetMostIncomeAvatar_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF0208B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostIncomeAvatar>b__1_0"; using Fn = Fn_m_GetMostIncomeAvatar_b_u_1_0; };
    ::RPG::Client::PlanetFesAvatarStatsData* m_GetMostIncomeAvatar_b_u_1_0(::RPG::Client::PlanetFesAvatarStatsData* a1, ::RPG::Client::PlanetFesAvatarStatsData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTINCOMEAVATAR_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTINCOMEAVATAR_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMostWorkTimeAvatar_b_u_3_0 = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*);
    struct Hook_m_GetMostWorkTimeAvatar_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF020930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostWorkTimeAvatar>b__3_0"; using Fn = Fn_m_GetMostWorkTimeAvatar_b_u_3_0; };
    ::RPG::Client::PlanetFesAvatarStatsData* m_GetMostWorkTimeAvatar_b_u_3_0(::RPG::Client::PlanetFesAvatarStatsData* a1, ::RPG::Client::PlanetFesAvatarStatsData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTWORKTIMEAVATAR_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTWORKTIMEAVATAR_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMostPamEventAvatar_b_u_4_0 = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*);
    struct Hook_m_GetMostPamEventAvatar_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF020960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMostPamEventAvatar>b__4_0"; using Fn = Fn_m_GetMostPamEventAvatar_b_u_4_0; };
    ::RPG::Client::PlanetFesAvatarStatsData* m_GetMostPamEventAvatar_b_u_4_0(::RPG::Client::PlanetFesAvatarStatsData* a1, ::RPG::Client::PlanetFesAvatarStatsData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTPAMEVENTAVATAR_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, ::RPG::Client::PlanetFesAvatarStatsData*, ::RPG::Client::PlanetFesAvatarStatsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_U_U_C_GETMOSTPAMEVENTAVATAR_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSummaryData__u_u_c) == 0x10, "PlanetFesSummaryData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
