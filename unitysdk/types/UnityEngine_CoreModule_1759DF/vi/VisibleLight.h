#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vi/VisibleLightFlags.h"

#define UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F17870)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F178B0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F17930)

namespace UnityEngine::Rendering {
namespace offsets {
struct VisibleLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4782u;
    static constexpr ::std::size_t kSize = 0x8Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightType = 0x0u;
    static constexpr ::std::size_t kField_m_FinalColor = 0x4u;
    static constexpr ::std::size_t kField_m_ScreenRect = 0x14u;
    static constexpr ::std::size_t kField_m_LocalToWorldMatrix = 0x24u;
    static constexpr ::std::size_t kField_m_Range = 0x64u;
    static constexpr ::std::size_t kField_m_SpotAngle = 0x68u;
    static constexpr ::std::size_t kField_m_InstanceId = 0x6Cu;
    static constexpr ::std::size_t kField_m_Flags = 0x70u;
    static constexpr ::std::size_t kField_m_AABB = 0x74u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F17870u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F178B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F17930u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisibleLight_TypeDefinitionIndex = 4782u;
#pragma pack(push, 1)
struct VisibleLight {
    ::UnityEngine::LightType m_LightType; // 0x0
    ::UnityEngine::Color m_FinalColor; // 0x4
    ::UnityEngine::Rect m_ScreenRect; // 0x14
    ::UnityEngine::Matrix4x4 m_LocalToWorldMatrix; // 0x24
    ::System::Single m_Range; // 0x64
    ::System::Single m_SpotAngle; // 0x68
    ::System::Int32 m_InstanceId; // 0x6C
    ::UnityEngine::Rendering::VisibleLightFlags m_Flags; // 0x70
    ::UnityEngine::Bounds m_AABB; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::VisibleLight, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F17870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::VisibleLight a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::VisibleLight, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::VisibleLight a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F178B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F17930u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VISIBLELIGHT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VISIBLELIGHT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisibleLight) == 0x8C, "VisibleLight size mismatch");
static_assert(offsetof(VisibleLight, m_LightType) == 0x0, "VisibleLight.m_LightType offset mismatch");
static_assert(offsetof(VisibleLight, m_FinalColor) == 0x4, "VisibleLight.m_FinalColor offset mismatch");
static_assert(offsetof(VisibleLight, m_ScreenRect) == 0x14, "VisibleLight.m_ScreenRect offset mismatch");
static_assert(offsetof(VisibleLight, m_LocalToWorldMatrix) == 0x24, "VisibleLight.m_LocalToWorldMatrix offset mismatch");
static_assert(offsetof(VisibleLight, m_Range) == 0x64, "VisibleLight.m_Range offset mismatch");
static_assert(offsetof(VisibleLight, m_SpotAngle) == 0x68, "VisibleLight.m_SpotAngle offset mismatch");
static_assert(offsetof(VisibleLight, m_InstanceId) == 0x6C, "VisibleLight.m_InstanceId offset mismatch");
static_assert(offsetof(VisibleLight, m_Flags) == 0x70, "VisibleLight.m_Flags offset mismatch");
static_assert(offsetof(VisibleLight, m_AABB) == 0x74, "VisibleLight.m_AABB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
