#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BASAMPLEMASKNODEPARAMATERS_PLAY_OFFSET UNITYSDK_OFFSET(0x215C3950)

namespace UnityEngine::Rendering {
namespace offsets {
struct BASampleMaskNodeParamaters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4801u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Play = 0x215C3950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BASampleMaskNodeParamaters_TypeDefinitionIndex = 4801u;
#pragma pack(push, 1)
struct BASampleMaskNodeParamaters {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Play = ::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x215C3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    static ::System::Int32 Play(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BASAMPLEMASKNODEPARAMATERS_PLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BASAMPLEMASKNODEPARAMATERS_PLAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BASampleMaskNodeParamaters) == 0x1, "BASampleMaskNodeParamaters size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
