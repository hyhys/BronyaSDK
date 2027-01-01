#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE28FC60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_PLAYTRAIL_B_0_OFFSET UNITYSDK_OFFSET(0xE291120)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinEffectController__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85397u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x10u;
    static constexpr ::std::size_t kField_trail = 0x18u;
    static constexpr ::std::size_t kField_onComplete = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28FC60u;
    static constexpr ::std::uintptr_t kRva_m_PlayTrail_b_u_0 = 0xE291120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinEffectController__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 85397u;
#pragma pack(push, 1)
class FateRinEffectController__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* owner; // 0x10
    ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect* trail; // 0x18
    ::System::Action* onComplete; // 0x20
    ::RPG::Client::FateRin::View::Battle::FateRinEffectController* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTrail_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayTrail_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE291120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTrail>b__0"; using Fn = Fn_m_PlayTrail_b_u_0; };
    ::System::Void m_PlayTrail_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_PLAYTRAIL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS10_0_PLAYTRAIL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinEffectController__u_u_c_u_DisplayClass10_0) == 0x30, "FateRinEffectController__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(FateRinEffectController__u_u_c_u_DisplayClass10_0, owner) == 0x10, "FateRinEffectController__u_u_c_u_DisplayClass10_0.owner offset mismatch");
static_assert(offsetof(FateRinEffectController__u_u_c_u_DisplayClass10_0, trail) == 0x18, "FateRinEffectController__u_u_c_u_DisplayClass10_0.trail offset mismatch");
static_assert(offsetof(FateRinEffectController__u_u_c_u_DisplayClass10_0, onComplete) == 0x20, "FateRinEffectController__u_u_c_u_DisplayClass10_0.onComplete offset mismatch");
static_assert(offsetof(FateRinEffectController__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x28, "FateRinEffectController__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
