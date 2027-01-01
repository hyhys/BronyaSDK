#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyStateW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2FloatW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2RotW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2W.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPAREOVERFLOWCONTACTS_OFFSET UNITYSDK_OFFSET(0x1E7D1970)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTOVERFLOWCONTACTS_OFFSET UNITYSDK_OFFSET(0x1E7D2460)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVEOVERFLOWCONTACTS_OFFSET UNITYSDK_OFFSET(0x1E7D2C80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYOVERFLOWRESTITUTION_OFFSET UNITYSDK_OFFSET(0x1E7D3B30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREOVERFLOWIMPULSES_OFFSET UNITYSDK_OFFSET(0x1E7D4400)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET UNITYSDK_OFFSET(0x1E7D4AB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET UNITYSDK_OFFSET(0x1E7D4B50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET UNITYSDK_OFFSET(0x1E7D4BF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET UNITYSDK_OFFSET(0x1E7D4C90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET UNITYSDK_OFFSET(0x1E7D4D70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET UNITYSDK_OFFSET(0x1E7D4E60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET UNITYSDK_OFFSET(0x1E7D4F00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET UNITYSDK_OFFSET(0x1E7D4FA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET UNITYSDK_OFFSET(0x1E7D5150)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET UNITYSDK_OFFSET(0x1E7D55B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET UNITYSDK_OFFSET(0x1E7D5850)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET UNITYSDK_OFFSET(0x1E7D5AF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET UNITYSDK_OFFSET(0x1E7D5D40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ZEROW_OFFSET UNITYSDK_OFFSET(0x1E7D5E80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SPLATW_OFFSET UNITYSDK_OFFSET(0x1E7D5EB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5EC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5EE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5F00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5F20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5F40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5F60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5F80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D5FA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D6040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D60F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D6110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D6130)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET_2 UNITYSDK_OFFSET(0x1E7D6170)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2DOTW_OFFSET UNITYSDK_OFFSET(0x1E7D61E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2CROSSW_OFFSET UNITYSDK_OFFSET(0x1E7D6200)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ROTATEVECTORW_OFFSET UNITYSDK_OFFSET(0x1E7D6220)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GETCONTACTCONSTRAINTSIMDBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E7D6250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GATHERBODIES_OFFSET UNITYSDK_OFFSET(0x1E7D6260)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SCATTERBODIES_OFFSET UNITYSDK_OFFSET(0x1E7D6770)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPARECONTACTSTASK_OFFSET UNITYSDK_OFFSET(0x1E7D6990)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTCONTACTSTASK_OFFSET UNITYSDK_OFFSET(0x1E7D9F20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVECONTACTSTASK_OFFSET UNITYSDK_OFFSET(0x1E7DA510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYRESTITUTIONTASK_OFFSET UNITYSDK_OFFSET(0x1E7DB470)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREIMPULSESTASK_OFFSET UNITYSDK_OFFSET(0x1E7DBCF0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactSolvers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2PrepareOverflowContacts = 0x1E7D1970u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartOverflowContacts = 0x1E7D2460u;
    static constexpr ::std::uintptr_t kRva_b2SolveOverflowContacts = 0x1E7D2C80u;
    static constexpr ::std::uintptr_t kRva_b2ApplyOverflowRestitution = 0x1E7D3B30u;
    static constexpr ::std::uintptr_t kRva_b2StoreOverflowImpulses = 0x1E7D4400u;
    static constexpr ::std::uintptr_t kRva_b2AddW = 0x1E7D4AB0u;
    static constexpr ::std::uintptr_t kRva_b2SubW = 0x1E7D4B50u;
    static constexpr ::std::uintptr_t kRva_b2MulW = 0x1E7D4BF0u;
    static constexpr ::std::uintptr_t kRva_b2MulAddW = 0x1E7D4C90u;
    static constexpr ::std::uintptr_t kRva_b2MulSubW = 0x1E7D4D70u;
    static constexpr ::std::uintptr_t kRva_b2MinW = 0x1E7D4E60u;
    static constexpr ::std::uintptr_t kRva_b2MaxW = 0x1E7D4F00u;
    static constexpr ::std::uintptr_t kRva_b2SymClampW = 0x1E7D4FA0u;
    static constexpr ::std::uintptr_t kRva_b2OrW = 0x1E7D5150u;
    static constexpr ::std::uintptr_t kRva_b2GreaterThanW = 0x1E7D55B0u;
    static constexpr ::std::uintptr_t kRva_b2EqualsW = 0x1E7D5850u;
    static constexpr ::std::uintptr_t kRva_b2BlendW = 0x1E7D5AF0u;
    static constexpr ::std::uintptr_t kRva_b2AllZeroW = 0x1E7D5D40u;
    static constexpr ::std::uintptr_t kRva_b2ZeroW = 0x1E7D5E80u;
    static constexpr ::std::uintptr_t kRva_b2SplatW = 0x1E7D5EB0u;
    static constexpr ::std::uintptr_t kRva_b2AddW_2 = 0x1E7D5EC0u;
    static constexpr ::std::uintptr_t kRva_b2SubW_2 = 0x1E7D5EE0u;
    static constexpr ::std::uintptr_t kRva_b2MulW_2 = 0x1E7D5F00u;
    static constexpr ::std::uintptr_t kRva_b2MulAddW_2 = 0x1E7D5F20u;
    static constexpr ::std::uintptr_t kRva_b2MulSubW_2 = 0x1E7D5F40u;
    static constexpr ::std::uintptr_t kRva_b2MinW_2 = 0x1E7D5F60u;
    static constexpr ::std::uintptr_t kRva_b2MaxW_2 = 0x1E7D5F80u;
    static constexpr ::std::uintptr_t kRva_b2SymClampW_2 = 0x1E7D5FA0u;
    static constexpr ::std::uintptr_t kRva_b2OrW_2 = 0x1E7D6040u;
    static constexpr ::std::uintptr_t kRva_b2GreaterThanW_2 = 0x1E7D60F0u;
    static constexpr ::std::uintptr_t kRva_b2EqualsW_2 = 0x1E7D6110u;
    static constexpr ::std::uintptr_t kRva_b2AllZeroW_2 = 0x1E7D6130u;
    static constexpr ::std::uintptr_t kRva_b2BlendW_2 = 0x1E7D6170u;
    static constexpr ::std::uintptr_t kRva_b2DotW = 0x1E7D61E0u;
    static constexpr ::std::uintptr_t kRva_b2CrossW = 0x1E7D6200u;
    static constexpr ::std::uintptr_t kRva_b2RotateVectorW = 0x1E7D6220u;
    static constexpr ::std::uintptr_t kRva_b2GetContactConstraintSIMDByteCount = 0x1E7D6250u;
    static constexpr ::std::uintptr_t kRva_b2GatherBodies = 0x1E7D6260u;
    static constexpr ::std::uintptr_t kRva_b2ScatterBodies = 0x1E7D6770u;
    static constexpr ::std::uintptr_t kRva_b2PrepareContactsTask = 0x1E7D6990u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartContactsTask = 0x1E7D9F20u;
    static constexpr ::std::uintptr_t kRva_b2SolveContactsTask = 0x1E7DA510u;
    static constexpr ::std::uintptr_t kRva_b2ApplyRestitutionTask = 0x1E7DB470u;
    static constexpr ::std::uintptr_t kRva_b2StoreImpulsesTask = 0x1E7DBCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactSolvers_TypeDefinitionIndex = 38220u;
