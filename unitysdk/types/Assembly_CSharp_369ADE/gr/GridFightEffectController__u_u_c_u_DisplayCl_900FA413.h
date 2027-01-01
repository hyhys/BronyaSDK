#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE438BF0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE440AC0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE440AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController__u_u_c_u_DisplayClass56_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67175u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trail = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_onChangeRole = 0x28u;
    static constexpr ::std::size_t kField_uid = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE438BF0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAvatarUnlockEffect_b_u_0 = 0xE440AC0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAvatarUnlockEffect_b_u_1 = 0xE440AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController__u_u_c_u_DisplayClass56_0_TypeDefinitionIndex = 67175u;
#pragma pack(push, 1)
class GridFightEffectController__u_u_c_u_DisplayClass56_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightFlyEffect* trail; // 0x10
    ::System::Action* onFinish; // 0x18
    ::RPG::Client::GridFightEffectController* u_u_4_u_this; // 0x20
    ::System::Action* onChangeRole; // 0x28
    ::System::UInt32 uid; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE438BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAvatarUnlockEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAvatarUnlockEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE440AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAvatarUnlockEffect>b__0"; using Fn = Fn_m_PlayAvatarUnlockEffect_b_u_0; };
    ::System::Void m_PlayAvatarUnlockEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAvatarUnlockEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAvatarUnlockEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE440AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAvatarUnlockEffect>b__1"; using Fn = Fn_m_PlayAvatarUnlockEffect_b_u_1; };
    ::System::Void m_PlayAvatarUnlockEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS56_0_PLAYAVATARUNLOCKEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController__u_u_c_u_DisplayClass56_0) == 0x38, "GridFightEffectController__u_u_c_u_DisplayClass56_0 size mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass56_0, trail) == 0x10, "GridFightEffectController__u_u_c_u_DisplayClass56_0.trail offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass56_0, onFinish) == 0x18, "GridFightEffectController__u_u_c_u_DisplayClass56_0.onFinish offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass56_0, u_u_4_u_this) == 0x20, "GridFightEffectController__u_u_c_u_DisplayClass56_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass56_0, onChangeRole) == 0x28, "GridFightEffectController__u_u_c_u_DisplayClass56_0.onChangeRole offset mismatch");
static_assert(offsetof(GridFightEffectController__u_u_c_u_DisplayClass56_0, uid) == 0x30, "GridFightEffectController__u_u_c_u_DisplayClass56_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
