#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E338A10)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E338A90)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1E3386B0)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x1E3386D0)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x1E3386E0)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x1E338700)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_AREA_OFFSET UNITYSDK_OFFSET(0x1E338710)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_AREA_OFFSET UNITYSDK_OFFSET(0x1E338720)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_ACTIVEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E338730)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E338790)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E3388E0)
#define UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_AFFECTSAGENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E338970)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshModifierVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42984u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Size = 0x18u;
    static constexpr ::std::size_t kField_m_Center = 0x24u;
    static constexpr ::std::size_t kField_m_Area = 0x30u;
    static constexpr ::std::size_t kField_m_AffectedAgents = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_NavMeshModifiers = 0xD30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E338A10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E338A90u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x1E3386B0u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x1E3386D0u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x1E3386E0u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x1E338700u;
    static constexpr ::std::uintptr_t kRva_get_area = 0x1E338710u;
    static constexpr ::std::uintptr_t kRva_set_area = 0x1E338720u;
    static constexpr ::std::uintptr_t kRva_get_activeModifiers = 0x1E338730u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1E338790u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1E3388E0u;
    static constexpr ::std::uintptr_t kRva_AffectsAgentType = 0x1E338970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshModifierVolume_TypeDefinitionIndex = 42984u;
#pragma pack(push, 1)
class NavMeshModifierVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 m_Size; // 0x18
    ::UnityEngine::Vector3 m_Center; // 0x24
    ::System::Int32 m_Area; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::System::Int32>* m_AffectedAgents; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshModifierVolume*>** StaticGet_s_NavMeshModifiers() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshModifierVolume*>**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshModifierVolume_TypeDefinitionIndex, 0xD30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E338A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E338A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x1E3386B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x1E3386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x1E3386E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x1E338700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_area = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_area { static constexpr ::std::uintptr_t rva = 0x1E338710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_area"; using Fn = Fn_get_area; };
    ::System::Int32 get_area(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_AREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_AREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0x1E338720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeModifiers = ::Il2CppList<::UnityEngine::AI::NavMeshModifierVolume*>* (*)(const ::MethodInfo*);
    struct Hook_get_activeModifiers { static constexpr ::std::uintptr_t rva = 0x1E338730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeModifiers"; using Fn = Fn_get_activeModifiers; };
    static ::Il2CppList<::UnityEngine::AI::NavMeshModifierVolume*>* get_activeModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_ACTIVEMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshModifierVolume*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_GET_ACTIVEMODIFIERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1E338790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1E3388E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AffectsAgentType = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AffectsAgentType { static constexpr ::std::uintptr_t rva = 0x1E338970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AffectsAgentType"; using Fn = Fn_AffectsAgentType; };
    ::System::Boolean AffectsAgentType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_AFFECTSAGENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHMODIFIERVOLUME_AFFECTSAGENTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshModifierVolume) == 0x40, "NavMeshModifierVolume size mismatch");
static_assert(offsetof(NavMeshModifierVolume, m_Size) == 0x18, "NavMeshModifierVolume.m_Size offset mismatch");
static_assert(offsetof(NavMeshModifierVolume, m_Center) == 0x24, "NavMeshModifierVolume.m_Center offset mismatch");
static_assert(offsetof(NavMeshModifierVolume, m_Area) == 0x30, "NavMeshModifierVolume.m_Area offset mismatch");
static_assert(offsetof(NavMeshModifierVolume, m_AffectedAgents) == 0x38, "NavMeshModifierVolume.m_AffectedAgents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
