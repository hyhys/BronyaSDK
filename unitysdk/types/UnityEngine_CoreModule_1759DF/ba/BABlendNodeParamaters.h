#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAY_OFFSET UNITYSDK_OFFSET(0x215C3750)
#define UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAYALL_OFFSET UNITYSDK_OFFSET(0x215C3760)
#define UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PAUSE_OFFSET UNITYSDK_OFFSET(0x215C3770)

namespace UnityEngine::Rendering {
namespace offsets {
struct BABlendNodeParamaters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4800u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Play = 0x215C3750u;
    static constexpr ::std::uintptr_t kRva_PlayAll = 0x215C3760u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x215C3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABlendNodeParamaters_TypeDefinitionIndex = 4800u;
#pragma pack(push, 1)
struct BABlendNodeParamaters {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Play = ::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Single, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x215C3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    static ::System::Int32 Play(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayAll = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayAll { static constexpr ::std::uintptr_t rva = 0x215C3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAll"; using Fn = Fn_PlayAll; };
    static ::System::Void PlayAll(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::UnityEngine::Rendering::BANodeHash* a3, ::UnityEngine::Rendering::BANodeHash* a4, ::System::Int32 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PLAYALL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x215C3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    static ::System::Void Pause(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BABLENDNODEPARAMATERS_PAUSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABlendNodeParamaters) == 0x1, "BABlendNodeParamaters size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
