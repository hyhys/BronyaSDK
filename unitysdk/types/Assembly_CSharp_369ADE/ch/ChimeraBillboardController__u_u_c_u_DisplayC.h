#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A7940)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_SETTARGET_B_0_OFFSET UNITYSDK_OFFSET(0xF0A7B20)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBillboardController__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A7940u;
    static constexpr ::std::uintptr_t kRva_m_SetTarget_b_u_0 = 0xF0A7B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBillboardController__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 83109u;
#pragma pack(push, 1)
class ChimeraBillboardController__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTarget_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_SetTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0A7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetTarget>b__0"; using Fn = Fn_m_SetTarget_b_u_0; };
    ::System::Void m_SetTarget_b_u_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_SETTARGET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_SETTARGET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBillboardController__u_u_c_u_DisplayClass18_0) == 0x18, "ChimeraBillboardController__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(ChimeraBillboardController__u_u_c_u_DisplayClass18_0, target) == 0x10, "ChimeraBillboardController__u_u_c_u_DisplayClass18_0.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
