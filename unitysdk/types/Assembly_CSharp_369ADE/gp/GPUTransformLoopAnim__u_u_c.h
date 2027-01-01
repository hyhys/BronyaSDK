#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3A38B0)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A38F0)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_0_OFFSET UNITYSDK_OFFSET(0xE3A3900)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_1_OFFSET UNITYSDK_OFFSET(0xE3A3920)

namespace RPG::Client {
namespace offsets {
struct GPUTransformLoopAnim__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x6CE90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x6CE98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CEA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3A38B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A38F0u;
    static constexpr ::std::uintptr_t kRva__get_RenderBudgetData_b_u_23_0 = 0xE3A3900u;
    static constexpr ::std::uintptr_t kRva__get_RenderBudgetData_b_u_23_1 = 0xE3A3920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUTransformLoopAnim__u_u_c_TypeDefinitionIndex = 73504u;
#pragma pack(push, 1)
class GPUTransformLoopAnim__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPUTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CE90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPUTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CE98u));
    }
    [[nodiscard]] static ::RPG::Client::GPUTransformLoopAnim__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GPUTransformLoopAnim__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GPUTransformLoopAnim__u_u_c_TypeDefinitionIndex, 0x6CEA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3A38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RenderBudgetData_b_u_23_0 = ::UnityEngine::Mesh* (*)(void*, ::KBPPKMAJGCG__AnimatedItem*, const ::MethodInfo*);
    struct Hook__get_RenderBudgetData_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE3A3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RenderBudgetData>b__23_0"; using Fn = Fn__get_RenderBudgetData_b_u_23_0; };
    ::UnityEngine::Mesh* _get_RenderBudgetData_b_u_23_0(::KBPPKMAJGCG__AnimatedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::KBPPKMAJGCG__AnimatedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RenderBudgetData_b_u_23_1 = ::Il2CppObject* (*)(void*, ::KBPPKMAJGCG__AnimatedItem*, const ::MethodInfo*);
    struct Hook__get_RenderBudgetData_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xE3A3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RenderBudgetData>b__23_1"; using Fn = Fn__get_RenderBudgetData_b_u_23_1; };
    ::Il2CppObject* _get_RenderBudgetData_b_u_23_1(::KBPPKMAJGCG__AnimatedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KBPPKMAJGCG__AnimatedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_U_U_C_GET_RENDERBUDGETDATA_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUTransformLoopAnim__u_u_c) == 0x10, "GPUTransformLoopAnim__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
