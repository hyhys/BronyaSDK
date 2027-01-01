#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F15350)
#define UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F15410)
#define UNITYENGINE_RENDERING_LODPARAMETERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F15530)

namespace UnityEngine::Rendering {
namespace offsets {
struct LODParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4761u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsOrthographic = 0x0u;
    static constexpr ::std::size_t kField_m_CameraPosition = 0x4u;
    static constexpr ::std::size_t kField_m_FieldOfView = 0x10u;
    static constexpr ::std::size_t kField_m_OrthoSize = 0x14u;
    static constexpr ::std::size_t kField_m_CameraPixelHeight = 0x18u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F15350u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F15410u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F15530u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODParameters_TypeDefinitionIndex = 4761u;
#pragma pack(push, 1)
struct LODParameters {
    ::System::Int32 m_IsOrthographic; // 0x0
    ::UnityEngine::Vector3 m_CameraPosition; // 0x4
    ::System::Single m_FieldOfView; // 0x10
    ::System::Single m_OrthoSize; // 0x14
    ::System::Int32 m_CameraPixelHeight; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::LODParameters, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F15350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::LODParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::LODParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::LODParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F15410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LODPARAMETERS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F15530u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LODPARAMETERS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LODPARAMETERS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODParameters) == 0x1C, "LODParameters size mismatch");
static_assert(offsetof(LODParameters, m_IsOrthographic) == 0x0, "LODParameters.m_IsOrthographic offset mismatch");
static_assert(offsetof(LODParameters, m_CameraPosition) == 0x4, "LODParameters.m_CameraPosition offset mismatch");
static_assert(offsetof(LODParameters, m_FieldOfView) == 0x10, "LODParameters.m_FieldOfView offset mismatch");
static_assert(offsetof(LODParameters, m_OrthoSize) == 0x14, "LODParameters.m_OrthoSize offset mismatch");
static_assert(offsetof(LODParameters, m_CameraPixelHeight) == 0x18, "LODParameters.m_CameraPixelHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
