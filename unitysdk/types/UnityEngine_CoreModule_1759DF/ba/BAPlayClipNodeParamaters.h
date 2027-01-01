#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BAPLAYCLIPNODEPARAMATERS_SETCLIP_OFFSET UNITYSDK_OFFSET(0x215C3940)

namespace UnityEngine::Rendering {
namespace offsets {
struct BAPlayClipNodeParamaters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4802u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetClip = 0x215C3940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPlayClipNodeParamaters_TypeDefinitionIndex = 4802u;
#pragma pack(push, 1)
struct BAPlayClipNodeParamaters {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetClip = ::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetClip { static constexpr ::std::uintptr_t rva = 0x215C3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClip"; using Fn = Fn_SetClip; };
    static ::System::Void SetClip(::UnityEngine::Rendering::BAGraphAsset* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::UnityEngine::Rendering::BANodeHash* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAPLAYCLIPNODEPARAMATERS_SETCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAPLAYCLIPNODEPARAMATERS_SETCLIP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPlayClipNodeParamaters) == 0x1, "BAPlayClipNodeParamaters size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
