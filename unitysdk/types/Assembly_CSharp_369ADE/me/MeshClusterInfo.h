#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IRI2_MESHCLUSTERINFO_PLGIIKHDPJM_OFFSET UNITYSDK_OFFSET(0x14600)
#define IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET UNITYSDK_OFFSET(0x14620)
#define IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET_2 UNITYSDK_OFFSET(0x14630)

namespace IRI2 {
namespace offsets {
struct MeshClusterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51596u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClusterIndexData = 0x0u;
    static constexpr ::std::size_t kField_ClusterVertexData = 0x8u;
    static constexpr ::std::size_t kField_ClusterAABB = 0x10u;
    static constexpr ::std::size_t kField_ClusterConeNormal = 0x28u;
    static constexpr ::std::uintptr_t kRva_PLGIIKHDPJM = 0x14600u;
    static constexpr ::std::uintptr_t kRva_NIOAMPCPLPM = 0x14620u;
    static constexpr ::std::uintptr_t kRva_NIOAMPCPLPM_2 = 0x14630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshClusterInfo_TypeDefinitionIndex = 51596u;
#pragma pack(push, 1)
struct MeshClusterInfo {
    ::Il2CppArray<::System::UInt32>* ClusterIndexData; // 0x0
    ::Il2CppArray<::IRI2::PackVertexType>* ClusterVertexData; // 0x8
    ::UnityEngine::Bounds ClusterAABB; // 0x10
    ::UnityEngine::Vector4 ClusterConeNormal; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PLGIIKHDPJM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLGIIKHDPJM { static constexpr ::std::uintptr_t rva = 0x14600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGIIKHDPJM"; using Fn = Fn_PLGIIKHDPJM; };
    ::System::Int32 PLGIIKHDPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_MESHCLUSTERINFO_PLGIIKHDPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_MESHCLUSTERINFO_PLGIIKHDPJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIOAMPCPLPM = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_NIOAMPCPLPM { static constexpr ::std::uintptr_t rva = 0x14620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOAMPCPLPM"; using Fn = Fn_NIOAMPCPLPM; };
    ::System::Void NIOAMPCPLPM(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIOAMPCPLPM_2 = ::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*);
    struct Hook_NIOAMPCPLPM_2 { static constexpr ::std::uintptr_t rva = 0x14630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOAMPCPLPM"; using Fn = Fn_NIOAMPCPLPM_2; };
    ::System::Void NIOAMPCPLPM_2(::Il2CppObject** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_MESHCLUSTERINFO_NIOAMPCPLPM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshClusterInfo) == 0x38, "MeshClusterInfo size mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterIndexData) == 0x0, "MeshClusterInfo.ClusterIndexData offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterVertexData) == 0x8, "MeshClusterInfo.ClusterVertexData offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterAABB) == 0x10, "MeshClusterInfo.ClusterAABB offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterConeNormal) == 0x28, "MeshClusterInfo.ClusterConeNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRI2
