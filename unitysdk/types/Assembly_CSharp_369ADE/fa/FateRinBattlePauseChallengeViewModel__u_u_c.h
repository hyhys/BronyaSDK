#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE262FD0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE263010)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_0_OFFSET UNITYSDK_OFFSET(0xE263020)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_1_OFFSET UNITYSDK_OFFSET(0xE263250)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinBattlePauseChallengeViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x62250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x62258u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE262FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE263010u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildInfo_b_u_1_0 = 0xE263020u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildInfo_b_u_1_1 = 0xE263250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseChallengeViewModel__u_u_c_TypeDefinitionIndex = 85735u;
#pragma pack(push, 1)
class FateRinBattlePauseChallengeViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattlePauseChallengeViewModel__u_u_c_TypeDefinitionIndex, 0x62250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattlePauseChallengeViewModel__u_u_c_TypeDefinitionIndex, 0x62258u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattlePauseChallengeViewModel__u_u_c_TypeDefinitionIndex, 0x62260u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE262FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE263010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildInfo_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, const ::MethodInfo*);
    struct Hook_u_u_BuildInfo_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE263020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildInfo>b__1_0"; using Fn = Fn_u_u_BuildInfo_b_u_1_0; };
    ::System::Int32 u_u_BuildInfo_b_u_1_0(::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel* a1, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildInfo_b_u_1_1 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, const ::MethodInfo*);
    struct Hook_u_u_BuildInfo_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE263250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildInfo>b__1_1"; using Fn = Fn_u_u_BuildInfo_b_u_1_1; };
    ::System::Boolean u_u_BuildInfo_b_u_1_1(::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeBuffViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_BUILDINFO_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseChallengeViewModel__u_u_c) == 0x10, "FateRinBattlePauseChallengeViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
