#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB990F0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xDB9FAE0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xDB9FBE0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onShowHUDPageCompleted = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB990F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowHUDPage_b_u_0 = 0xDB9FAE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowHUDPage_b_u_1 = 0xDB9FBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0_TypeDefinitionIndex = 80013u;
#pragma pack(push, 1)
class CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0 : public ::Il2CppObject {
public:
    ::System::Action* onShowHUDPageCompleted; // 0x10
    ::RPG::Client::CakeRace::CakeRaceGameplayContext* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB990F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowHUDPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowHUDPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB9FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowHUDPage>b__0"; using Fn = Fn_m_ShowHUDPage_b_u_0; };
    ::System::Void m_ShowHUDPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowHUDPage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowHUDPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB9FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowHUDPage>b__1"; using Fn = Fn_m_ShowHUDPage_b_u_1; };
    ::System::Void m_ShowHUDPage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEPLAYCONTEXT_U_U_C_U_DISPLAYCLASS79_0_SHOWHUDPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0) == 0x20, "CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0 size mismatch");
static_assert(offsetof(CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0, onShowHUDPageCompleted) == 0x10, "CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0.onShowHUDPageCompleted offset mismatch");
static_assert(offsetof(CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0, u_u_4_u_this) == 0x18, "CakeRaceGameplayContext__u_u_c_u_DisplayClass79_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
