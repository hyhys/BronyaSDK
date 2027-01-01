#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE087A90)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE087AD0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TICK_B_5_0_OFFSET UNITYSDK_OFFSET(0xE087AE0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_INITDATA_B_6_0_OFFSET UNITYSDK_OFFSET(0xE087BD0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TRYFILLJOBDATA_B_8_0_OFFSET UNITYSDK_OFFSET(0xE087BF0)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimatorBehavior__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x42CD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42CD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x42CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x42CE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE087A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE087AD0u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_5_0 = 0xE087AE0u;
    static constexpr ::std::uintptr_t kRva_m_InitData_b_u_6_0 = 0xE087BD0u;
    static constexpr ::std::uintptr_t kRva_m_TryFillJobData_b_u_8_0 = 0xE087BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimatorBehavior__u_u_c_TypeDefinitionIndex = 73658u;
#pragma pack(push, 1)
class Effect_FallingAnimatorBehavior__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimatorBehavior__u_u_c_TypeDefinitionIndex, 0x42CD0u));
    }
    [[nodiscard]] static ::RPG::Client::Effect_FallingAnimatorBehavior__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Effect_FallingAnimatorBehavior__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimatorBehavior__u_u_c_TypeDefinitionIndex, 0x42CD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimatorBehavior__u_u_c_TypeDefinitionIndex, 0x42CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_FallingAnimatorBehavior__u_u_c_TypeDefinitionIndex, 0x42CE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE087A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE087AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE087AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__5_0"; using Fn = Fn_m_Tick_b_u_5_0; };
    ::System::Boolean m_Tick_b_u_5_0(::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TICK_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TICK_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitData_b_u_6_0 = ::System::Int32 (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*);
    struct Hook_m_InitData_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE087BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitData>b__6_0"; using Fn = Fn_m_InitData_b_u_6_0; };
    ::System::Int32 m_InitData_b_u_6_0(::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_INITDATA_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_INITDATA_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFillJobData_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*);
    struct Hook_m_TryFillJobData_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE087BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryFillJobData>b__8_0"; using Fn = Fn_m_TryFillJobData_b_u_8_0; };
    ::System::Boolean m_TryFillJobData_b_u_8_0(::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TRYFILLJOBDATA_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_U_U_C_TRYFILLJOBDATA_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimatorBehavior__u_u_c) == 0x10, "Effect_FallingAnimatorBehavior__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
