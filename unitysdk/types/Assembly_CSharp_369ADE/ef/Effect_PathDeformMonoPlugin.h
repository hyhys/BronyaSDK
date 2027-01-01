#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_EFFECT_PATHDEFORMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BB1A0)

namespace RPG::Client {
namespace offsets {
struct Effect_PathDeformMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73719u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceMesh = 0x30u;
    static constexpr ::std::size_t kField_InstanceMat = 0x38u;
    static constexpr ::std::size_t kField_InstanceNum = 0x40u;
    static constexpr ::std::size_t kField_AxisAlignBound = 0x44u;
    static constexpr ::std::size_t kField_BoundDebug = 0x5Cu;
    static constexpr ::std::size_t kField_DebugMode = 0x5Du;
    static constexpr ::std::size_t kField_MatrixList = 0x60u;
    static constexpr ::std::size_t kField_IsKeyMatProperty = 0x68u;
    static constexpr ::std::size_t kField_StartAt = 0x6Cu;
    static constexpr ::std::size_t kField_EndAt = 0x70u;
    static constexpr ::std::size_t kField_TwistScale = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PathDeformMonoPlugin_TypeDefinitionIndex = 73719u;
#pragma pack(push, 1)
class Effect_PathDeformMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* InstanceMesh; // 0x30
    ::UnityEngine::Material* InstanceMat; // 0x38
    ::System::UInt32 InstanceNum; // 0x40
    ::UnityEngine::Bounds AxisAlignBound; // 0x44
    ::System::Boolean BoundDebug; // 0x5C
    ::System::Boolean DebugMode; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::Il2CppList<::UnityEngine::Matrix4x4>* MatrixList; // 0x60
    ::System::Boolean IsKeyMatProperty; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single StartAt; // 0x6C
    ::System::Single EndAt; // 0x70
    ::System::Single TwistScale; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PathDeformMonoPlugin) == 0x78, "Effect_PathDeformMonoPlugin size mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, InstanceMesh) == 0x30, "Effect_PathDeformMonoPlugin.InstanceMesh offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, InstanceMat) == 0x38, "Effect_PathDeformMonoPlugin.InstanceMat offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, InstanceNum) == 0x40, "Effect_PathDeformMonoPlugin.InstanceNum offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, AxisAlignBound) == 0x44, "Effect_PathDeformMonoPlugin.AxisAlignBound offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, BoundDebug) == 0x5C, "Effect_PathDeformMonoPlugin.BoundDebug offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, DebugMode) == 0x5D, "Effect_PathDeformMonoPlugin.DebugMode offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, MatrixList) == 0x60, "Effect_PathDeformMonoPlugin.MatrixList offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, IsKeyMatProperty) == 0x68, "Effect_PathDeformMonoPlugin.IsKeyMatProperty offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, StartAt) == 0x6C, "Effect_PathDeformMonoPlugin.StartAt offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, EndAt) == 0x70, "Effect_PathDeformMonoPlugin.EndAt offset mismatch");
static_assert(offsetof(Effect_PathDeformMonoPlugin, TwistScale) == 0x74, "Effect_PathDeformMonoPlugin.TwistScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
