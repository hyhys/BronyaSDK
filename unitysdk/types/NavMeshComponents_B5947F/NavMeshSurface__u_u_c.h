#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildSource.h"

#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E33BD40)
#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33BD80)
#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_APPENDMODIFIERVOLUMES_B_76_0_OFFSET UNITYSDK_OFFSET(0x1E33BD90)
#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_0_OFFSET UNITYSDK_OFFSET(0x1E33BDB0)
#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_1_OFFSET UNITYSDK_OFFSET(0x1E33BDD0)
#define UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_2_OFFSET UNITYSDK_OFFSET(0x1E33BE90)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshSurface__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_77_1 = 0xD60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_77_0 = 0xD68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_77_2 = 0xD70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_0 = 0xD80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E33BD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33BD80u;
    static constexpr ::std::uintptr_t kRva_m_AppendModifierVolumes_b_u_76_0 = 0x1E33BD90u;
    static constexpr ::std::uintptr_t kRva_m_CollectSources_b_u_77_0 = 0x1E33BDB0u;
    static constexpr ::std::uintptr_t kRva_m_CollectSources_b_u_77_1 = 0x1E33BDD0u;
    static constexpr ::std::uintptr_t kRva_m_CollectSources_b_u_77_2 = 0x1E33BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshSurface__u_u_c_TypeDefinitionIndex = 42988u;
#pragma pack(push, 1)
class NavMeshSurface__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_77_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_c_TypeDefinitionIndex, 0xD60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_77_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_c_TypeDefinitionIndex, 0xD68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_77_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_c_TypeDefinitionIndex, 0xD70u));
    }
    [[nodiscard]] static ::UnityEngine::AI::NavMeshSurface__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::AI::NavMeshSurface__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_c_TypeDefinitionIndex, 0xD78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_76_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_c_TypeDefinitionIndex, 0xD80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E33BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendModifierVolumes_b_u_76_0 = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshModifierVolume*, const ::MethodInfo*);
    struct Hook_m_AppendModifierVolumes_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0x1E33BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AppendModifierVolumes>b__76_0"; using Fn = Fn_m_AppendModifierVolumes_b_u_76_0; };
    ::System::Boolean m_AppendModifierVolumes_b_u_76_0(::UnityEngine::AI::NavMeshModifierVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_APPENDMODIFIERVOLUMES_B_76_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshModifierVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_APPENDMODIFIERVOLUMES_B_76_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectSources_b_u_77_0 = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshModifier*, const ::MethodInfo*);
    struct Hook_m_CollectSources_b_u_77_0 { static constexpr ::std::uintptr_t rva = 0x1E33BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectSources>b__77_0"; using Fn = Fn_m_CollectSources_b_u_77_0; };
    ::System::Boolean m_CollectSources_b_u_77_0(::UnityEngine::AI::NavMeshModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectSources_b_u_77_1 = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshBuildSource, const ::MethodInfo*);
    struct Hook_m_CollectSources_b_u_77_1 { static constexpr ::std::uintptr_t rva = 0x1E33BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectSources>b__77_1"; using Fn = Fn_m_CollectSources_b_u_77_1; };
    ::System::Boolean m_CollectSources_b_u_77_1(::UnityEngine::AI::NavMeshBuildSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshBuildSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectSources_b_u_77_2 = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshBuildSource, const ::MethodInfo*);
    struct Hook_m_CollectSources_b_u_77_2 { static constexpr ::std::uintptr_t rva = 0x1E33BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectSources>b__77_2"; using Fn = Fn_m_CollectSources_b_u_77_2; };
    ::System::Boolean m_CollectSources_b_u_77_2(::UnityEngine::AI::NavMeshBuildSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshBuildSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_U_U_C_COLLECTSOURCES_B_77_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshSurface__u_u_c) == 0x10, "NavMeshSurface__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
