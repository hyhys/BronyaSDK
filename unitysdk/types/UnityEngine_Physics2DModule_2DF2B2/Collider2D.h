#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_COLLIDER2D_CTOR_OFFSET UNITYSDK_OFFSET(0x21625BF0)
#define UNITYENGINE_COLLIDER2D_SET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x21625C30)
#define UNITYENGINE_COLLIDER2D_SET_USEDBYEFFECTOR_OFFSET UNITYSDK_OFFSET(0x21625C40)
#define UNITYENGINE_COLLIDER2D_SET_USEDBYCOMPOSITE_OFFSET UNITYSDK_OFFSET(0x21625C50)
#define UNITYENGINE_COLLIDER2D_GET_ATTACHEDRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x21625C60)
#define UNITYENGINE_COLLIDER2D_OVERLAPPOINT_OFFSET UNITYSDK_OFFSET(0x21625C70)
#define UNITYENGINE_COLLIDER2D_OVERLAPPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625C90)

namespace UnityEngine {
namespace offsets {
struct Collider2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5834u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21625BF0u;
    static constexpr ::std::uintptr_t kRva_set_isTrigger = 0x21625C30u;
    static constexpr ::std::uintptr_t kRva_set_usedByEffector = 0x21625C40u;
    static constexpr ::std::uintptr_t kRva_set_usedByComposite = 0x21625C50u;
    static constexpr ::std::uintptr_t kRva_get_attachedRigidbody = 0x21625C60u;
    static constexpr ::std::uintptr_t kRva_OverlapPoint = 0x21625C70u;
    static constexpr ::std::uintptr_t kRva_OverlapPoint_Injected = 0x21625C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Collider2D_TypeDefinitionIndex = 5834u;
#pragma pack(push, 1)
class Collider2D : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21625BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isTrigger { static constexpr ::std::uintptr_t rva = 0x21625C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isTrigger"; using Fn = Fn_set_isTrigger; };
    ::System::Void set_isTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_SET_ISTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_SET_ISTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_usedByEffector = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usedByEffector { static constexpr ::std::uintptr_t rva = 0x21625C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usedByEffector"; using Fn = Fn_set_usedByEffector; };
    ::System::Void set_usedByEffector(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_SET_USEDBYEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_SET_USEDBYEFFECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_usedByComposite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usedByComposite { static constexpr ::std::uintptr_t rva = 0x21625C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usedByComposite"; using Fn = Fn_set_usedByComposite; };
    ::System::Void set_usedByComposite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_SET_USEDBYCOMPOSITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_SET_USEDBYCOMPOSITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attachedRigidbody = ::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_attachedRigidbody { static constexpr ::std::uintptr_t rva = 0x21625C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attachedRigidbody"; using Fn = Fn_get_attachedRigidbody; };
    ::UnityEngine::Rigidbody2D* get_attachedRigidbody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_GET_ATTACHEDRIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_GET_ATTACHEDRIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverlapPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OverlapPoint { static constexpr ::std::uintptr_t rva = 0x21625C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapPoint"; using Fn = Fn_OverlapPoint; };
    ::System::Boolean OverlapPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_OVERLAPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_OVERLAPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverlapPoint_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_OverlapPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21625C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapPoint_Injected"; using Fn = Fn_OverlapPoint_Injected; };
    ::System::Boolean OverlapPoint_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER2D_OVERLAPPOINT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER2D_OVERLAPPOINT_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Collider2D) == 0x18, "Collider2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
