#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D0360)
#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_DAMAGEHITPERFORMANCEDELAY_B_0_OFFSET UNITYSDK_OFFSET(0xC9D0650)

namespace offsets {
struct MKANBGPNGOH__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D0360u;
    static constexpr ::std::uintptr_t kRva_u_u_DamageHitPerformanceDelay_b_u_0 = 0xC9D0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKANBGPNGOH__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 56149u;
#pragma pack(push, 1)
class MKANBGPNGOH__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
    ::RPG::GameCore::GameEntity* target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DamageHitPerformanceDelay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DamageHitPerformanceDelay_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9D0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DamageHitPerformanceDelay>b__0"; using Fn = Fn_u_u_DamageHitPerformanceDelay_b_u_0; };
    ::System::Void u_u_DamageHitPerformanceDelay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_DAMAGEHITPERFORMANCEDELAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS14_0_DAMAGEHITPERFORMANCEDELAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKANBGPNGOH__u_u_c_u_DisplayClass14_0) == 0x20, "MKANBGPNGOH__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass14_0, callback) == 0x10, "MKANBGPNGOH__u_u_c_u_DisplayClass14_0.callback offset mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass14_0, target) == 0x18, "MKANBGPNGOH__u_u_c_u_DisplayClass14_0.target offset mismatch");
UNITYSDK_DIAG_POP
