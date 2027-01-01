#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6CF5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_FINISHBATTLEWIN_B_1_OFFSET UNITYSDK_OFFSET(0xD6CFA70)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isNodeNowFinished = 0x18u;
    static constexpr ::std::size_t kField_isFirstWin = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6CF5F0u;
    static constexpr ::std::uintptr_t kRva_u_u_FinishBattleWin_b_u_1 = 0xD6CFA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 78896u;
#pragma pack(push, 1)
class IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveStoryLineGameContext* u_u_4_u_this; // 0x10
    ::System::Boolean isNodeNowFinished; // 0x18
    ::System::Boolean isFirstWin; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6CF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FinishBattleWin_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_FinishBattleWin_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD6CFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FinishBattleWin>b__1"; using Fn = Fn_u_u_FinishBattleWin_b_u_1; };
    ::System::Void u_u_FinishBattleWin_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_FINISHBATTLEWIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTORYLINEGAMECONTEXT_U_U_C_U_DISPLAYCLASS22_0_FINISHBATTLEWIN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0) == 0x20, "IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0, isNodeNowFinished) == 0x18, "IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0.isNodeNowFinished offset mismatch");
static_assert(offsetof(IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0, isFirstWin) == 0x19, "IdleLiveStoryLineGameContext__u_u_c_u_DisplayClass22_0.isFirstWin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
