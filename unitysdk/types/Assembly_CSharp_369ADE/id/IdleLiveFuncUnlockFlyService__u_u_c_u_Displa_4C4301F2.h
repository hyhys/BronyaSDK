#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AA390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_SHOWFUNCUNLOCKFLY_B_1_OFFSET UNITYSDK_OFFSET(0xD6AA3A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78866u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timedEffect = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AA390u;
    static constexpr ::std::uintptr_t kRva_m_ShowFuncUnlockFly_b_u_1 = 0xD6AA3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1_TypeDefinitionIndex = 78866u;
#pragma pack(push, 1)
class IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveTimedEffect* timedEffect; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowFuncUnlockFly_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowFuncUnlockFly_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD6AA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowFuncUnlockFly>b__1"; using Fn = Fn_m_ShowFuncUnlockFly_b_u_1; };
    ::System::Void m_ShowFuncUnlockFly_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_SHOWFUNCUNLOCKFLY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_U_U_C_U_DISPLAYCLASS6_1_SHOWFUNCUNLOCKFLY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1) == 0x20, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1 size mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1, timedEffect) == 0x10, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1.timedEffect offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1, CS_u_8_u_locals1) == 0x18, "IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
