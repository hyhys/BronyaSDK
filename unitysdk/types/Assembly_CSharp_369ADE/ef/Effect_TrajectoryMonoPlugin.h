#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_TrajectoryBehavior__Axis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0CDCB0)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0CD200)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0CD290)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD2A0)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD350)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD470)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD520)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD640)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD6F0)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD810)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD920)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CDA40)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CDAD0)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_REGENERATETRAJECTORY_OFFSET UNITYSDK_OFFSET(0xE0CDB60)
#define RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0CDC60)

namespace RPG::Client {
namespace offsets {
struct Effect_TrajectoryMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73754u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trajectory = 0x30u;
    static constexpr ::std::size_t kField_TrajectoryOrder = 0x38u;
    static constexpr ::std::size_t kField_RandomRadius = 0x3Cu;
    static constexpr ::std::size_t kField_RandomRadiusAttenuation = 0x40u;
    static constexpr ::std::size_t kField_RandomAxis = 0x44u;
    static constexpr ::std::size_t kField_Renderer = 0x48u;
    static constexpr ::std::size_t kField_RendererResolution = 0x50u;
    static constexpr ::std::size_t kField_RendererUpdatePerFrame = 0x54u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0CDCB0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE0CD200u;
    static constexpr ::std::uintptr_t kRva_set_Behavior = 0xE0CD290u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xE0CD2A0u;
    static constexpr ::std::uintptr_t kRva_set_StartPosition = 0xE0CD350u;
    static constexpr ::std::uintptr_t kRva_get_EndPosition = 0xE0CD470u;
    static constexpr ::std::uintptr_t kRva_set_EndPosition = 0xE0CD520u;
    static constexpr ::std::uintptr_t kRva_get_StartDirection = 0xE0CD640u;
    static constexpr ::std::uintptr_t kRva_set_StartDirection = 0xE0CD6F0u;
    static constexpr ::std::uintptr_t kRva_get_EndDirection = 0xE0CD810u;
    static constexpr ::std::uintptr_t kRva_set_EndDirection = 0xE0CD920u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0xE0CDA40u;
    static constexpr ::std::uintptr_t kRva_GetDirection = 0xE0CDAD0u;
    static constexpr ::std::uintptr_t kRva_RegenerateTrajectory = 0xE0CDB60u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0CDC60u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TrajectoryMonoPlugin_TypeDefinitionIndex = 73754u;
#pragma pack(push, 1)
class Effect_TrajectoryMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::BezierCurve* Trajectory; // 0x30
    ::System::Int32 TrajectoryOrder; // 0x38
    ::System::Single RandomRadius; // 0x3C
    ::System::Single RandomRadiusAttenuation; // 0x40
    ::RPG::Client::Effect_TrajectoryBehavior__Axis RandomAxis; // 0x44
    ::UnityEngine::LineRenderer* Renderer; // 0x48
    ::System::Int32 RendererResolution; // 0x50
    ::System::Boolean RendererUpdatePerFrame; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::Effect_TrajectoryBehavior* KADDKEGNCHE; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0CDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::Effect_TrajectoryBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE0CD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::Effect_TrajectoryBehavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_TrajectoryBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Behavior = ::System::Void (*)(void*, ::RPG::Client::Effect_TrajectoryBehavior*, const ::MethodInfo*);
    struct Hook_set_Behavior { static constexpr ::std::uintptr_t rva = 0xE0CD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Behavior"; using Fn = Fn_set_Behavior; };
    ::System::Void set_Behavior(::RPG::Client::Effect_TrajectoryBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_BEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_TrajectoryBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_BEHAVIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xE0CD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::UnityEngine::Vector3 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPosition { static constexpr ::std::uintptr_t rva = 0xE0CD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPosition"; using Fn = Fn_set_StartPosition; };
    ::System::Void set_StartPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPosition { static constexpr ::std::uintptr_t rva = 0xE0CD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPosition"; using Fn = Fn_get_EndPosition; };
    ::UnityEngine::Vector3 get_EndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPosition { static constexpr ::std::uintptr_t rva = 0xE0CD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPosition"; using Fn = Fn_set_EndPosition; };
    ::System::Void set_EndPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartDirection { static constexpr ::std::uintptr_t rva = 0xE0CD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartDirection"; using Fn = Fn_get_StartDirection; };
    ::UnityEngine::Vector3 get_StartDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_STARTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartDirection { static constexpr ::std::uintptr_t rva = 0xE0CD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartDirection"; using Fn = Fn_set_StartDirection; };
    ::System::Void set_StartDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_STARTDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDirection { static constexpr ::std::uintptr_t rva = 0xE0CD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDirection"; using Fn = Fn_get_EndDirection; };
    ::UnityEngine::Vector3 get_EndDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GET_ENDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndDirection { static constexpr ::std::uintptr_t rva = 0xE0CD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndDirection"; using Fn = Fn_set_EndDirection; };
    ::System::Void set_EndDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_SET_ENDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0xE0CDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDirection = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDirection { static constexpr ::std::uintptr_t rva = 0xE0CDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirection"; using Fn = Fn_GetDirection; };
    ::UnityEngine::Vector3 GetDirection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegenerateTrajectory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegenerateTrajectory { static constexpr ::std::uintptr_t rva = 0xE0CDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegenerateTrajectory"; using Fn = Fn_RegenerateTrajectory; };
    ::System::Void RegenerateTrajectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_REGENERATETRAJECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_REGENERATETRAJECTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0CDC60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TrajectoryMonoPlugin) == 0x60, "Effect_TrajectoryMonoPlugin size mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, Trajectory) == 0x30, "Effect_TrajectoryMonoPlugin.Trajectory offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, TrajectoryOrder) == 0x38, "Effect_TrajectoryMonoPlugin.TrajectoryOrder offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, RandomRadius) == 0x3C, "Effect_TrajectoryMonoPlugin.RandomRadius offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, RandomRadiusAttenuation) == 0x40, "Effect_TrajectoryMonoPlugin.RandomRadiusAttenuation offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, RandomAxis) == 0x44, "Effect_TrajectoryMonoPlugin.RandomAxis offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, Renderer) == 0x48, "Effect_TrajectoryMonoPlugin.Renderer offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, RendererResolution) == 0x50, "Effect_TrajectoryMonoPlugin.RendererResolution offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, RendererUpdatePerFrame) == 0x54, "Effect_TrajectoryMonoPlugin.RendererUpdatePerFrame offset mismatch");
static_assert(offsetof(Effect_TrajectoryMonoPlugin, KADDKEGNCHE) == 0x58, "Effect_TrajectoryMonoPlugin.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
