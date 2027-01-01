#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F17AA0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17AE0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F17B60)

namespace UnityEngine::Rendering {
namespace offsets {
struct VisibleReflectionProbe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4784u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bounds = 0x0u;
    static constexpr ::std::size_t kField_m_LocalToWorldMatrix = 0x18u;
    static constexpr ::std::size_t kField_m_HdrData = 0x58u;
    static constexpr ::std::size_t kField_m_Center = 0x68u;
    static constexpr ::std::size_t kField_m_BlendDistance = 0x74u;
    static constexpr ::std::size_t kField_m_Importance = 0x78u;
    static constexpr ::std::size_t kField_m_BoxProjection = 0x7Cu;
    static constexpr ::std::size_t kField_m_InstanceId = 0x80u;
    static constexpr ::std::size_t kField_m_TextureId = 0x84u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F17AA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17AE0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F17B60u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisibleReflectionProbe_TypeDefinitionIndex = 4784u;
#pragma pack(push, 1)
struct VisibleReflectionProbe {
    ::UnityEngine::Bounds m_Bounds; // 0x0
    ::UnityEngine::Matrix4x4 m_LocalToWorldMatrix; // 0x18
    ::UnityEngine::Vector4 m_HdrData; // 0x58
    ::UnityEngine::Vector3 m_Center; // 0x68
    ::System::Single m_BlendDistance; // 0x74
    ::System::Int32 m_Importance; // 0x78
    ::System::Int32 m_BoxProjection; // 0x7C
    ::System::Int32 m_InstanceId; // 0x80
    ::System::Int32 m_TextureId; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::VisibleReflectionProbe, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F17AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::VisibleReflectionProbe a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::VisibleReflectionProbe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::VisibleReflectionProbe a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17AE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F17B60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisibleReflectionProbe) == 0x88, "VisibleReflectionProbe size mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_Bounds) == 0x0, "VisibleReflectionProbe.m_Bounds offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_LocalToWorldMatrix) == 0x18, "VisibleReflectionProbe.m_LocalToWorldMatrix offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_HdrData) == 0x58, "VisibleReflectionProbe.m_HdrData offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_Center) == 0x68, "VisibleReflectionProbe.m_Center offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_BlendDistance) == 0x74, "VisibleReflectionProbe.m_BlendDistance offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_Importance) == 0x78, "VisibleReflectionProbe.m_Importance offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_BoxProjection) == 0x7C, "VisibleReflectionProbe.m_BoxProjection offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_InstanceId) == 0x80, "VisibleReflectionProbe.m_InstanceId offset mismatch");
static_assert(offsetof(VisibleReflectionProbe, m_TextureId) == 0x84, "VisibleReflectionProbe.m_TextureId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