#pragma pack(push, 1)
class B2ContactSolvers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2PrepareOverflowContacts = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareOverflowContacts { static constexpr ::std::uintptr_t rva = 0x1E7D1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareOverflowContacts"; using Fn = Fn_b2PrepareOverflowContacts; };
    static ::System::Void b2PrepareOverflowContacts(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPAREOVERFLOWCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPAREOVERFLOWCONTACTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2WarmStartOverflowContacts = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartOverflowContacts { static constexpr ::std::uintptr_t rva = 0x1E7D2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartOverflowContacts"; using Fn = Fn_b2WarmStartOverflowContacts; };
    static ::System::Void b2WarmStartOverflowContacts(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTOVERFLOWCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTOVERFLOWCONTACTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2SolveOverflowContacts = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveOverflowContacts { static constexpr ::std::uintptr_t rva = 0x1E7D2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveOverflowContacts"; using Fn = Fn_b2SolveOverflowContacts; };
    static ::System::Void b2SolveOverflowContacts(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVEOVERFLOWCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVEOVERFLOWCONTACTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ApplyOverflowRestitution = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2ApplyOverflowRestitution { static constexpr ::std::uintptr_t rva = 0x1E7D3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ApplyOverflowRestitution"; using Fn = Fn_b2ApplyOverflowRestitution; };
    static ::System::Void b2ApplyOverflowRestitution(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYOVERFLOWRESTITUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYOVERFLOWRESTITUTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2StoreOverflowImpulses = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2StoreOverflowImpulses { static constexpr ::std::uintptr_t rva = 0x1E7D4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreOverflowImpulses"; using Fn = Fn_b2StoreOverflowImpulses; };
    static ::System::Void b2StoreOverflowImpulses(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREOVERFLOWIMPULSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREOVERFLOWIMPULSES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AddW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2AddW { static constexpr ::std::uintptr_t rva = 0x1E7D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddW"; using Fn = Fn_b2AddW; };
    static ::Il2CppObject* b2AddW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SubW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2SubW { static constexpr ::std::uintptr_t rva = 0x1E7D4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SubW"; using Fn = Fn_b2SubW; };
    static ::Il2CppObject* b2SubW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2MulW { static constexpr ::std::uintptr_t rva = 0x1E7D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulW"; using Fn = Fn_b2MulW; };
    static ::Il2CppObject* b2MulW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulAddW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2MulAddW { static constexpr ::std::uintptr_t rva = 0x1E7D4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulAddW"; using Fn = Fn_b2MulAddW; };
    static ::Il2CppObject* b2MulAddW(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MulSubW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2MulSubW { static constexpr ::std::uintptr_t rva = 0x1E7D4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulSubW"; using Fn = Fn_b2MulSubW; };
    static ::Il2CppObject* b2MulSubW(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MinW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2MinW { static constexpr ::std::uintptr_t rva = 0x1E7D4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MinW"; using Fn = Fn_b2MinW; };
    static ::Il2CppObject* b2MinW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MaxW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2MaxW { static constexpr ::std::uintptr_t rva = 0x1E7D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MaxW"; using Fn = Fn_b2MaxW; };
    static ::Il2CppObject* b2MaxW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SymClampW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2SymClampW { static constexpr ::std::uintptr_t rva = 0x1E7D4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SymClampW"; using Fn = Fn_b2SymClampW; };
    static ::Il2CppObject* b2SymClampW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2OrW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2OrW { static constexpr ::std::uintptr_t rva = 0x1E7D5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2OrW"; using Fn = Fn_b2OrW; };
    static ::Il2CppObject* b2OrW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GreaterThanW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2GreaterThanW { static constexpr ::std::uintptr_t rva = 0x1E7D55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GreaterThanW"; using Fn = Fn_b2GreaterThanW; };
    static ::Il2CppObject* b2GreaterThanW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2EqualsW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2EqualsW { static constexpr ::std::uintptr_t rva = 0x1E7D5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2EqualsW"; using Fn = Fn_b2EqualsW; };
    static ::Il2CppObject* b2EqualsW(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2BlendW = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2BlendW { static constexpr ::std::uintptr_t rva = 0x1E7D5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BlendW"; using Fn = Fn_b2BlendW; };
    static ::Il2CppObject* b2BlendW(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2AllZeroW = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2AllZeroW { static constexpr ::std::uintptr_t rva = 0x1E7D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AllZeroW"; using Fn = Fn_b2AllZeroW; };
    static ::System::Boolean b2AllZeroW(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ZeroW = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(const ::MethodInfo*);
    struct Hook_b2ZeroW { static constexpr ::std::uintptr_t rva = 0x1E7D5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ZeroW"; using Fn = Fn_b2ZeroW; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2ZeroW(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ZEROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ZEROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2SplatW = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2SplatW { static constexpr ::std::uintptr_t rva = 0x1E7D5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SplatW"; using Fn = Fn_b2SplatW; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2SplatW(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SPLATW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SPLATW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AddW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2AddW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddW"; using Fn = Fn_b2AddW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2AddW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ADDW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SubW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2SubW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SubW"; using Fn = Fn_b2SubW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2SubW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SUBW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2MulW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulW"; using Fn = Fn_b2MulW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2MulW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulAddW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2MulAddW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulAddW"; using Fn = Fn_b2MulAddW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2MulAddW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULADDW_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MulSubW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2MulSubW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulSubW"; using Fn = Fn_b2MulSubW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2MulSubW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MULSUBW_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MinW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2MinW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MinW"; using Fn = Fn_b2MinW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2MinW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MINW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MaxW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2MaxW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MaxW"; using Fn = Fn_b2MaxW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2MaxW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2MAXW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SymClampW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2SymClampW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SymClampW"; using Fn = Fn_b2SymClampW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2SymClampW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SYMCLAMPW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2OrW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2OrW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2OrW"; using Fn = Fn_b2OrW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2OrW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ORW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GreaterThanW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2GreaterThanW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GreaterThanW"; using Fn = Fn_b2GreaterThanW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2GreaterThanW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GREATERTHANW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2EqualsW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2EqualsW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2EqualsW"; using Fn = Fn_b2EqualsW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2EqualsW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2EQUALSW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AllZeroW_2 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2AllZeroW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AllZeroW"; using Fn = Fn_b2AllZeroW_2; };
    static ::System::Boolean b2AllZeroW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ALLZEROW_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2BlendW_2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook_b2BlendW_2 { static constexpr ::std::uintptr_t rva = 0x1E7D6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BlendW"; using Fn = Fn_b2BlendW_2; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2BlendW_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2BLENDW_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DotW = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*);
    struct Hook_b2DotW { static constexpr ::std::uintptr_t rva = 0x1E7D61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DotW"; using Fn = Fn_b2DotW; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2DotW(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2DOTW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2DOTW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CrossW = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*);
    struct Hook_b2CrossW { static constexpr ::std::uintptr_t rva = 0x1E7D6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CrossW"; using Fn = Fn_b2CrossW; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW b2CrossW(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2CROSSW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2CROSSW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RotateVectorW = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RotW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*);
    struct Hook_b2RotateVectorW { static constexpr ::std::uintptr_t rva = 0x1E7D6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RotateVectorW"; using Fn = Fn_b2RotateVectorW; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W b2RotateVectorW(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RotW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ROTATEVECTORW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RotW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2ROTATEVECTORW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetContactConstraintSIMDByteCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_b2GetContactConstraintSIMDByteCount { static constexpr ::std::uintptr_t rva = 0x1E7D6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetContactConstraintSIMDByteCount"; using Fn = Fn_b2GetContactConstraintSIMDByteCount; };
    static ::System::Int32 b2GetContactConstraintSIMDByteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GETCONTACTCONSTRAINTSIMDBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GETCONTACTCONSTRAINTSIMDBYTECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2GatherBodies = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2GatherBodies { static constexpr ::std::uintptr_t rva = 0x1E7D6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GatherBodies"; using Fn = Fn_b2GatherBodies; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW b2GatherBodies(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GATHERBODIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2GATHERBODIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ScatterBodies = ::System::Void (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>*, ::Il2CppObject*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW*, const ::MethodInfo*);
    struct Hook_b2ScatterBodies { static constexpr ::std::uintptr_t rva = 0x1E7D6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ScatterBodies"; using Fn = Fn_b2ScatterBodies; };
    static ::System::Void b2ScatterBodies(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>* a1, ::Il2CppObject* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SCATTERBODIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>*, ::Il2CppObject*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyStateW*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SCATTERBODIES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PrepareContactsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareContactsTask { static constexpr ::std::uintptr_t rva = 0x1E7D6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareContactsTask"; using Fn = Fn_b2PrepareContactsTask; };
    static ::System::Void b2PrepareContactsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPARECONTACTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2PREPARECONTACTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2WarmStartContactsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2WarmStartContactsTask { static constexpr ::std::uintptr_t rva = 0x1E7D9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartContactsTask"; using Fn = Fn_b2WarmStartContactsTask; };
    static ::System::Void b2WarmStartContactsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTCONTACTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2WARMSTARTCONTACTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2SolveContactsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveContactsTask { static constexpr ::std::uintptr_t rva = 0x1E7DA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveContactsTask"; using Fn = Fn_b2SolveContactsTask; };
    static ::System::Void b2SolveContactsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVECONTACTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2SOLVECONTACTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ApplyRestitutionTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ApplyRestitutionTask { static constexpr ::std::uintptr_t rva = 0x1E7DB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ApplyRestitutionTask"; using Fn = Fn_b2ApplyRestitutionTask; };
    static ::System::Void b2ApplyRestitutionTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYRESTITUTIONTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2APPLYRESTITUTIONTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2StoreImpulsesTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2StoreImpulsesTask { static constexpr ::std::uintptr_t rva = 0x1E7DBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreImpulsesTask"; using Fn = Fn_b2StoreImpulsesTask; };
    static ::System::Void b2StoreImpulsesTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREIMPULSESTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSOLVERS_B2STOREIMPULSESTASK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactSolvers) == 0x10, "B2ContactSolvers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
