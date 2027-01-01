#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/RuntimeAnimatorController.h"

#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21567F40)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21567F70)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_RUNTIMEANIMATORCONTROLLER_OFFSET UNITYSDK_OFFSET(0x21567F80)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_RUNTIMEANIMATORCONTROLLER_OFFSET UNITYSDK_OFFSET(0x21567F90)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x21567FA0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_SETCLIPBYNAME_OFFSET UNITYSDK_OFFSET(0x21567FB0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SETCLIP_OFFSET UNITYSDK_OFFSET(0x21567FC0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SENDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x21567FD0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETORIGINALCLIP_OFFSET UNITYSDK_OFFSET(0x21567FE0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDECLIP_OFFSET UNITYSDK_OFFSET(0x21567FF0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_OVERRIDESCOUNT_OFFSET UNITYSDK_OFFSET(0x21568000)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDES_OFFSET UNITYSDK_OFFSET(0x21568010)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_APPLYOVERRIDES_OFFSET UNITYSDK_OFFSET(0x215681A0)
#define UNITYENGINE_ANIMATOROVERRIDECONTROLLER_ONINVALIDATEOVERRIDECONTROLLER_OFFSET UNITYSDK_OFFSET(0x21568560)

namespace UnityEngine {
namespace offsets {
struct AnimatorOverrideController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5734u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnOverrideControllerDirty = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21567F40u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21567F70u;
    static constexpr ::std::uintptr_t kRva_get_runtimeAnimatorController = 0x21567F80u;
    static constexpr ::std::uintptr_t kRva_set_runtimeAnimatorController = 0x21567F90u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x21567FA0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetClipByName = 0x21567FB0u;
    static constexpr ::std::uintptr_t kRva_SetClip = 0x21567FC0u;
    static constexpr ::std::uintptr_t kRva_SendNotification = 0x21567FD0u;
    static constexpr ::std::uintptr_t kRva_GetOriginalClip = 0x21567FE0u;
    static constexpr ::std::uintptr_t kRva_GetOverrideClip = 0x21567FF0u;
    static constexpr ::std::uintptr_t kRva_get_overridesCount = 0x21568000u;
    static constexpr ::std::uintptr_t kRva_GetOverrides = 0x21568010u;
    static constexpr ::std::uintptr_t kRva_ApplyOverrides = 0x215681A0u;
    static constexpr ::std::uintptr_t kRva_OnInvalidateOverrideController = 0x21568560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorOverrideController_TypeDefinitionIndex = 5734u;
#pragma pack(push, 1)
class AnimatorOverrideController : public ::UnityEngine::RuntimeAnimatorController {
public:
    using OnOverrideControllerDirtyCallback = ::UnityEngine::AnimatorOverrideController__OnOverrideControllerDirtyCallback;
    ::UnityEngine::AnimatorOverrideController__OnOverrideControllerDirtyCallback* OnOverrideControllerDirty; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21567F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RuntimeAnimatorController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::AnimatorOverrideController*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21567F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::AnimatorOverrideController* a1, ::UnityEngine::RuntimeAnimatorController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnimatorOverrideController*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_runtimeAnimatorController = ::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_runtimeAnimatorController { static constexpr ::std::uintptr_t rva = 0x21567F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_runtimeAnimatorController"; using Fn = Fn_get_runtimeAnimatorController; };
    ::UnityEngine::RuntimeAnimatorController* get_runtimeAnimatorController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_RUNTIMEANIMATORCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_RUNTIMEANIMATORCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_runtimeAnimatorController = ::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*);
    struct Hook_set_runtimeAnimatorController { static constexpr ::std::uintptr_t rva = 0x21567F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_runtimeAnimatorController"; using Fn = Fn_set_runtimeAnimatorController; };
    ::System::Void set_runtimeAnimatorController(::UnityEngine::RuntimeAnimatorController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_RUNTIMEANIMATORCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_RUNTIMEANIMATORCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x21567FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::String* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_SetClipByName = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_Internal_SetClipByName { static constexpr ::std::uintptr_t rva = 0x21567FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetClipByName"; using Fn = Fn_Internal_SetClipByName; };
    ::System::Void Internal_SetClipByName(::System::String* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_SETCLIPBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_INTERNAL_SETCLIPBYNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClip { static constexpr ::std::uintptr_t rva = 0x21567FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClip"; using Fn = Fn_SetClip; };
    ::System::Void SetClip(::UnityEngine::AnimationClip* a1, ::UnityEngine::AnimationClip* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SETCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SETCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendNotification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendNotification { static constexpr ::std::uintptr_t rva = 0x21567FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNotification"; using Fn = Fn_SendNotification; };
    ::System::Void SendNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SENDNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_SENDNOTIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginalClip = ::UnityEngine::AnimationClip* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOriginalClip { static constexpr ::std::uintptr_t rva = 0x21567FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalClip"; using Fn = Fn_GetOriginalClip; };
    ::UnityEngine::AnimationClip* GetOriginalClip(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETORIGINALCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETORIGINALCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOverrideClip = ::UnityEngine::AnimationClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_GetOverrideClip { static constexpr ::std::uintptr_t rva = 0x21567FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideClip"; using Fn = Fn_GetOverrideClip; };
    ::UnityEngine::AnimationClip* GetOverrideClip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDECLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overridesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_overridesCount { static constexpr ::std::uintptr_t rva = 0x21568000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overridesCount"; using Fn = Fn_get_overridesCount; };
    ::System::Int32 get_overridesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_OVERRIDESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GET_OVERRIDESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOverrides = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetOverrides { static constexpr ::std::uintptr_t rva = 0x21568010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrides"; using Fn = Fn_GetOverrides; };
    ::System::Void GetOverrides(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_GETOVERRIDES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyOverrides = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyOverrides { static constexpr ::std::uintptr_t rva = 0x215681A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyOverrides"; using Fn = Fn_ApplyOverrides; };
    ::System::Void ApplyOverrides(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_APPLYOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_APPLYOVERRIDES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInvalidateOverrideController = ::System::Void (*)(::UnityEngine::AnimatorOverrideController*, const ::MethodInfo*);
    struct Hook_OnInvalidateOverrideController { static constexpr ::std::uintptr_t rva = 0x21568560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInvalidateOverrideController"; using Fn = Fn_OnInvalidateOverrideController; };
    static ::System::Void OnInvalidateOverrideController(::UnityEngine::AnimatorOverrideController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATOROVERRIDECONTROLLER_ONINVALIDATEOVERRIDECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnimatorOverrideController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATOROVERRIDECONTROLLER_ONINVALIDATEOVERRIDECONTROLLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorOverrideController) == 0x20, "AnimatorOverrideController size mismatch");
static_assert(offsetof(AnimatorOverrideController, OnOverrideControllerDirty) == 0x18, "AnimatorOverrideController.OnOverrideControllerDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
