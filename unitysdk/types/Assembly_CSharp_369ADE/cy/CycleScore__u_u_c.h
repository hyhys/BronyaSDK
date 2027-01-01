#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CYCLESCORE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE9AE20)
#define RPG_CLIENT_CYCLESCORE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9AE50)
#define RPG_CLIENT_CYCLESCORE_U_U_C_GETCANTAKEREWARDSCORERANKS_B_2_1_OFFSET UNITYSDK_OFFSET(0xDE9AE60)
#define RPG_CLIENT_CYCLESCORE_U_U_C_GETMAXSCORE_B_9_0_OFFSET UNITYSDK_OFFSET(0xDE9AE80)

namespace RPG::Client {
namespace offsets {
struct CycleScore__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28100u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x28108u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x28110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE9AE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9AE50u;
    static constexpr ::std::uintptr_t kRva_m_GetCanTakeRewardScoreRanks_b_u_2_1 = 0xDE9AE60u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMaxScore_b_u_9_0 = 0xDE9AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleScore__u_u_c_TypeDefinitionIndex = 66169u;
#pragma pack(push, 1)
class CycleScore__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CycleScore__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CycleScore__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CycleScore__u_u_c_TypeDefinitionIndex, 0x28100u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CycleScore__u_u_c_TypeDefinitionIndex, 0x28108u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CycleScore__u_u_c_TypeDefinitionIndex, 0x28110u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE9AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCanTakeRewardScoreRanks_b_u_2_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*);
    struct Hook_m_GetCanTakeRewardScoreRanks_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xDE9AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCanTakeRewardScoreRanks>b__2_1"; using Fn = Fn_m_GetCanTakeRewardScoreRanks_b_u_2_1; };
    ::System::UInt32 m_GetCanTakeRewardScoreRanks_b_u_2_1(::RPG::GameCore::CycleScoreRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_U_U_C_GETCANTAKEREWARDSCORERANKS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_U_U_C_GETCANTAKEREWARDSCORERANKS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMaxScore_b_u_9_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*);
    struct Hook_u_u_GetMaxScore_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDE9AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMaxScore>b__9_0"; using Fn = Fn_u_u_GetMaxScore_b_u_9_0; };
    ::System::UInt32 u_u_GetMaxScore_b_u_9_0(::RPG::GameCore::CycleScoreRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORE_U_U_C_GETMAXSCORE_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::CycleScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORE_U_U_C_GETMAXSCORE_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleScore__u_u_c) == 0x10, "CycleScore__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
