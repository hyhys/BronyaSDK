#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A7AA0)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_SETTARGETPOSITION_B_0_OFFSET UNITYSDK_OFFSET(0xF0A7BA0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBillboardController__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A7AA0u;
    static constexpr ::std::uintptr_t kRva_m_SetTargetPosition_b_u_0 = 0xF0A7BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBillboardController__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 83110u;
#pragma pack(push, 1)
class ChimeraBillboardController__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 position; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTargetPosition_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_SetTargetPosition_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0A7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetTargetPosition>b__0"; using Fn = Fn_m_SetTargetPosition_b_u_0; };
    ::System::Void m_SetTargetPosition_b_u_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_SETTARGETPOSITION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCONTROLLER_U_U_C_U_DISPLAYCLASS20_0_SETTARGETPOSITION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBillboardController__u_u_c_u_DisplayClass20_0) == 0x20, "ChimeraBillboardController__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ChimeraBillboardController__u_u_c_u_DisplayClass20_0, position) == 0x10, "ChimeraBillboardController__u_u_c_u_DisplayClass20_0.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
