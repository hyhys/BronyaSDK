#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x3F06EB0)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_AREA_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x3F06EC0)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x3F06ED0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuildMarkup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideArea = 0x0u;
    static constexpr ::std::size_t kField_m_Area = 0x4u;
    static constexpr ::std::size_t kField_m_IgnoreFromBuild = 0x8u;
    static constexpr ::std::size_t kField_m_InstanceID = 0xCu;
    static constexpr ::std::uintptr_t kRva_set_overrideArea = 0x3F06EB0u;
    static constexpr ::std::uintptr_t kRva_set_area = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_set_ignoreFromBuild = 0x3F06EC0u;
    static constexpr ::std::uintptr_t kRva_set_root = 0x3F06ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshBuildMarkup_TypeDefinitionIndex = 5681u;
#pragma pack(push, 1)
struct NavMeshBuildMarkup {
    ::System::Int32 m_OverrideArea; // 0x0
    ::System::Int32 m_Area; // 0x4
    ::System::Int32 m_IgnoreFromBuild; // 0x8
    ::System::Int32 m_InstanceID; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_overrideArea = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideArea { static constexpr ::std::uintptr_t rva = 0x3F06EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideArea"; using Fn = Fn_set_overrideArea; };
    ::System::Void set_overrideArea(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ignoreFromBuild = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreFromBuild { static constexpr ::std::uintptr_t rva = 0x3F06EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreFromBuild"; using Fn = Fn_set_ignoreFromBuild; };
    ::System::Void set_ignoreFromBuild(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_IGNOREFROMBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_IGNOREFROMBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_root = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_root { static constexpr ::std::uintptr_t rva = 0x3F06ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_root"; using Fn = Fn_set_root; };
    ::System::Void set_root(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_ROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_ROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshBuildMarkup) == 0x10, "NavMeshBuildMarkup size mismatch");
static_assert(offsetof(NavMeshBuildMarkup, m_OverrideArea) == 0x0, "NavMeshBuildMarkup.m_OverrideArea offset mismatch");
static_assert(offsetof(NavMeshBuildMarkup, m_Area) == 0x4, "NavMeshBuildMarkup.m_Area offset mismatch");
static_assert(offsetof(NavMeshBuildMarkup, m_IgnoreFromBuild) == 0x8, "NavMeshBuildMarkup.m_IgnoreFromBuild offset mismatch");
static_assert(offsetof(NavMeshBuildMarkup, m_InstanceID) == 0xC, "NavMeshBuildMarkup.m_InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
