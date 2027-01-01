#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RUNTIMEANIMATORCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21567F60)
#define UNITYENGINE_RUNTIMEANIMATORCONTROLLER_GET_ANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x21568CF0)

namespace UnityEngine {
namespace offsets {
struct RuntimeAnimatorController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5747u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21567F60u;
    static constexpr ::std::uintptr_t kRva_get_animationClips = 0x21568CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAnimatorController_TypeDefinitionIndex = 5747u;
#pragma pack(push, 1)
class RuntimeAnimatorController : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21567F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMEANIMATORCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMEANIMATORCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_animationClips = ::Il2CppArray<::UnityEngine::AnimationClip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_animationClips { static constexpr ::std::uintptr_t rva = 0x21568CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animationClips"; using Fn = Fn_get_animationClips; };
    ::Il2CppArray<::UnityEngine::AnimationClip*>* get_animationClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMEANIMATORCONTROLLER_GET_ANIMATIONCLIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimationClip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMEANIMATORCONTROLLER_GET_ANIMATIONCLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAnimatorController) == 0x18, "RuntimeAnimatorController size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
