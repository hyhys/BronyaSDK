#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213DD030)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213DD070)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_IMPORT_B_9_0_OFFSET UNITYSDK_OFFSET(0x213DD080)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshImporter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42520u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x42528u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213DD030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213DD070u;
    static constexpr ::std::uintptr_t kRva_m_Import_b_u_9_0 = 0x213DD080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshImporter__u_u_c_TypeDefinitionIndex = 46409u;
#pragma pack(push, 1)
class MeshImporter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::MeshImporter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::MeshImporter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MeshImporter__u_u_c_TypeDefinitionIndex, 0x42520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MeshImporter__u_u_c_TypeDefinitionIndex, 0x42528u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213DD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213DD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Import_b_u_9_0 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_m_Import_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x213DD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Import>b__9_0"; using Fn = Fn_m_Import_b_u_9_0; };
    ::UnityEngine::Vector3 m_Import_b_u_9_0(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_IMPORT_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTER_U_U_C_IMPORT_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshImporter__u_u_c) == 0x10, "MeshImporter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
