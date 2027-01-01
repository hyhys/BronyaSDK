#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AA110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_SHOWFUNCUNLOCKFLY_B_0_OFFSET UNITYSDK_OFFSET(0xD6AA210)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_fly = 0x18u;
    static constexpr ::std::size_t kField_dest = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AA110u;
    static constexpr ::std::uintptr_t kRva_m_ShowFuncUnlockFly_b_u_0 = 0xD6AA210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 78865u;
#pragma pack(push, 1)
class IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFly* fly; // 0x18
    ::UnityEngine::Transform* dest; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowFuncUnlockFly_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowFuncUnlockFly_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6AA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowFuncUnlockFly>b__0"; using Fn = Fn_m_ShowFuncUnlockFly_b_u_0; };
    ::System::Void m_ShowFuncUnlockFly_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_SHOWFUNCUNLOCKFLY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_0_SHOWFUNCUNLOCKFLY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0) == 0x28, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0, fly) == 0x18, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0.fly offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0, dest) == 0x20, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0.dest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
