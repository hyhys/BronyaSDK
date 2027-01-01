#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3A1C80)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A1CC0)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_0_OFFSET UNITYSDK_OFFSET(0xE3A1CD0)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_1_OFFSET UNITYSDK_OFFSET(0xE3A1CF0)

namespace RPG::Client {
namespace offsets {
struct GPUParticleTransformLoopAnim__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x6CE10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CE18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x6CE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3A1C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A1CC0u;
    static constexpr ::std::uintptr_t kRva__get_RenderBudgetData_b_u_19_0 = 0xE3A1CD0u;
    static constexpr ::std::uintptr_t kRva__get_RenderBudgetData_b_u_19_1 = 0xE3A1CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUParticleTransformLoopAnim__u_u_c_TypeDefinitionIndex = 73497u;
#pragma pack(push, 1)
class GPUParticleTransformLoopAnim__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPUParticleTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CE10u));
    }
    [[nodiscard]] static ::RPG::Client::GPUParticleTransformLoopAnim__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GPUParticleTransformLoopAnim__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GPUParticleTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CE18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPUParticleTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CE20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3A1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RenderBudgetData_b_u_19_0 = ::UnityEngine::Mesh* (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, const ::MethodInfo*);
    struct Hook__get_RenderBudgetData_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE3A1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RenderBudgetData>b__19_0"; using Fn = Fn__get_RenderBudgetData_b_u_19_0; };
    ::UnityEngine::Mesh* _get_RenderBudgetData_b_u_19_0(::KLPGPGDOCCA__AnimatedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RenderBudgetData_b_u_19_1 = ::Il2CppObject* (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, const ::MethodInfo*);
    struct Hook__get_RenderBudgetData_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xE3A1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RenderBudgetData>b__19_1"; using Fn = Fn__get_RenderBudgetData_b_u_19_1; };
    ::Il2CppObject* _get_RenderBudgetData_b_u_19_1(::KLPGPGDOCCA__AnimatedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUParticleTransformLoopAnim__u_u_c) == 0x10, "GPUParticleTransformLoopAnim__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
