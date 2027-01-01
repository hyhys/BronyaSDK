#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x215C3DF0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETANIMCACHE_OFFSET UNITYSDK_OFFSET(0x215C3E00)
#define UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETDISABLEGPUCACHE_OFFSET UNITYSDK_OFFSET(0x215C3E10)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimationClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4795u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_frameCount = 0x215C3DF0u;
    static constexpr ::std::uintptr_t kRva_SetAnimCache = 0x215C3E00u;
    static constexpr ::std::uintptr_t kRva_SetDisableGPUCache = 0x215C3E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationClip_TypeDefinitionIndex = 4795u;
#pragma pack(push, 1)
class BatchAnimationClip : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_frameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frameCount { static constexpr ::std::uintptr_t rva = 0x215C3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frameCount"; using Fn = Fn_get_frameCount; };
    ::System::Int32 get_frameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimCache = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimationClip*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimCache { static constexpr ::std::uintptr_t rva = 0x215C3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimCache"; using Fn = Fn_SetAnimCache; };
    static ::System::Void SetAnimCache(::UnityEngine::Rendering::BatchAnimationClip* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETANIMCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimationClip*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETANIMCACHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetDisableGPUCache = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableGPUCache { static constexpr ::std::uintptr_t rva = 0x215C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableGPUCache"; using Fn = Fn_SetDisableGPUCache; };
    static ::System::Void SetDisableGPUCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETDISABLEGPUCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONCLIP_SETDISABLEGPUCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationClip) == 0x18, "BatchAnimationClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
