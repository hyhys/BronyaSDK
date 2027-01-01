#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5524C0)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD552500)
#define RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_SENDTAKEACHIEVEMENTREWARDCSREQANDBUILDRESULT_B_3_0_OFFSET UNITYSDK_OFFSET(0xD552510)

namespace RPG::Client::Achievement {
namespace offsets {
struct AchievementNetworkService__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D2A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x1D2A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5524C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD552500u;
    static constexpr ::std::uintptr_t kRva_m_SendTakeAchievementRewardCsReqAndBuildResult_b_u_3_0 = 0xD552510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementNetworkService__u_u_c_TypeDefinitionIndex = 88346u;
#pragma pack(push, 1)
class AchievementNetworkService__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Achievement::AchievementNetworkService__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Achievement::AchievementNetworkService__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementNetworkService__u_u_c_TypeDefinitionIndex, 0x1D2A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementNetworkService__u_u_c_TypeDefinitionIndex, 0x1D2A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5524C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD552500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendTakeAchievementRewardCsReqAndBuildResult_b_u_3_0 = ::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_m_SendTakeAchievementRewardCsReqAndBuildResult_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD552510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendTakeAchievementRewardCsReqAndBuildResult>b__3_0"; using Fn = Fn_m_SendTakeAchievementRewardCsReqAndBuildResult_b_u_3_0; };
    ::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* m_SendTakeAchievementRewardCsReqAndBuildResult_b_u_3_0(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_SENDTAKEACHIEVEMENTREWARDCSREQANDBUILDRESULT_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Achievement::AchievementTakeRewardResultViewModel* (*)(void*, ::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENT_ACHIEVEMENTNETWORKSERVICE_U_U_C_SENDTAKEACHIEVEMENTREWARDCSREQANDBUILDRESULT_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementNetworkService__u_u_c) == 0x10, "AchievementNetworkService__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Achievement
