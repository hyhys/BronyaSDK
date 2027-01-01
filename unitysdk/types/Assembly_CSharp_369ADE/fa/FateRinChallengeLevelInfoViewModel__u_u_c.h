#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE266B00)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE266B40)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_GETSELECTINGBUFFCOUNT_B_4_0_OFFSET UNITYSDK_OFFSET(0xE266B50)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinChallengeLevelInfoViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x622F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x622F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE266B00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE266B40u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectingBuffCount_b_u_4_0 = 0xE266B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinChallengeLevelInfoViewModel__u_u_c_TypeDefinitionIndex = 85739u;
#pragma pack(push, 1)
class FateRinChallengeLevelInfoViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinChallengeLevelInfoViewModel__u_u_c_TypeDefinitionIndex, 0x622F0u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Challenge::FateRinChallengeLevelInfoViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Challenge::FateRinChallengeLevelInfoViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinChallengeLevelInfoViewModel__u_u_c_TypeDefinitionIndex, 0x622F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE266B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE266B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSelectingBuffCount_b_u_4_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetSelectingBuffCount_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE266B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSelectingBuffCount>b__4_0"; using Fn = Fn_m_GetSelectingBuffCount_b_u_4_0; };
    ::System::Boolean m_GetSelectingBuffCount_b_u_4_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_GETSELECTINGBUFFCOUNT_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_U_U_C_GETSELECTINGBUFFCOUNT_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinChallengeLevelInfoViewModel__u_u_c) == 0x10, "FateRinChallengeLevelInfoViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
