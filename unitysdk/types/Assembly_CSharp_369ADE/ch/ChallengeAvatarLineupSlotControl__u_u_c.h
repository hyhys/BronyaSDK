#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBDA140)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA180)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xDBDA190)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET UNITYSDK_OFFSET(0xDBDA1B0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET UNITYSDK_OFFSET(0xDBDA2E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET UNITYSDK_OFFSET(0xDBDA2F0)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeAvatarLineupSlotControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_3 = 0x763A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x763A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x763B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x763B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x763C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBDA140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDA180u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xDBDA190u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_1 = 0xDBDA1B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_3 = 0xDBDA2E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_2 = 0xDBDA2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex = 86853u;
#pragma pack(push, 1)
class ChallengeAvatarLineupSlotControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex, 0x763A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex, 0x763A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex, 0x763B0u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::ChallengeAvatarLineupSlotControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::ChallengeAvatarLineupSlotControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex, 0x763B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeAvatarLineupSlotControl__u_u_c_TypeDefinitionIndex, 0x763C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBDA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDBDA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::COHEDOBMELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_1 = ::Il2CppObject* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDBDA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_1"; using Fn = Fn_u_u_Binding_b_u_3_1; };
    ::Il2CppObject* u_u_Binding_b_u_3_1(::COHEDOBMELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_3 = ::System::Boolean (*)(void*, ::HPHLKKGIDNH*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0xDBDA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_3"; using Fn = Fn_u_u_Binding_b_u_3_3; };
    ::System::Boolean u_u_Binding_b_u_3_3(::HPHLKKGIDNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPHLKKGIDNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_2 = ::HPHLKKGIDNH* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xDBDA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_2"; using Fn = Fn_u_u_Binding_b_u_3_2; };
    ::HPHLKKGIDNH* u_u_Binding_b_u_3_2(::COHEDOBMELI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHLKKGIDNH* (*)(void*, ::COHEDOBMELI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_U_U_C_BINDING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeAvatarLineupSlotControl__u_u_c) == 0x10, "ChallengeAvatarLineupSlotControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
