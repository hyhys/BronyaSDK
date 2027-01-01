#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE084230)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE084270)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_UPDATE_B_43_0_OFFSET UNITYSDK_OFFSET(0xE084280)
#define RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_INIT_B_44_0_OFFSET UNITYSDK_OFFSET(0xE084370)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x42B70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x42B78u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE084230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE084270u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_43_0 = 0xE084280u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_44_0 = 0xE084370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimator__u_u_c_TypeDefinitionIndex = 73655u;
#pragma pack(push, 1)
class Effect_FallingAnimator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimator__u_u_c_TypeDefinitionIndex, 0x42B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimator__u_u_c_TypeDefinitionIndex, 0x42B78u));
    }
    [[nodiscard]] static ::RPG::Client::Effect_FallingAnimator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Effect_FallingAnimator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimator__u_u_c_TypeDefinitionIndex, 0x42B80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE084230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE084270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_43_0 = ::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimator__ParticleData*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xE084280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__43_0"; using Fn = Fn_m_Update_b_u_43_0; };
    ::System::Boolean m_Update_b_u_43_0(::RPG::Client::Effect_FallingAnimator__ParticleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_UPDATE_B_43_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimator__ParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_UPDATE_B_43_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_44_0 = ::System::Int32 (*)(void*, ::RPG::Client::Effect_FallingAnimator__ParticleData*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xE084370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__44_0"; using Fn = Fn_m_Init_b_u_44_0; };
    ::System::Int32 m_Init_b_u_44_0(::RPG::Client::Effect_FallingAnimator__ParticleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_INIT_B_44_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Effect_FallingAnimator__ParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATOR_U_U_C_INIT_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimator__u_u_c) == 0x10, "Effect_FallingAnimator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
