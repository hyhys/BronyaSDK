#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARHERTZ_OFFSET UNITYSDK_OFFSET(0x1E82B620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARHERTZ_OFFSET UNITYSDK_OFFSET(0x1E82B680)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E82B6D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E82B730)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARHERTZ_OFFSET UNITYSDK_OFFSET(0x1E82B780)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARHERTZ_OFFSET UNITYSDK_OFFSET(0x1E82B7E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E82B830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E82B890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E82B8E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTTORQUE_OFFSET UNITYSDK_OFFSET(0x1E82B980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2PREPAREWELDJOINT_OFFSET UNITYSDK_OFFSET(0x1E82B9B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WARMSTARTWELDJOINT_OFFSET UNITYSDK_OFFSET(0x1E82BEC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2SOLVEWELDJOINT_OFFSET UNITYSDK_OFFSET(0x1E82C230)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WeldJoints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38397u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_SetLinearHertz = 0x1E82B620u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_GetLinearHertz = 0x1E82B680u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_SetLinearDampingRatio = 0x1E82B6D0u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_GetLinearDampingRatio = 0x1E82B730u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_SetAngularHertz = 0x1E82B780u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_GetAngularHertz = 0x1E82B7E0u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_SetAngularDampingRatio = 0x1E82B830u;
    static constexpr ::std::uintptr_t kRva_b2WeldJoint_GetAngularDampingRatio = 0x1E82B890u;
    static constexpr ::std::uintptr_t kRva_b2GetWeldJointForce = 0x1E82B8E0u;
    static constexpr ::std::uintptr_t kRva_b2GetWeldJointTorque = 0x1E82B980u;
    static constexpr ::std::uintptr_t kRva_b2PrepareWeldJoint = 0x1E82B9B0u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartWeldJoint = 0x1E82BEC0u;
    static constexpr ::std::uintptr_t kRva_b2SolveWeldJoint = 0x1E82C230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WeldJoints_TypeDefinitionIndex = 38397u;
#pragma pack(push, 1)
class B2WeldJoints : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2WeldJoint_SetLinearHertz = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2WeldJoint_SetLinearHertz { static constexpr ::std::uintptr_t rva = 0x1E82B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_SetLinearHertz"; using Fn = Fn_b2WeldJoint_SetLinearHertz; };
    static ::System::Void b2WeldJoint_SetLinearHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARHERTZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARHERTZ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WeldJoint_GetLinearHertz = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2WeldJoint_GetLinearHertz { static constexpr ::std::uintptr_t rva = 0x1E82B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_GetLinearHertz"; using Fn = Fn_b2WeldJoint_GetLinearHertz; };
    static ::System::Single b2WeldJoint_GetLinearHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARHERTZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARHERTZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2WeldJoint_SetLinearDampingRatio = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2WeldJoint_SetLinearDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E82B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_SetLinearDampingRatio"; using Fn = Fn_b2WeldJoint_SetLinearDampingRatio; };
    static ::System::Void b2WeldJoint_SetLinearDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARDAMPINGRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETLINEARDAMPINGRATIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WeldJoint_GetLinearDampingRatio = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2WeldJoint_GetLinearDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E82B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_GetLinearDampingRatio"; using Fn = Fn_b2WeldJoint_GetLinearDampingRatio; };
    static ::System::Single b2WeldJoint_GetLinearDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARDAMPINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETLINEARDAMPINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2WeldJoint_SetAngularHertz = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2WeldJoint_SetAngularHertz { static constexpr ::std::uintptr_t rva = 0x1E82B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_SetAngularHertz"; using Fn = Fn_b2WeldJoint_SetAngularHertz; };
    static ::System::Void b2WeldJoint_SetAngularHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARHERTZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARHERTZ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WeldJoint_GetAngularHertz = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2WeldJoint_GetAngularHertz { static constexpr ::std::uintptr_t rva = 0x1E82B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_GetAngularHertz"; using Fn = Fn_b2WeldJoint_GetAngularHertz; };
    static ::System::Single b2WeldJoint_GetAngularHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARHERTZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARHERTZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2WeldJoint_SetAngularDampingRatio = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2WeldJoint_SetAngularDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E82B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_SetAngularDampingRatio"; using Fn = Fn_b2WeldJoint_SetAngularDampingRatio; };
    static ::System::Void b2WeldJoint_SetAngularDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARDAMPINGRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_SETANGULARDAMPINGRATIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WeldJoint_GetAngularDampingRatio = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2WeldJoint_GetAngularDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E82B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WeldJoint_GetAngularDampingRatio"; using Fn = Fn_b2WeldJoint_GetAngularDampingRatio; };
    static ::System::Single b2WeldJoint_GetAngularDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARDAMPINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WELDJOINT_GETANGULARDAMPINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetWeldJointForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetWeldJointForce { static constexpr ::std::uintptr_t rva = 0x1E82B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetWeldJointForce"; using Fn = Fn_b2GetWeldJointForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetWeldJointForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTFORCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetWeldJointTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetWeldJointTorque { static constexpr ::std::uintptr_t rva = 0x1E82B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetWeldJointTorque"; using Fn = Fn_b2GetWeldJointTorque; };
    static ::System::Single b2GetWeldJointTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2GETWELDJOINTTORQUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PrepareWeldJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareWeldJoint { static constexpr ::std::uintptr_t rva = 0x1E82B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareWeldJoint"; using Fn = Fn_b2PrepareWeldJoint; };
    static ::System::Void b2PrepareWeldJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2PREPAREWELDJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2PREPAREWELDJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WarmStartWeldJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartWeldJoint { static constexpr ::std::uintptr_t rva = 0x1E82BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartWeldJoint"; using Fn = Fn_b2WarmStartWeldJoint; };
    static ::System::Void b2WarmStartWeldJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WARMSTARTWELDJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2WARMSTARTWELDJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SolveWeldJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveWeldJoint { static constexpr ::std::uintptr_t rva = 0x1E82C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveWeldJoint"; using Fn = Fn_b2SolveWeldJoint; };
    static ::System::Void b2SolveWeldJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2SOLVEWELDJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WELDJOINTS_B2SOLVEWELDJOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WeldJoints) == 0x10, "B2WeldJoints size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
