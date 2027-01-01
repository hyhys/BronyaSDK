#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLANEREFLECTIONPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF8790)
#define PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EBF8870)
#define PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EBF94A0)
#define PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET UNITYSDK_OFFSET(0x1EBF9730)
#define PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET UNITYSDK_OFFSET(0x1EBF9A80)
#define PLANEREFLECTIONPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EBF9CE0)
#define PLANEREFLECTIONPROXY_ORDERBYPRIORITY_OFFSET UNITYSDK_OFFSET(0x1EBF9120)

namespace offsets {
struct PlaneReflectionProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingCasterRendererMap = 0x10u;
    static constexpr ::std::size_t kField_m_PlaneReflectionMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF8790u;
    static constexpr ::std::uintptr_t kRva_RegisterPlaneReflection = 0x1EBF8870u;
    static constexpr ::std::uintptr_t kRva_UnregisterPlaneReflection = 0x1EBF94A0u;
    static constexpr ::std::uintptr_t kRva_RegisterPlaneReflectionCasterRenderer = 0x1EBF9730u;
    static constexpr ::std::uintptr_t kRva_UnregisterPlaneReflectionCasterRenderer = 0x1EBF9A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EBF9CE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OrderByPriority = 0x1EBF9120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneReflectionProxy_TypeDefinitionIndex = 39067u;
#pragma pack(push, 1)
class PlaneReflectionProxy : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::UnityEngine::Renderer*>*>* m_PendingCasterRendererMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::CustomRP::IPlaneReflection*>* m_PlaneReflectionMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPlaneReflection = ::System::Void (*)(void*, ::RPG::CustomRP::IPlaneReflection*, const ::MethodInfo*);
    struct Hook_RegisterPlaneReflection { static constexpr ::std::uintptr_t rva = 0x1EBF8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlaneReflection"; using Fn = Fn_RegisterPlaneReflection; };
    ::System::Void RegisterPlaneReflection(::RPG::CustomRP::IPlaneReflection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IPlaneReflection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterPlaneReflection = ::System::Void (*)(void*, ::RPG::CustomRP::IPlaneReflection*, const ::MethodInfo*);
    struct Hook_UnregisterPlaneReflection { static constexpr ::std::uintptr_t rva = 0x1EBF94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPlaneReflection"; using Fn = Fn_UnregisterPlaneReflection; };
    ::System::Void UnregisterPlaneReflection(::RPG::CustomRP::IPlaneReflection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IPlaneReflection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPlaneReflectionCasterRenderer = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RegisterPlaneReflectionCasterRenderer { static constexpr ::std::uintptr_t rva = 0x1EBF9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlaneReflectionCasterRenderer"; using Fn = Fn_RegisterPlaneReflectionCasterRenderer; };
    ::System::Boolean RegisterPlaneReflectionCasterRenderer(::System::String* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_REGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterPlaneReflectionCasterRenderer = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_UnregisterPlaneReflectionCasterRenderer { static constexpr ::std::uintptr_t rva = 0x1EBF9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPlaneReflectionCasterRenderer"; using Fn = Fn_UnregisterPlaneReflectionCasterRenderer; };
    ::System::Void UnregisterPlaneReflectionCasterRenderer(::System::String* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_UNREGISTERPLANEREFLECTIONCASTERRENDERER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EBF9CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OrderByPriority = ::System::Void (*)(::Il2CppList<::RPG::CustomRP::IPlaneReflection*>*, const ::MethodInfo*);
    struct Hook_OrderByPriority { static constexpr ::std::uintptr_t rva = 0x1EBF9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrderByPriority"; using Fn = Fn_OrderByPriority; };
    static ::System::Void OrderByPriority(::Il2CppList<::RPG::CustomRP::IPlaneReflection*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANEREFLECTIONPROXY_ORDERBYPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::CustomRP::IPlaneReflection*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANEREFLECTIONPROXY_ORDERBYPRIORITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneReflectionProxy) == 0x20, "PlaneReflectionProxy size mismatch");
static_assert(offsetof(PlaneReflectionProxy, m_PendingCasterRendererMap) == 0x10, "PlaneReflectionProxy.m_PendingCasterRendererMap offset mismatch");
static_assert(offsetof(PlaneReflectionProxy, m_PlaneReflectionMap) == 0x18, "PlaneReflectionProxy.m_PlaneReflectionMap offset mismatch");
UNITYSDK_DIAG_POP
