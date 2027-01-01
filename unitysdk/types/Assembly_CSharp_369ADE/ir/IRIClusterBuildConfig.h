#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VertexAttributeEncodeMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRICLUSTERBUILDER_IRICLUSTERBUILDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF352C0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIClusterBuildConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49621u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxVertices = 0x18u;
    static constexpr ::std::size_t kField_MaxIndices = 0x1Cu;
    static constexpr ::std::size_t kField_ConeWeight = 0x20u;
    static constexpr ::std::size_t kField_GenNormalCone = 0x24u;
    static constexpr ::std::size_t kField_Runtime = 0x25u;
    static constexpr ::std::size_t kField_Float4CountPerVertex = 0x28u;
    static constexpr ::std::size_t kField_MatParamFloat4Count = 0x2Cu;
    static constexpr ::std::size_t kField_IndexMode = 0x30u;
    static constexpr ::std::size_t kField_CompressVertex = 0x34u;
    static constexpr ::std::size_t kField_EncodeMode = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF352C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIClusterBuildConfig_TypeDefinitionIndex = 49621u;
#pragma pack(push, 1)
class IRIClusterBuildConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 MaxVertices; // 0x18
    ::System::Int32 MaxIndices; // 0x1C
    ::System::Single ConeWeight; // 0x20
    ::System::Boolean GenNormalCone; // 0x24
    ::System::Boolean Runtime; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Int32 Float4CountPerVertex; // 0x28
    ::System::Int32 MatParamFloat4Count; // 0x2C
    ::System::Int32 IndexMode; // 0x30
    ::System::Boolean CompressVertex; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::IRIClusterBuilder::VertexAttributeEncodeMode EncodeMode; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF352C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRICLUSTERBUILDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRICLUSTERBUILDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIClusterBuildConfig) == 0x40, "IRIClusterBuildConfig size mismatch");
static_assert(offsetof(IRIClusterBuildConfig, MaxVertices) == 0x18, "IRIClusterBuildConfig.MaxVertices offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, MaxIndices) == 0x1C, "IRIClusterBuildConfig.MaxIndices offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, ConeWeight) == 0x20, "IRIClusterBuildConfig.ConeWeight offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, GenNormalCone) == 0x24, "IRIClusterBuildConfig.GenNormalCone offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, Runtime) == 0x25, "IRIClusterBuildConfig.Runtime offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, Float4CountPerVertex) == 0x28, "IRIClusterBuildConfig.Float4CountPerVertex offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, MatParamFloat4Count) == 0x2C, "IRIClusterBuildConfig.MatParamFloat4Count offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, IndexMode) == 0x30, "IRIClusterBuildConfig.IndexMode offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, CompressVertex) == 0x34, "IRIClusterBuildConfig.CompressVertex offset mismatch");
static_assert(offsetof(IRIClusterBuildConfig, EncodeMode) == 0x38, "IRIClusterBuildConfig.EncodeMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
