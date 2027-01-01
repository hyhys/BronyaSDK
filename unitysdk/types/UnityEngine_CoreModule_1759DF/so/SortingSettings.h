#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/di/DistanceMetric.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/so/SortingCriteria.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_SORTINGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F173A0)
#define UNITYENGINE_RENDERING_SORTINGSETTINGS_GET_CRITERIA_OFFSET UNITYSDK_OFFSET(0x30808A0)
#define UNITYENGINE_RENDERING_SORTINGSETTINGS_SET_CRITERIA_OFFSET UNITYSDK_OFFSET(0x3F173C0)
#define UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F173D0)
#define UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17410)
#define UNITYENGINE_RENDERING_SORTINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F17490)

namespace UnityEngine::Rendering {
namespace offsets {
struct SortingSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4777u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldToCameraMatrix = 0x0u;
    static constexpr ::std::size_t kField_m_CameraPosition = 0x40u;
    static constexpr ::std::size_t kField_m_CustomAxis = 0x4Cu;
    static constexpr ::std::size_t kField_m_Criteria = 0x58u;
    static constexpr ::std::size_t kField_m_DistanceMetric = 0x5Cu;
    static constexpr ::std::size_t kField_m_PreviousVPMatrix = 0x60u;
    static constexpr ::std::size_t kField_m_NonJitteredVPMatrix = 0xA0u;
    static constexpr ::std::size_t kField_m_ProjMatrix = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F173A0u;
    static constexpr ::std::uintptr_t kRva_get_criteria = 0x30808A0u;
    static constexpr ::std::uintptr_t kRva_set_criteria = 0x3F173C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F173D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17410u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F17490u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortingSettings_TypeDefinitionIndex = 4777u;
#pragma pack(push, 1)
struct SortingSettings {
    ::UnityEngine::Matrix4x4 m_WorldToCameraMatrix; // 0x0
    ::UnityEngine::Vector3 m_CameraPosition; // 0x40
    ::UnityEngine::Vector3 m_CustomAxis; // 0x4C
    ::UnityEngine::Rendering::SortingCriteria m_Criteria; // 0x58
    ::UnityEngine::Rendering::DistanceMetric m_DistanceMetric; // 0x5C
    ::UnityEngine::Matrix4x4 m_PreviousVPMatrix; // 0x60
    ::UnityEngine::Matrix4x4 m_NonJitteredVPMatrix; // 0xA0
    ::UnityEngine::Matrix4x4 m_ProjMatrix; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_criteria = ::UnityEngine::Rendering::SortingCriteria (*)(void*, const ::MethodInfo*);
    struct Hook_get_criteria { static constexpr ::std::uintptr_t rva = 0x30808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_criteria"; using Fn = Fn_get_criteria; };
    ::UnityEngine::Rendering::SortingCriteria get_criteria(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_GET_CRITERIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SortingCriteria (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_GET_CRITERIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_criteria = ::System::Void (*)(void*, ::UnityEngine::Rendering::SortingCriteria, const ::MethodInfo*);
    struct Hook_set_criteria { static constexpr ::std::uintptr_t rva = 0x3F173C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_criteria"; using Fn = Fn_set_criteria; };
    ::System::Void set_criteria(::UnityEngine::Rendering::SortingCriteria a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_SET_CRITERIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::SortingCriteria, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_SET_CRITERIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::SortingSettings, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F173D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::SortingSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::SortingSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::SortingSettings a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F17490u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGSETTINGS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGSETTINGS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortingSettings) == 0x120, "SortingSettings size mismatch");
static_assert(offsetof(SortingSettings, m_WorldToCameraMatrix) == 0x0, "SortingSettings.m_WorldToCameraMatrix offset mismatch");
static_assert(offsetof(SortingSettings, m_CameraPosition) == 0x40, "SortingSettings.m_CameraPosition offset mismatch");
static_assert(offsetof(SortingSettings, m_CustomAxis) == 0x4C, "SortingSettings.m_CustomAxis offset mismatch");
static_assert(offsetof(SortingSettings, m_Criteria) == 0x58, "SortingSettings.m_Criteria offset mismatch");
static_assert(offsetof(SortingSettings, m_DistanceMetric) == 0x5C, "SortingSettings.m_DistanceMetric offset mismatch");
static_assert(offsetof(SortingSettings, m_PreviousVPMatrix) == 0x60, "SortingSettings.m_PreviousVPMatrix offset mismatch");
static_assert(offsetof(SortingSettings, m_NonJitteredVPMatrix) == 0xA0, "SortingSettings.m_NonJitteredVPMatrix offset mismatch");
static_assert(offsetof(SortingSettings, m_ProjMatrix) == 0xE0, "SortingSettings.m_ProjMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
