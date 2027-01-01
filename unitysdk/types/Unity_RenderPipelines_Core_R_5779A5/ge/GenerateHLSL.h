#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/pa/PackingRules.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_GENERATEHLSL_CTOR_OFFSET UNITYSDK_OFFSET(0x2146AD80)

namespace UnityEngine::Rendering {
namespace offsets {
struct GenerateHLSL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_needSetters = 0x10u;
    static constexpr ::std::size_t kField_needParamDebug = 0x11u;
    static constexpr ::std::size_t kField_paramDefinesStart = 0x14u;
    static constexpr ::std::size_t kField_containsPackedFields = 0x18u;
    static constexpr ::std::size_t kField_needAccessors = 0x19u;
    static constexpr ::std::size_t kField_omitStructDeclaration = 0x1Au;
    static constexpr ::std::size_t kField_packingRules = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146AD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenerateHLSL_TypeDefinitionIndex = 37260u;
#pragma pack(push, 1)
class GenerateHLSL : public ::System::Attribute {
public:
    ::System::Boolean needSetters; // 0x10
    ::System::Boolean needParamDebug; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 paramDefinesStart; // 0x14
    ::System::Boolean containsPackedFields; // 0x18
    ::System::Boolean needAccessors; // 0x19
    ::System::Boolean omitStructDeclaration; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::UnityEngine::Rendering::PackingRules packingRules; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::PackingRules, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::PackingRules a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GENERATEHLSL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::PackingRules, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GENERATEHLSL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenerateHLSL) == 0x20, "GenerateHLSL size mismatch");
static_assert(offsetof(GenerateHLSL, needSetters) == 0x10, "GenerateHLSL.needSetters offset mismatch");
static_assert(offsetof(GenerateHLSL, needParamDebug) == 0x11, "GenerateHLSL.needParamDebug offset mismatch");
static_assert(offsetof(GenerateHLSL, paramDefinesStart) == 0x14, "GenerateHLSL.paramDefinesStart offset mismatch");
static_assert(offsetof(GenerateHLSL, containsPackedFields) == 0x18, "GenerateHLSL.containsPackedFields offset mismatch");
static_assert(offsetof(GenerateHLSL, needAccessors) == 0x19, "GenerateHLSL.needAccessors offset mismatch");
static_assert(offsetof(GenerateHLSL, omitStructDeclaration) == 0x1A, "GenerateHLSL.omitStructDeclaration offset mismatch");
static_assert(offsetof(GenerateHLSL, packingRules) == 0x1C, "GenerateHLSL.packingRules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
