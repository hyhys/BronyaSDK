#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB94DD0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB94E10)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_ONENTERED_B_32_1_OFFSET UNITYSDK_OFFSET(0xDB94E20)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEJOINLOBBY_B_68_1_OFFSET UNITYSDK_OFFSET(0xDB94E90)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLESTARTGAME_B_70_1_OFFSET UNITYSDK_OFFSET(0xDB94F00)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEEXITGAME_B_72_3_OFFSET UNITYSDK_OFFSET(0xDB94F70)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameFlow__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E1E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_3 = 0x6E1E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_1 = 0x6E1F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_1 = 0x6E1F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_1 = 0x6E200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB94DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB94E10u;
    static constexpr ::std::uintptr_t kRva_m_OnEntered_b_u_32_1 = 0xDB94E20u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleJoinLobby_b_u_68_1 = 0xDB94E90u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStartGame_b_u_70_1 = 0xDB94F00u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleExitGame_b_u_72_3 = 0xDB94F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFlow__u_u_c_TypeDefinitionIndex = 80022u;
#pragma pack(push, 1)
class CakeRaceGameFlow__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CakeRace::CakeRaceGameFlow__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameFlow__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_c_TypeDefinitionIndex, 0x6E1E0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_72_3() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_c_TypeDefinitionIndex, 0x6E1E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_c_TypeDefinitionIndex, 0x6E1F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_c_TypeDefinitionIndex, 0x6E1F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_c_TypeDefinitionIndex, 0x6E200u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB94DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB94E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEntered_b_u_32_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnEntered_b_u_32_1 { static constexpr ::std::uintptr_t rva = 0xDB94E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEntered>b__32_1"; using Fn = Fn_m_OnEntered_b_u_32_1; };
    ::System::Void m_OnEntered_b_u_32_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_ONENTERED_B_32_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_ONENTERED_B_32_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleJoinLobby_b_u_68_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_HandleJoinLobby_b_u_68_1 { static constexpr ::std::uintptr_t rva = 0xDB94E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleJoinLobby>b__68_1"; using Fn = Fn_u_u_HandleJoinLobby_b_u_68_1; };
    ::System::Void u_u_HandleJoinLobby_b_u_68_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEJOINLOBBY_B_68_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEJOINLOBBY_B_68_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleStartGame_b_u_70_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_HandleStartGame_b_u_70_1 { static constexpr ::std::uintptr_t rva = 0xDB94F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStartGame>b__70_1"; using Fn = Fn_u_u_HandleStartGame_b_u_70_1; };
    ::System::Void u_u_HandleStartGame_b_u_70_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLESTARTGAME_B_70_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLESTARTGAME_B_70_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleExitGame_b_u_72_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleExitGame_b_u_72_3 { static constexpr ::std::uintptr_t rva = 0xDB94F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleExitGame>b__72_3"; using Fn = Fn_u_u_HandleExitGame_b_u_72_3; };
    ::System::Void u_u_HandleExitGame_b_u_72_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEEXITGAME_B_72_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_HANDLEEXITGAME_B_72_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFlow__u_u_c) == 0x10, "CakeRaceGameFlow__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
