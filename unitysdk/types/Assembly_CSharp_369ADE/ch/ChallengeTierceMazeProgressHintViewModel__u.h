#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBE6320)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE6360)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETLEFTROUNDCOUNT_B_13_0_OFFSET UNITYSDK_OFFSET(0xDBE6370)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETOBTAINEDSCORE_B_14_0_OFFSET UNITYSDK_OFFSET(0xDBE6470)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceMazeProgressHintViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x765B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x765B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x765C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBE6320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE6360u;
    static constexpr ::std::uintptr_t kRva_u_u_GetLeftRoundCount_b_u_13_0 = 0xDBE6370u;
    static constexpr ::std::uintptr_t kRva_u_u_GetObtainedScore_b_u_14_0 = 0xDBE6470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceMazeProgressHintViewModel__u_u_c_TypeDefinitionIndex = 87043u;
#pragma pack(push, 1)
class ChallengeTierceMazeProgressHintViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceMazeProgressHintViewModel__u_u_c_TypeDefinitionIndex, 0x765B0u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeProgressHintViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceMazeProgressHintViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceMazeProgressHintViewModel__u_u_c_TypeDefinitionIndex, 0x765B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceMazeProgressHintViewModel__u_u_c_TypeDefinitionIndex, 0x765C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBE6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetLeftRoundCount_b_u_13_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_GetLeftRoundCount_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xDBE6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetLeftRoundCount>b__13_0"; using Fn = Fn_u_u_GetLeftRoundCount_b_u_13_0; };
    ::System::Int32 u_u_GetLeftRoundCount_b_u_13_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETLEFTROUNDCOUNT_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETLEFTROUNDCOUNT_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetObtainedScore_b_u_14_0 = ::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook_u_u_GetObtainedScore_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xDBE6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetObtainedScore>b__14_0"; using Fn = Fn_u_u_GetObtainedScore_b_u_14_0; };
    ::System::Int32 u_u_GetObtainedScore_b_u_14_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETOBTAINEDSCORE_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_U_U_C_GETOBTAINEDSCORE_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceMazeProgressHintViewModel__u_u_c) == 0x10, "ChallengeTierceMazeProgressHintViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
