#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_AI_NAVMESHMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3385E0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E338650)
#define UNITYENGINE_AI_NAVMESHMODIFIER_GET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x1E3382A0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_SET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x1E3382B0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_GET_AREA_OFFSET UNITYSDK_OFFSET(0x1E3382C0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_SET_AREA_OFFSET UNITYSDK_OFFSET(0x1E3382D0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_GET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x1E3382E0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_SET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x1E3382F0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_GET_ACTIVEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E338300)
#define UNITYENGINE_AI_NAVMESHMODIFIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E338360)
#define UNITYENGINE_AI_NAVMESHMODIFIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E3384B0)
#define UNITYENGINE_AI_NAVMESHMODIFIER_AFFECTSAGENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E338540)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideArea = 0x18u;
    static constexpr ::std::size_t kField_m_Area = 0x1Cu;
    static constexpr ::std::size_t kField_m_IgnoreFromBuild = 0x20u;
    static constexpr ::std::size_t kField_m_AffectedAgents = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_NavMeshModifiers = 0xD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3385E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E338650u;
    static constexpr ::std::uintptr_t kRva_get_overrideArea = 0x1E3382A0u;
    static constexpr ::std::uintptr_t kRva_set_overrideArea = 0x1E3382B0u;
    static constexpr ::std::uintptr_t kRva_get_area = 0x1E3382C0u;
    static constexpr ::std::uintptr_t kRva_set_area = 0x1E3382D0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreFromBuild = 0x1E3382E0u;
    static constexpr ::std::uintptr_t kRva_set_ignoreFromBuild = 0x1E3382F0u;
    static constexpr ::std::uintptr_t kRva_get_activeModifiers = 0x1E338300u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1E338360u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1E3384B0u;
    static constexpr ::std::uintptr_t kRva_AffectsAgentType = 0x1E338540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshModifier_TypeDefinitionIndex = 42983u;
#pragma pack(push, 1)
class NavMeshModifier : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_OverrideArea; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_Area; // 0x1C
    ::System::Boolean m_IgnoreFromBuild; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::System::Int32>* m_AffectedAgents; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshModifier*>** StaticGet_s_NavMeshModifiers() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshModifier*>**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshModifier_TypeDefinitionIndex, 0xD20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3385E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E338650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_overrideArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideArea { static constexpr ::std::uintptr_t rva = 0x1E3382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideArea"; using Fn = Fn_get_overrideArea; };
    ::System::Boolean get_overrideArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_GET_OVERRIDEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_GET_OVERRIDEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideArea = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideArea { static constexpr ::std::uintptr_t rva = 0x1E3382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideArea"; using Fn = Fn_set_overrideArea; };
    ::System::Void set_overrideArea(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_SET_OVERRIDEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_SET_OVERRIDEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_area = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_area { static constexpr ::std::uintptr_t rva = 0x1E3382C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_area"; using Fn = Fn_get_area; };
    ::System::Int32 get_area(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_GET_AREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_GET_AREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0x1E3382D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreFromBuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreFromBuild { static constexpr ::std::uintptr_t rva = 0x1E3382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreFromBuild"; using Fn = Fn_get_ignoreFromBuild; };
    ::System::Boolean get_ignoreFromBuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_GET_IGNOREFROMBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_GET_IGNOREFROMBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreFromBuild = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreFromBuild { static constexpr ::std::uintptr_t rva = 0x1E3382F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreFromBuild"; using Fn = Fn_set_ignoreFromBuild; };
    ::System::Void set_ignoreFromBuild(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_SET_IGNOREFROMBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_SET_IGNOREFROMBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeModifiers = ::Il2CppList<::UnityEngine::AI::NavMeshModifier*>* (*)(const ::MethodInfo*);
    struct Hook_get_activeModifiers { static constexpr ::std::uintptr_t rva = 0x1E338300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeModifiers"; using Fn = Fn_get_activeModifiers; };
    static ::Il2CppList<::UnityEngine::AI::NavMeshModifier*>* get_activeModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_GET_ACTIVEMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshModifier*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_GET_ACTIVEMODIFIERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1E338360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1E3384B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AffectsAgentType = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AffectsAgentType { static constexpr ::std::uintptr_t rva = 0x1E338540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AffectsAgentType"; using Fn = Fn_AffectsAgentType; };
    ::System::Boolean AffectsAgentType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIER_AFFECTSAGENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIER_AFFECTSAGENTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshModifier) == 0x30, "NavMeshModifier size mismatch");
static_assert(offsetof(NavMeshModifier, m_OverrideArea) == 0x18, "NavMeshModifier.m_OverrideArea offset mismatch");
static_assert(offsetof(NavMeshModifier, m_Area) == 0x1C, "NavMeshModifier.m_Area offset mismatch");
static_assert(offsetof(NavMeshModifier, m_IgnoreFromBuild) == 0x20, "NavMeshModifier.m_IgnoreFromBuild offset mismatch");
static_assert(offsetof(NavMeshModifier, m_AffectedAgents) == 0x28, "NavMeshModifier.m_AffectedAgents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
