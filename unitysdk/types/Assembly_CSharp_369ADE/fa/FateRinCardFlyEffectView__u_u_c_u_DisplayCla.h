#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE28AA60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_SCHEDULEAFTERDELAY_B_0_OFFSET UNITYSDK_OFFSET(0xE28AB20)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28AA60u;
    static constexpr ::std::uintptr_t kRva_m_ScheduleAfterDelay_b_u_0 = 0xE28AB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 85382u;
#pragma pack(push, 1)
class FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScheduleAfterDelay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScheduleAfterDelay_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE28AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScheduleAfterDelay>b__0"; using Fn = Fn_m_ScheduleAfterDelay_b_u_0; };
    ::System::Void m_ScheduleAfterDelay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_SCHEDULEAFTERDELAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDFLYEFFECTVIEW_U_U_C_U_DISPLAYCLASS9_0_SCHEDULEAFTERDELAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0) == 0x18, "FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0, callback) == 0x10, "FateRinCardFlyEffectView__u_u_c_u_DisplayClass9_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
