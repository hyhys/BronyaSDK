#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E06E0)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E0720)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_GET_RESIDENTREWARDQUESTIDS_B_1_0_OFFSET UNITYSDK_OFFSET(0xE9E0730)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_HASRESIDENTREWARDTOTAKE_B_8_0_OFFSET UNITYSDK_OFFSET(0xE9E0790)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2RewardInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x594B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x594B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x594C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E06E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E0720u;
    static constexpr ::std::uintptr_t kRva__get_u_ResidentRewardQuestIDs_b_u_1_0 = 0xE9E0730u;
    static constexpr ::std::uintptr_t kRva_m_HasResidentRewardToTake_b_u_8_0 = 0xE9E0790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2RewardInfo__u_u_c_TypeDefinitionIndex = 69130u;
#pragma pack(push, 1)
class MatchThreeV2RewardInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MatchThreeV2RewardInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeV2RewardInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2RewardInfo__u_u_c_TypeDefinitionIndex, 0x594B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2RewardInfo__u_u_c_TypeDefinitionIndex, 0x594B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2RewardInfo__u_u_c_TypeDefinitionIndex, 0x594C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_ResidentRewardQuestIDs_b_u_1_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_u_ResidentRewardQuestIDs_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE9E0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ResidentRewardQuestIDs>b__1_0"; using Fn = Fn__get_u_ResidentRewardQuestIDs_b_u_1_0; };
    ::System::UInt32 _get_u_ResidentRewardQuestIDs_b_u_1_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_GET_RESIDENTREWARDQUESTIDS_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_GET_RESIDENTREWARDQUESTIDS_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasResidentRewardToTake_b_u_8_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasResidentRewardToTake_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE9E0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasResidentRewardToTake>b__8_0"; using Fn = Fn_m_HasResidentRewardToTake_b_u_8_0; };
    ::System::Boolean m_HasResidentRewardToTake_b_u_8_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_HASRESIDENTREWARDTOTAKE_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_U_U_C_HASRESIDENTREWARDTOTAKE_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2RewardInfo__u_u_c) == 0x10, "MatchThreeV2RewardInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
