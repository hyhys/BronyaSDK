#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BLENDBATCHANIMSYNTHESIZER_BLENDSYNTHESIZERSETUPEX_OFFSET UNITYSDK_OFFSET(0x215C42E0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BlendBatchAnimSynthesizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BlendSynthesizerSetupEx = 0x215C42E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendBatchAnimSynthesizer_TypeDefinitionIndex = 4797u;
#pragma pack(push, 1)
class BlendBatchAnimSynthesizer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BlendSynthesizerSetupEx = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlendSynthesizerSetupEx { static constexpr ::std::uintptr_t rva = 0x215C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlendSynthesizerSetupEx"; using Fn = Fn_BlendSynthesizerSetupEx; };
    static ::System::Void BlendSynthesizerSetupEx(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, ::UnityEngine::Rendering::BatchAnimationClip* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BLENDBATCHANIMSYNTHESIZER_BLENDSYNTHESIZERSETUPEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BLENDBATCHANIMSYNTHESIZER_BLENDSYNTHESIZERSETUPEX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendBatchAnimSynthesizer) == 0x10, "BlendBatchAnimSynthesizer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
