#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C9D50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_INITANDENTERBATTLE_B_0_OFFSET UNITYSDK_OFFSET(0xD6CA080)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveShortcuts__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78889u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C9D50u;
    static constexpr ::std::uintptr_t kRva_m_InitAndEnterBattle_b_u_0 = 0xD6CA080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveShortcuts__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 78889u;
#pragma pack(push, 1)
class IdleLiveShortcuts__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAndEnterBattle_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAndEnterBattle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitAndEnterBattle>b__0"; using Fn = Fn_m_InitAndEnterBattle_b_u_0; };
    ::System::Void m_InitAndEnterBattle_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_INITANDENTERBATTLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS16_0_INITANDENTERBATTLE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveShortcuts__u_u_c_u_DisplayClass16_0) == 0x18, "IdleLiveShortcuts__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(IdleLiveShortcuts__u_u_c_u_DisplayClass16_0, gameFlowPrepareService) == 0x10, "IdleLiveShortcuts__u_u_c_u_DisplayClass16_0.gameFlowPrepareService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
