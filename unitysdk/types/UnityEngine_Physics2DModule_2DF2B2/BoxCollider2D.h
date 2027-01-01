#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/Collider2D.h"

#define UNITYENGINE_BOXCOLLIDER2D_CTOR_OFFSET UNITYSDK_OFFSET(0x21625BE0)
#define UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x21625B30)
#define UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x21625B70)
#define UNITYENGINE_BOXCOLLIDER2D_GET_EDGERADIUS_OFFSET UNITYSDK_OFFSET(0x21625BA0)
#define UNITYENGINE_BOXCOLLIDER2D_SET_EDGERADIUS_OFFSET UNITYSDK_OFFSET(0x21625BB0)
#define UNITYENGINE_BOXCOLLIDER2D_GET_AUTOTILING_OFFSET UNITYSDK_OFFSET(0x21625BC0)
#define UNITYENGINE_BOXCOLLIDER2D_SET_AUTOTILING_OFFSET UNITYSDK_OFFSET(0x21625BD0)
#define UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625B60)
#define UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625B90)

namespace UnityEngine {
namespace offsets {
struct BoxCollider2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5836u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21625BE0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x21625B30u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x21625B70u;
    static constexpr ::std::uintptr_t kRva_get_edgeRadius = 0x21625BA0u;
    static constexpr ::std::uintptr_t kRva_set_edgeRadius = 0x21625BB0u;
    static constexpr ::std::uintptr_t kRva_get_autoTiling = 0x21625BC0u;
    static constexpr ::std::uintptr_t kRva_set_autoTiling = 0x21625BD0u;
    static constexpr ::std::uintptr_t kRva_get_size_Injected = 0x21625B60u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x21625B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxCollider2D_TypeDefinitionIndex = 5836u;
#pragma pack(push, 1)
class BoxCollider2D : public ::UnityEngine::Collider2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21625BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x21625B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector2 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x21625B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_edgeRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_edgeRadius { static constexpr ::std::uintptr_t rva = 0x21625BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edgeRadius"; using Fn = Fn_get_edgeRadius; };
    ::System::Single get_edgeRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_GET_EDGERADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_GET_EDGERADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_edgeRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_edgeRadius { static constexpr ::std::uintptr_t rva = 0x21625BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_edgeRadius"; using Fn = Fn_set_edgeRadius; };
    ::System::Void set_edgeRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_SET_EDGERADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_SET_EDGERADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoTiling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoTiling { static constexpr ::std::uintptr_t rva = 0x21625BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoTiling"; using Fn = Fn_get_autoTiling; };
    ::System::Boolean get_autoTiling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_GET_AUTOTILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_GET_AUTOTILING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoTiling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoTiling { static constexpr ::std::uintptr_t rva = 0x21625BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoTiling"; using Fn = Fn_set_autoTiling; };
    ::System::Void set_autoTiling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_SET_AUTOTILING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_SET_AUTOTILING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_size_Injected { static constexpr ::std::uintptr_t rva = 0x21625B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size_Injected"; using Fn = Fn_get_size_Injected; };
    ::System::Void get_size_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_GET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x21625B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOXCOLLIDER2D_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxCollider2D) == 0x18, "BoxCollider2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
