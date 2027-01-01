#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_CAMERAROTATESCOPESHADERTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6D520)

namespace RPG::Client {
namespace offsets {
struct ModelUI3DModeConstraint__CameraRotateScopeShaderTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartYaw = 0x10u;
    static constexpr ::std::size_t kField_EndYaw = 0x14u;
    static constexpr ::std::size_t kField_AlphaTransition = 0x18u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x1Cu;
    static constexpr ::std::size_t kField_PointName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6D520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModelUI3DModeConstraint__CameraRotateScopeShaderTransition_TypeDefinitionIndex = 71661u;
#pragma pack(push, 1)
class ModelUI3DModeConstraint__CameraRotateScopeShaderTransition : public ::Il2CppObject {
public:
    ::System::Single StartYaw; // 0x10
    ::System::Single EndYaw; // 0x14
    ::System::Single AlphaTransition; // 0x18
    ::System::Single TransitionDuration; // 0x1C
    ::System::String* PointName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_CAMERAROTATESCOPESHADERTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_CAMERAROTATESCOPESHADERTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition) == 0x28, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition size mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition, StartYaw) == 0x10, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition.StartYaw offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition, EndYaw) == 0x14, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition.EndYaw offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition, AlphaTransition) == 0x18, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition.AlphaTransition offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition, TransitionDuration) == 0x1C, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition.TransitionDuration offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint__CameraRotateScopeShaderTransition, PointName) == 0x20, "ModelUI3DModeConstraint__CameraRotateScopeShaderTransition.PointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
