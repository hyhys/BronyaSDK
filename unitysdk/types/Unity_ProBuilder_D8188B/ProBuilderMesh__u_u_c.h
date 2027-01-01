#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21403690)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214036D0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_0_OFFSET UNITYSDK_OFFSET(0x214036E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_1_OFFSET UNITYSDK_OFFSET(0x214036F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_INDEXCOUNT_B_122_0_OFFSET UNITYSDK_OFFSET(0x21403700)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_TRIANGLECOUNT_B_124_0_OFFSET UNITYSDK_OFFSET(0x21403730)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_COPYFROM_B_162_0_OFFSET UNITYSDK_OFFSET(0x21403760)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderMesh__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x438C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_0 = 0x438C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_1 = 0x438D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_124_0 = 0x438D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_162_0 = 0x438E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_122_0 = 0x438E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21403690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214036D0u;
    static constexpr ::std::uintptr_t kRva_m_SetUVs_b_u_114_0 = 0x214036E0u;
    static constexpr ::std::uintptr_t kRva_m_SetUVs_b_u_114_1 = 0x214036F0u;
    static constexpr ::std::uintptr_t kRva__get_indexCount_b_u_122_0 = 0x21403700u;
    static constexpr ::std::uintptr_t kRva__get_triangleCount_b_u_124_0 = 0x21403730u;
    static constexpr ::std::uintptr_t kRva_m_CopyFrom_b_u_162_0 = 0x21403760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderMesh__u_u_c_TypeDefinitionIndex = 46310u;
#pragma pack(push, 1)
class ProBuilderMesh__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::ProBuilderMesh__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_124_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_162_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_122_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ProBuilderMesh__u_u_c_TypeDefinitionIndex, 0x438E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21403690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUVs_b_u_114_0 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_m_SetUVs_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0x214036E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetUVs>b__114_0"; using Fn = Fn_m_SetUVs_b_u_114_0; };
    ::UnityEngine::Vector2 m_SetUVs_b_u_114_0(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUVs_b_u_114_1 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_m_SetUVs_b_u_114_1 { static constexpr ::std::uintptr_t rva = 0x214036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetUVs>b__114_1"; using Fn = Fn_m_SetUVs_b_u_114_1; };
    ::UnityEngine::Vector2 m_SetUVs_b_u_114_1(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_SETUVS_B_114_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_indexCount_b_u_122_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook__get_indexCount_b_u_122_0 { static constexpr ::std::uintptr_t rva = 0x21403700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_indexCount>b__122_0"; using Fn = Fn__get_indexCount_b_u_122_0; };
    ::System::Int32 _get_indexCount_b_u_122_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_INDEXCOUNT_B_122_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_INDEXCOUNT_B_122_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_triangleCount_b_u_124_0 = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook__get_triangleCount_b_u_124_0 { static constexpr ::std::uintptr_t rva = 0x21403730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_triangleCount>b__124_0"; using Fn = Fn__get_triangleCount_b_u_124_0; };
    ::System::Int32 _get_triangleCount_b_u_124_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_TRIANGLECOUNT_B_124_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_GET_TRIANGLECOUNT_B_124_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CopyFrom_b_u_162_0 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_m_CopyFrom_b_u_162_0 { static constexpr ::std::uintptr_t rva = 0x21403760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CopyFrom>b__162_0"; using Fn = Fn_m_CopyFrom_b_u_162_0; };
    ::UnityEngine::ProBuilder::Face* m_CopyFrom_b_u_162_0(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_COPYFROM_B_162_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_U_U_C_COPYFROM_B_162_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderMesh__u_u_c) == 0x10, "ProBuilderMesh__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
