#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x214090B0)
#define UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214090F0)
#define UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_0_OFFSET UNITYSDK_OFFSET(0x21409100)
#define UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_1_OFFSET UNITYSDK_OFFSET(0x21409120)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Projection__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x44CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x44CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214090B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214090F0u;
    static constexpr ::std::uintptr_t kRva_m_Sort_b_u_6_0 = 0x21409100u;
    static constexpr ::std::uintptr_t kRva_m_Sort_b_u_6_1 = 0x21409120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Projection__u_u_c_TypeDefinitionIndex = 46317u;
#pragma pack(push, 1)
class Projection__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::Projection__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::Projection__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Projection__u_u_c_TypeDefinitionIndex, 0x44CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Projection__u_u_c_TypeDefinitionIndex, 0x44CE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Projection__u_u_c_TypeDefinitionIndex, 0x44CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214090B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214090F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sort_b_u_6_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Sort_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x21409100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sort>b__6_0"; using Fn = Fn_m_Sort_b_u_6_0; };
    ::System::Int32 m_Sort_b_u_6_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Sort_b_u_6_1 = ::UnityEngine::Vector2 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Sort_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x21409120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sort>b__6_1"; using Fn = Fn_m_Sort_b_u_6_1; };
    ::UnityEngine::Vector2 m_Sort_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROJECTION_U_U_C_SORT_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Projection__u_u_c) == 0x10, "Projection__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
