#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD63D4B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET UNITYSDK_OFFSET(0xD63D720)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_1_OFFSET UNITYSDK_OFFSET(0xD63D890)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79091u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63D4B0u;
    static constexpr ::std::uintptr_t kRva_m_OnRealEnter_b_u_0 = 0xD63D720u;
    static constexpr ::std::uintptr_t kRva_m_OnRealEnter_b_u_1 = 0xD63D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79091u;
#pragma pack(push, 1)
class ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* game; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameGameState* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRealEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRealEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD63D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRealEnter>b__0"; using Fn = Fn_m_OnRealEnter_b_u_0; };
    ::System::Void m_OnRealEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRealEnter_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRealEnter_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD63D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRealEnter>b__1"; using Fn = Fn_m_OnRealEnter_b_u_1; };
    ::System::Void m_OnRealEnter_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_U_U_C_U_DISPLAYCLASS3_0_ONREALENTER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0) == 0x28, "ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0, game) == 0x10, "ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0.game offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0, u_u_9_u_1) == 0x18, "ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
