#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2FC6B0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FC6F0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_HASREWARDCANTAKE_B_27_0_OFFSET UNITYSDK_OFFSET(0xE2FC700)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_ISFINISHALLQUEST_B_29_0_OFFSET UNITYSDK_OFFSET(0xE2FC770)

namespace RPG::Client {
namespace offsets {
struct FightFestChallengeLevelData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x67AE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x67AE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x67AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2FC6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FC6F0u;
    static constexpr ::std::uintptr_t kRva__get_HasRewardCanTake_b_u_27_0 = 0xE2FC700u;
    static constexpr ::std::uintptr_t kRva__get_IsFinishAllQuest_b_u_29_0 = 0xE2FC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestChallengeLevelData__u_u_c_TypeDefinitionIndex = 66807u;
#pragma pack(push, 1)
class FightFestChallengeLevelData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestChallengeLevelData__u_u_c_TypeDefinitionIndex, 0x67AE0u));
    }
    [[nodiscard]] static ::RPG::Client::FightFestChallengeLevelData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FightFestChallengeLevelData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestChallengeLevelData__u_u_c_TypeDefinitionIndex, 0x67AE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestChallengeLevelData__u_u_c_TypeDefinitionIndex, 0x67AF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2FC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HasRewardCanTake_b_u_27_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_HasRewardCanTake_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xE2FC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasRewardCanTake>b__27_0"; using Fn = Fn__get_HasRewardCanTake_b_u_27_0; };
    ::System::Boolean _get_HasRewardCanTake_b_u_27_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_HASREWARDCANTAKE_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_HASREWARDCANTAKE_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsFinishAllQuest_b_u_29_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsFinishAllQuest_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE2FC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsFinishAllQuest>b__29_0"; using Fn = Fn__get_IsFinishAllQuest_b_u_29_0; };
    ::System::Boolean _get_IsFinishAllQuest_b_u_29_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_ISFINISHALLQUEST_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_U_U_C_GET_ISFINISHALLQUEST_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestChallengeLevelData__u_u_c) == 0x10, "FightFestChallengeLevelData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
