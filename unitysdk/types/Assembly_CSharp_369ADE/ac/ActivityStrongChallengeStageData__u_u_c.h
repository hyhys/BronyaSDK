#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD79BCB0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD79BCE0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xD79BCF0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GETTRIALAVATARS_B_36_0_OFFSET UNITYSDK_OFFSET(0xD79BD40)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GET_ISCHALLENGED_B_54_0_OFFSET UNITYSDK_OFFSET(0xD79BD50)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeStageData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x40D68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x40D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x40D78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD79BCB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD79BCE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xD79BCF0u;
    static constexpr ::std::uintptr_t kRva_m_GetTrialAvatars_b_u_36_0 = 0xD79BD40u;
    static constexpr ::std::uintptr_t kRva__get_IsChallenged_b_u_54_0 = 0xD79BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeStageData__u_u_c_TypeDefinitionIndex = 64507u;
#pragma pack(push, 1)
class ActivityStrongChallengeStageData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityStrongChallengeStageData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityStrongChallengeStageData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStrongChallengeStageData__u_u_c_TypeDefinitionIndex, 0x40D60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStrongChallengeStageData__u_u_c_TypeDefinitionIndex, 0x40D68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStrongChallengeStageData__u_u_c_TypeDefinitionIndex, 0x40D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStrongChallengeStageData__u_u_c_TypeDefinitionIndex, 0x40D78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD79BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD79BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::RPG::Client::ActivityStrongChallengeBossDetailData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD79BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::RPG::Client::ActivityStrongChallengeBossDetailData* u_u_ctor_b_u_0_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStrongChallengeBossDetailData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTrialAvatars_b_u_36_0 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTrialAvatars_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xD79BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrialAvatars>b__36_0"; using Fn = Fn_m_GetTrialAvatars_b_u_36_0; };
    ::RPG::AvatarSystem::IAvatar* m_GetTrialAvatars_b_u_36_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GETTRIALAVATARS_B_36_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GETTRIALAVATARS_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsChallenged_b_u_54_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__get_IsChallenged_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xD79BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsChallenged>b__54_0"; using Fn = Fn__get_IsChallenged_b_u_54_0; };
    ::System::Boolean _get_IsChallenged_b_u_54_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GET_ISCHALLENGED_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_U_U_C_GET_ISCHALLENGED_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeStageData__u_u_c) == 0x10, "ActivityStrongChallengeStageData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
