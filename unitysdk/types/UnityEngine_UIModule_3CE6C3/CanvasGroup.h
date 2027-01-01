#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_CANVASGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21671B20)
#define UNITYENGINE_CANVASGROUP_GET_ALPHA_OFFSET UNITYSDK_OFFSET(0x21671A90)
#define UNITYENGINE_CANVASGROUP_SET_ALPHA_OFFSET UNITYSDK_OFFSET(0x21671AA0)
#define UNITYENGINE_CANVASGROUP_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x21671AB0)
#define UNITYENGINE_CANVASGROUP_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x21671AC0)
#define UNITYENGINE_CANVASGROUP_GET_BLOCKSRAYCASTS_OFFSET UNITYSDK_OFFSET(0x21671AD0)
#define UNITYENGINE_CANVASGROUP_SET_BLOCKSRAYCASTS_OFFSET UNITYSDK_OFFSET(0x21671AE0)
#define UNITYENGINE_CANVASGROUP_GET_IGNOREPARENTGROUPS_OFFSET UNITYSDK_OFFSET(0x21671AF0)
#define UNITYENGINE_CANVASGROUP_SET_IGNOREPARENTGROUPS_OFFSET UNITYSDK_OFFSET(0x21671B00)
#define UNITYENGINE_CANVASGROUP_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x21671B10)

namespace UnityEngine {
namespace offsets {
struct CanvasGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21671B20u;
    static constexpr ::std::uintptr_t kRva_get_alpha = 0x21671A90u;
    static constexpr ::std::uintptr_t kRva_set_alpha = 0x21671AA0u;
    static constexpr ::std::uintptr_t kRva_get_interactable = 0x21671AB0u;
    static constexpr ::std::uintptr_t kRva_set_interactable = 0x21671AC0u;
    static constexpr ::std::uintptr_t kRva_get_blocksRaycasts = 0x21671AD0u;
    static constexpr ::std::uintptr_t kRva_set_blocksRaycasts = 0x21671AE0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreParentGroups = 0x21671AF0u;
    static constexpr ::std::uintptr_t kRva_set_ignoreParentGroups = 0x21671B00u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0x21671B10u;
    static constexpr int kSlot_IsRaycastLocationValid = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasGroup_TypeDefinitionIndex = 6041u;
#pragma pack(push, 1)
class CanvasGroup : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21671B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_alpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alpha { static constexpr ::std::uintptr_t rva = 0x21671A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alpha"; using Fn = Fn_get_alpha; };
    ::System::Single get_alpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_GET_ALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_GET_ALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alpha { static constexpr ::std::uintptr_t rva = 0x21671AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alpha"; using Fn = Fn_set_alpha; };
    ::System::Void set_alpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_SET_ALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_SET_ALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_interactable { static constexpr ::std::uintptr_t rva = 0x21671AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_interactable"; using Fn = Fn_get_interactable; };
    ::System::Boolean get_interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_interactable { static constexpr ::std::uintptr_t rva = 0x21671AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_interactable"; using Fn = Fn_set_interactable; };
    ::System::Void set_interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blocksRaycasts = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_blocksRaycasts { static constexpr ::std::uintptr_t rva = 0x21671AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blocksRaycasts"; using Fn = Fn_get_blocksRaycasts; };
    ::System::Boolean get_blocksRaycasts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_GET_BLOCKSRAYCASTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_GET_BLOCKSRAYCASTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blocksRaycasts = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_blocksRaycasts { static constexpr ::std::uintptr_t rva = 0x21671AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blocksRaycasts"; using Fn = Fn_set_blocksRaycasts; };
    ::System::Void set_blocksRaycasts(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_SET_BLOCKSRAYCASTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_SET_BLOCKSRAYCASTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreParentGroups = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreParentGroups { static constexpr ::std::uintptr_t rva = 0x21671AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreParentGroups"; using Fn = Fn_get_ignoreParentGroups; };
    ::System::Boolean get_ignoreParentGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_GET_IGNOREPARENTGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_GET_IGNOREPARENTGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreParentGroups = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreParentGroups { static constexpr ::std::uintptr_t rva = 0x21671B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreParentGroups"; using Fn = Fn_set_ignoreParentGroups; };
    ::System::Void set_ignoreParentGroups(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_SET_IGNOREPARENTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_SET_IGNOREPARENTGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0x21671B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVASGROUP_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVASGROUP_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasGroup) == 0x18, "CanvasGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
