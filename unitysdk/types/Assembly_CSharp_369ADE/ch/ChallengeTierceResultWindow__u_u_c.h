#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBEF800)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEF840)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_0_OFFSET UNITYSDK_OFFSET(0xDBEF850)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_1_OFFSET UNITYSDK_OFFSET(0xDBEF870)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_2_OFFSET UNITYSDK_OFFSET(0xDBEF890)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultWindow__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x76840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x76848u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_2 = 0x76858u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBEF800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEF840u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAnimationCoroutine_b_u_19_0 = 0xDBEF850u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAnimationCoroutine_b_u_19_1 = 0xDBEF870u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAnimationCoroutine_b_u_19_2 = 0xDBEF890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultWindow__u_u_c_TypeDefinitionIndex = 86994u;
#pragma pack(push, 1)
class ChallengeTierceResultWindow__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceResultWindow__u_u_c_TypeDefinitionIndex, 0x76840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceResultWindow__u_u_c_TypeDefinitionIndex, 0x76848u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceResultWindow__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceResultWindow__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceResultWindow__u_u_c_TypeDefinitionIndex, 0x76850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceResultWindow__u_u_c_TypeDefinitionIndex, 0x76858u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBEF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAnimationCoroutine_b_u_19_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateAnimationCoroutine_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDBEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAnimationCoroutine>b__19_0"; using Fn = Fn_u_u_CreateAnimationCoroutine_b_u_19_0; };
    ::Il2CppObject* u_u_CreateAnimationCoroutine_b_u_19_0(::RPG::Client::Challenge::ChallengeTargetViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateAnimationCoroutine_b_u_19_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateAnimationCoroutine_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xDBEF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAnimationCoroutine>b__19_1"; using Fn = Fn_u_u_CreateAnimationCoroutine_b_u_19_1; };
    ::System::Boolean u_u_CreateAnimationCoroutine_b_u_19_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateAnimationCoroutine_b_u_19_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateAnimationCoroutine_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0xDBEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAnimationCoroutine>b__19_2"; using Fn = Fn_u_u_CreateAnimationCoroutine_b_u_19_2; };
    ::System::Int32 u_u_CreateAnimationCoroutine_b_u_19_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_U_U_C_CREATEANIMATIONCOROUTINE_B_19_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultWindow__u_u_c) == 0x10, "ChallengeTierceResultWindow__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
