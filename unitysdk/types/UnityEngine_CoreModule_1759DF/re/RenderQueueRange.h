#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CCC00)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_ALL_OFFSET UNITYSDK_OFFSET(0x215CAF60)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_OPAQUE_OFFSET UNITYSDK_OFFSET(0x215CCB60)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_TRANSPARENT_OFFSET UNITYSDK_OFFSET(0x215CCB70)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_LOWERBOUND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED30D0)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F15990)
#define UNITYENGINE_RENDERING_RENDERQUEUERANGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F159F0)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderQueueRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4768u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LowerBound = 0x0u;
    static constexpr ::std::size_t kField_m_UpperBound = 0x4u;
    static constexpr ::std::uint32_t kStatic_minimumBound = 0x43B0u;
    static constexpr ::std::uint32_t kStatic_maximumBound = 0x43B4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CCC00u;
    static constexpr ::std::uintptr_t kRva_get_all = 0x215CAF60u;
    static constexpr ::std::uintptr_t kRva_get_opaque = 0x215CCB60u;
    static constexpr ::std::uintptr_t kRva_get_transparent = 0x215CCB70u;
    static constexpr ::std::uintptr_t kRva_get_lowerBound = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_upperBound = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED30D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F15990u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F159F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderQueueRange_TypeDefinitionIndex = 4768u;
#pragma pack(push, 1)
struct RenderQueueRange {
    ::System::Int32 m_LowerBound; // 0x0
    ::System::Int32 m_UpperBound; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_minimumBound() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderQueueRange_TypeDefinitionIndex, 0x43B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maximumBound() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderQueueRange_TypeDefinitionIndex, 0x43B4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_all = ::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*);
    struct Hook_get_all { static constexpr ::std::uintptr_t rva = 0x215CAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_all"; using Fn = Fn_get_all; };
    static ::UnityEngine::Rendering::RenderQueueRange get_all(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_ALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_ALL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_opaque = ::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*);
    struct Hook_get_opaque { static constexpr ::std::uintptr_t rva = 0x215CCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_opaque"; using Fn = Fn_get_opaque; };
    static ::UnityEngine::Rendering::RenderQueueRange get_opaque(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_OPAQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_OPAQUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_transparent = ::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*);
    struct Hook_get_transparent { static constexpr ::std::uintptr_t rva = 0x215CCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparent"; using Fn = Fn_get_transparent; };
    static ::UnityEngine::Rendering::RenderQueueRange get_transparent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_TRANSPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderQueueRange (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_TRANSPARENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_lowerBound = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lowerBound { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lowerBound"; using Fn = Fn_get_lowerBound; };
    ::System::Int32 get_lowerBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_LOWERBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_LOWERBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_upperBound = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_upperBound { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_upperBound"; using Fn = Fn_get_upperBound; };
    ::System::Int32 get_upperBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_UPPERBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GET_UPPERBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderQueueRange, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED30D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::RenderQueueRange a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderQueueRange, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::RenderQueueRange a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F15990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F159F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERQUEUERANGE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERQUEUERANGE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderQueueRange) == 0x8, "RenderQueueRange size mismatch");
static_assert(offsetof(RenderQueueRange, m_LowerBound) == 0x0, "RenderQueueRange.m_LowerBound offset mismatch");
static_assert(offsetof(RenderQueueRange, m_UpperBound) == 0x4, "RenderQueueRange.m_UpperBound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
