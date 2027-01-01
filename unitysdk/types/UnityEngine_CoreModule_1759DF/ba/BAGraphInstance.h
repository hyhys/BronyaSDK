#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHCLIP_OFFSET UNITYSDK_OFFSET(0x215C3880)
#define UNITYENGINE_RENDERING_BAGRAPHINSTANCE_SETCLIPFADEIN_OFFSET UNITYSDK_OFFSET(0x215C3890)
#define UNITYENGINE_RENDERING_BAGRAPHINSTANCE_GETGRAPHCLIPCOUNT_OFFSET UNITYSDK_OFFSET(0x215C38A0)
#define UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHBONEMASK_OFFSET UNITYSDK_OFFSET(0x215C38B0)
#define UNITYENGINE_RENDERING_BAGRAPHINSTANCE_RESETGRAPH_OFFSET UNITYSDK_OFFSET(0x215C38C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BAGraphInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddGraphClip = 0x215C3880u;
    static constexpr ::std::uintptr_t kRva_SetClipFadeIn = 0x215C3890u;
    static constexpr ::std::uintptr_t kRva_GetGraphClipCount = 0x215C38A0u;
    static constexpr ::std::uintptr_t kRva_AddGraphBoneMask = 0x215C38B0u;
    static constexpr ::std::uintptr_t kRva_ResetGraph = 0x215C38C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGraphInstance_TypeDefinitionIndex = 4808u;
#pragma pack(push, 1)
class BAGraphInstance : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddGraphClip = ::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddGraphClip { static constexpr ::std::uintptr_t rva = 0x215C3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGraphClip"; using Fn = Fn_AddGraphClip; };
    static ::System::Int32 AddGraphClip(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimationClip* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHCLIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetClipFadeIn = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetClipFadeIn { static constexpr ::std::uintptr_t rva = 0x215C3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClipFadeIn"; using Fn = Fn_SetClipFadeIn; };
    static ::System::Void SetClipFadeIn(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHINSTANCE_SETCLIPFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHINSTANCE_SETCLIPFADEIN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGraphClipCount = ::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*);
    struct Hook_GetGraphClipCount { static constexpr ::std::uintptr_t rva = 0x215C38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphClipCount"; using Fn = Fn_GetGraphClipCount; };
    static ::System::Int32 GetGraphClipCount(::UnityEngine::Rendering::BatchAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHINSTANCE_GETGRAPHCLIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHINSTANCE_GETGRAPHCLIPCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddGraphBoneMask = ::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationBoneMask*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddGraphBoneMask { static constexpr ::std::uintptr_t rva = 0x215C38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGraphBoneMask"; using Fn = Fn_AddGraphBoneMask; };
    static ::System::Int32 AddGraphBoneMask(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimationBoneMask* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHBONEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationBoneMask*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHINSTANCE_ADDGRAPHBONEMASK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetGraph = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*);
    struct Hook_ResetGraph { static constexpr ::std::uintptr_t rva = 0x215C38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGraph"; using Fn = Fn_ResetGraph; };
    static ::System::Void ResetGraph(::UnityEngine::Rendering::BatchAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHINSTANCE_RESETGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHINSTANCE_RESETGRAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGraphInstance) == 0x10, "BAGraphInstance size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
