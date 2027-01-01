#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD641820)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET UNITYSDK_OFFSET(0xD641C00)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79093u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_game = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD641820u;
    static constexpr ::std::uintptr_t kRva_m_OnRealEnter_b_u_0 = 0xD641C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79093u;
#pragma pack(push, 1)
class ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenPerformanceGameState* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* game; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD641820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRealEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRealEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD641C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRealEnter>b__0"; using Fn = Fn_m_OnRealEnter_b_u_0; };
    ::System::Void m_OnRealEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENPERFORMANCEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0) == 0x20, "ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0, game) == 0x18, "ActivityHipplenPerformanceGameState__u_u_c_u_DisplayClass3_0.game offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
