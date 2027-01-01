#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE6D110)
#define RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REFRESHAVATARINTENSITY_B_0_OFFSET UNITYSDK_OFFSET(0xEE72F60)

namespace RPG::Client {
namespace offsets {
struct PPEffectManager__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pTargetList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE6D110u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatarIntensity_b_u_0 = 0xEE72F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEffectManager__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 72942u;
#pragma pack(push, 1)
class PPEffectManager__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* pTargetList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE6D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAvatarIntensity_b_u_0 = ::System::Boolean (*)(void*, ::APFPHAGPMAJ*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatarIntensity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE72F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAvatarIntensity>b__0"; using Fn = Fn_m_RefreshAvatarIntensity_b_u_0; };
    ::System::Boolean m_RefreshAvatarIntensity_b_u_0(::APFPHAGPMAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REFRESHAVATARINTENSITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APFPHAGPMAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PPEFFECTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REFRESHAVATARINTENSITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEffectManager__u_u_c_u_DisplayClass29_0) == 0x18, "PPEffectManager__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(PPEffectManager__u_u_c_u_DisplayClass29_0, pTargetList) == 0x10, "PPEffectManager__u_u_c_u_DisplayClass29_0.pTargetList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
