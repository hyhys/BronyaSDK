#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D0040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2DESTROYGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D0180)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDCONTACTTOGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D02F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVECONTACTFROMGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D0C60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ASSIGNJOINTCOLOR_OFFSET UNITYSDK_OFFSET(0x1E7D0DE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEJOINTINGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D10B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDJOINTTOGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D1470)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVEJOINTFROMGRAPH_OFFSET UNITYSDK_OFFSET(0x1E7D16E0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ConstraintGraphs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2CreateGraph = 0x1E7D0040u;
    static constexpr ::std::uintptr_t kRva_b2DestroyGraph = 0x1E7D0180u;
    static constexpr ::std::uintptr_t kRva_b2AddContactToGraph = 0x1E7D02F0u;
    static constexpr ::std::uintptr_t kRva_b2RemoveContactFromGraph = 0x1E7D0C60u;
    static constexpr ::std::uintptr_t kRva_b2AssignJointColor = 0x1E7D0DE0u;
    static constexpr ::std::uintptr_t kRva_b2CreateJointInGraph = 0x1E7D10B0u;
    static constexpr ::std::uintptr_t kRva_b2AddJointToGraph = 0x1E7D1470u;
    static constexpr ::std::uintptr_t kRva_b2RemoveJointFromGraph = 0x1E7D16E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ConstraintGraphs_TypeDefinitionIndex = 38204u;
#pragma pack(push, 1)
class B2ConstraintGraphs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2CreateGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateGraph { static constexpr ::std::uintptr_t rva = 0x1E7D0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateGraph"; using Fn = Fn_b2CreateGraph; };
    static ::System::Void b2CreateGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEGRAPH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, const ::MethodInfo*);
    struct Hook_b2DestroyGraph { static constexpr ::std::uintptr_t rva = 0x1E7D0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyGraph"; using Fn = Fn_b2DestroyGraph; };
    static ::System::Void b2DestroyGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2DESTROYGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2DESTROYGRAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AddContactToGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*);
    struct Hook_b2AddContactToGraph { static constexpr ::std::uintptr_t rva = 0x1E7D02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddContactToGraph"; using Fn = Fn_b2AddContactToGraph; };
    static ::System::Void b2AddContactToGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDCONTACTTOGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDCONTACTTOGRAPH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RemoveContactFromGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RemoveContactFromGraph { static constexpr ::std::uintptr_t rva = 0x1E7D0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveContactFromGraph"; using Fn = Fn_b2RemoveContactFromGraph; };
    static ::System::Void b2RemoveContactFromGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVECONTACTFROMGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVECONTACTFROMGRAPH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2AssignJointColor = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2AssignJointColor { static constexpr ::std::uintptr_t rva = 0x1E7D0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AssignJointColor"; using Fn = Fn_b2AssignJointColor; };
    static ::System::Int32 b2AssignJointColor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ASSIGNJOINTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ASSIGNJOINTCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2CreateJointInGraph = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim** (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2CreateJointInGraph { static constexpr ::std::uintptr_t rva = 0x1E7D10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateJointInGraph"; using Fn = Fn_b2CreateJointInGraph; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim** b2CreateJointInGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEJOINTINGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim** (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2CREATEJOINTINGRAPH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AddJointToGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2AddJointToGraph { static constexpr ::std::uintptr_t rva = 0x1E7D1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddJointToGraph"; using Fn = Fn_b2AddJointToGraph; };
    static ::System::Void b2AddJointToGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDJOINTTOGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2ADDJOINTTOGRAPH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RemoveJointFromGraph = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RemoveJointFromGraph { static constexpr ::std::uintptr_t rva = 0x1E7D16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveJointFromGraph"; using Fn = Fn_b2RemoveJointFromGraph; };
    static ::System::Void b2RemoveJointFromGraph(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVEJOINTFROMGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTRAINTGRAPHS_B2REMOVEJOINTFROMGRAPH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ConstraintGraphs) == 0x10, "B2ConstraintGraphs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
