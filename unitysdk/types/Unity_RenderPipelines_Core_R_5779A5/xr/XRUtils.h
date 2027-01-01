#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_XRUTILS_DRAWOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x2148CD30)

namespace UnityEngine::Rendering {
namespace offsets {
struct XRUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37299u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DrawOcclusionMesh = 0x2148CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XRUtils_TypeDefinitionIndex = 37299u;
#pragma pack(push, 1)
class XRUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DrawOcclusionMesh = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawOcclusionMesh { static constexpr ::std::uintptr_t rva = 0x2148CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawOcclusionMesh"; using Fn = Fn_DrawOcclusionMesh; };
    static ::System::Void DrawOcclusionMesh(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRUTILS_DRAWOCCLUSIONMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRUTILS_DRAWOCCLUSIONMESH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XRUtils) == 0x10, "XRUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
