#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF5010)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_PAUSEONTIME_B_0_OFFSET UNITYSDK_OFFSET(0x17DF99F0)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41526u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_randomSeed = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF5010u;
    static constexpr ::std::uintptr_t kRva_m_PauseOnTime_b_u_0 = 0x17DF99F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticle__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 41526u;
#pragma pack(push, 1)
class UIParticle__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Single time_; // 0x10
    ::System::UInt32 randomSeed; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PauseOnTime_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_PauseOnTime_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17DF99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PauseOnTime>b__0"; using Fn = Fn_m_PauseOnTime_b_u_0; };
    ::System::Void m_PauseOnTime_b_u_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_PAUSEONTIME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_U_DISPLAYCLASS5_0_PAUSEONTIME_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticle__u_u_c_u_DisplayClass5_0) == 0x18, "UIParticle__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(UIParticle__u_u_c_u_DisplayClass5_0, time_) == 0x10, "UIParticle__u_u_c_u_DisplayClass5_0.time_ offset mismatch");
static_assert(offsetof(UIParticle__u_u_c_u_DisplayClass5_0, randomSeed) == 0x14, "UIParticle__u_u_c_u_DisplayClass5_0.randomSeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
