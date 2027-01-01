#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE436DE0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE440650)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE440720)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67163u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_onAnimationTrigger = 0x18u;
    static constexpr ::std::size_t kField_onShopBtnActive = 0x20u;
    static constexpr ::std::size_t kField_effect = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_animationTrigger = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE436DE0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAstropolisShopToastEffect_b_u_0 = 0xE440650u;
    static constexpr ::std::uintptr_t kRva_m_PlayAstropolisShopToastEffect_b_u_1 = 0xE440720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 67163u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::Il2CppObject* onAnimationTrigger; // 0x18
    ::System::Action* onShopBtnActive; // 0x20
    ::RPG::Client::GridFightParticleEffect* effect; // 0x28
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x30
    ::RPG::Client::MonoAnimationTrigger* animationTrigger; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE436DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAstropolisShopToastEffect_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayAstropolisShopToastEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE440650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAstropolisShopToastEffect>b__0"; using Fn = Fn_m_PlayAstropolisShopToastEffect_b_u_0; };
    ::System::Void m_PlayAstropolisShopToastEffect_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayAstropolisShopToastEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAstropolisShopToastEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE440720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAstropolisShopToastEffect>b__1"; using Fn = Fn_m_PlayAstropolisShopToastEffect_b_u_1; };
    ::System::Void m_PlayAstropolisShopToastEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS45_0_PLAYASTROPOLISSHOPTOASTEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass45_0) == 0x40, "GridFightEffectController__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, onFinish) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass45_0.onFinish offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, onAnimationTrigger) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass45_0.onAnimationTrigger offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, onShopBtnActive) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass45_0.onShopBtnActive offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, effect) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass45_0.effect offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, u_u_4_u_this) == 0x30, "GridFightEffectController__u_u_c_u_DisplayClass45_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass45_0, animationTrigger) == 0x38, "GridFightEffectController__u_u_c_u_DisplayClass45_0.animationTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
