#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8E1A0)
#define DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_PLAYEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x13E8E680)

namespace offsets {
struct DOBHGKLLBEA__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74675u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8E1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayEffect_b_u_0 = 0x13E8E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBHGKLLBEA__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 74675u;
#pragma pack(push, 1)
class DOBHGKLLBEA__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BattleAvatarUltraSkillFlyEffect* effect; // 0x10
    ::DOBHGKLLBEA* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x13E8E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayEffect>b__0"; using Fn = Fn_u_u_PlayEffect_b_u_0; };
    ::System::Void u_u_PlayEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_PLAYEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_U_U_C_U_DISPLAYCLASS11_0_PLAYEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBHGKLLBEA__u_u_c_u_DisplayClass11_0) == 0x20, "DOBHGKLLBEA__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(DOBHGKLLBEA__u_u_c_u_DisplayClass11_0, effect) == 0x10, "DOBHGKLLBEA__u_u_c_u_DisplayClass11_0.effect offset mismatch");
static_assert(offsetof(DOBHGKLLBEA__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "DOBHGKLLBEA__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
