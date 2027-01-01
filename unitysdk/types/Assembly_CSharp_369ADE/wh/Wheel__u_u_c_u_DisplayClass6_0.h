#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF91A710)
#define RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_SETWHEELSICON_B_0_OFFSET UNITYSDK_OFFSET(0xF91A910)

namespace RPG::Client {
namespace offsets {
struct Wheel__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73957u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshRenderer = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_i = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF91A710u;
    static constexpr ::std::uintptr_t kRva_m_SetWheelsIcon_b_u_0 = 0xF91A910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Wheel__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 73957u;
#pragma pack(push, 1)
class Wheel__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::UnityEngine::MeshRenderer* meshRenderer; // 0x10
    ::RPG::Client::OnAssetOperationDelegate* u_u_9_u_0; // 0x18
    ::RPG::Client::Wheel* u_u_4_u_this; // 0x20
    ::System::Int32 i; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF91A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWheelsIcon_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_SetWheelsIcon_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF91A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWheelsIcon>b__0"; using Fn = Fn_m_SetWheelsIcon_b_u_0; };
    ::System::Boolean m_SetWheelsIcon_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_SETWHEELSICON_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_U_U_C_U_DISPLAYCLASS6_0_SETWHEELSICON_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Wheel__u_u_c_u_DisplayClass6_0) == 0x30, "Wheel__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(Wheel__u_u_c_u_DisplayClass6_0, meshRenderer) == 0x10, "Wheel__u_u_c_u_DisplayClass6_0.meshRenderer offset mismatch");
static_assert(offsetof(Wheel__u_u_c_u_DisplayClass6_0, u_u_9_u_0) == 0x18, "Wheel__u_u_c_u_DisplayClass6_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(Wheel__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x20, "Wheel__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Wheel__u_u_c_u_DisplayClass6_0, i) == 0x28, "Wheel__u_u_c_u_DisplayClass6_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
