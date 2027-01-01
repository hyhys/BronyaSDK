#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactData.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Manifold.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7DCC20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CIRCLEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7DD3E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEANDCIRCLEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7DD980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7DE010)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCIRCLEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E04E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCAPSULEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E1610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E1880)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCIRCLEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E4090)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCAPSULEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E4220)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDPOLYGONMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E43B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCIRCLEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E4620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCAPSULEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E4DD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDPOLYGONMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E5070)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2ADDTYPE_OFFSET UNITYSDK_OFFSET(0x1E7E8770)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2INITIALIZECONTACTREGISTERS_OFFSET UNITYSDK_OFFSET(0x1E7DCC80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CREATECONTACT_OFFSET UNITYSDK_OFFSET(0x1E7C2D20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2DESTROYCONTACT_OFFSET UNITYSDK_OFFSET(0x1E7C4BE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTSIM_OFFSET UNITYSDK_OFFSET(0x1E7C7740)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2UPDATECONTACT_OFFSET UNITYSDK_OFFSET(0x1E7E8A20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2COMPUTEMANIFOLD_OFFSET UNITYSDK_OFFSET(0x1E7E9910)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTFULLID_OFFSET UNITYSDK_OFFSET(0x1E7E9AC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CONTACT_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E7E9AF0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Contacts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_registers = 0x6AD00u;
    static constexpr ::std::uint32_t kStatic_s_initialized = 0x15390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7DCC20u;
    static constexpr ::std::uintptr_t kRva_b2CircleManifold = 0x1E7DD3E0u;
    static constexpr ::std::uintptr_t kRva_b2CapsuleAndCircleManifold = 0x1E7DD980u;
    static constexpr ::std::uintptr_t kRva_b2CapsuleManifold = 0x1E7DE010u;
    static constexpr ::std::uintptr_t kRva_b2PolygonAndCircleManifold = 0x1E7E04E0u;
    static constexpr ::std::uintptr_t kRva_b2PolygonAndCapsuleManifold = 0x1E7E1610u;
    static constexpr ::std::uintptr_t kRva_b2PolygonManifold = 0x1E7E1880u;
    static constexpr ::std::uintptr_t kRva_b2SegmentAndCircleManifold = 0x1E7E4090u;
    static constexpr ::std::uintptr_t kRva_b2SegmentAndCapsuleManifold = 0x1E7E4220u;
    static constexpr ::std::uintptr_t kRva_b2SegmentAndPolygonManifold = 0x1E7E43B0u;
    static constexpr ::std::uintptr_t kRva_b2ChainSegmentAndCircleManifold = 0x1E7E4620u;
    static constexpr ::std::uintptr_t kRva_b2ChainSegmentAndCapsuleManifold = 0x1E7E4DD0u;
    static constexpr ::std::uintptr_t kRva_b2ChainSegmentAndPolygonManifold = 0x1E7E5070u;
    static constexpr ::std::uintptr_t kRva_b2AddType = 0x1E7E8770u;
    static constexpr ::std::uintptr_t kRva_b2InitializeContactRegisters = 0x1E7DCC80u;
    static constexpr ::std::uintptr_t kRva_b2CreateContact = 0x1E7C2D20u;
    static constexpr ::std::uintptr_t kRva_b2DestroyContact = 0x1E7C4BE0u;
    static constexpr ::std::uintptr_t kRva_b2GetContactSim = 0x1E7C7740u;
    static constexpr ::std::uintptr_t kRva_b2UpdateContact = 0x1E7E8A20u;
    static constexpr ::std::uintptr_t kRva_b2ComputeManifold = 0x1E7E9910u;
    static constexpr ::std::uintptr_t kRva_b2GetContactFullId = 0x1E7E9AC0u;
    static constexpr ::std::uintptr_t kRva_b2Contact_GetData = 0x1E7E9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Contacts_TypeDefinitionIndex = 38221u;
#pragma pack(push, 1)
class B2Contacts : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contacts__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactRegister>** StaticGet_s_registers() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactRegister>**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts_TypeDefinitionIndex, 0x6AD00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts_TypeDefinitionIndex, 0x15390u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7DCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2CircleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2CircleManifold { static constexpr ::std::uintptr_t rva = 0x1E7DD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CircleManifold"; using Fn = Fn_b2CircleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CircleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CIRCLEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CIRCLEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2CapsuleAndCircleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2CapsuleAndCircleManifold { static constexpr ::std::uintptr_t rva = 0x1E7DD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CapsuleAndCircleManifold"; using Fn = Fn_b2CapsuleAndCircleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CapsuleAndCircleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEANDCIRCLEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEANDCIRCLEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2CapsuleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2CapsuleManifold { static constexpr ::std::uintptr_t rva = 0x1E7DE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CapsuleManifold"; using Fn = Fn_b2CapsuleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2CapsuleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CAPSULEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2PolygonAndCircleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2PolygonAndCircleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PolygonAndCircleManifold"; using Fn = Fn_b2PolygonAndCircleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2PolygonAndCircleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCIRCLEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCIRCLEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2PolygonAndCapsuleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2PolygonAndCapsuleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PolygonAndCapsuleManifold"; using Fn = Fn_b2PolygonAndCapsuleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2PolygonAndCapsuleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCAPSULEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONANDCAPSULEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2PolygonManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2PolygonManifold { static constexpr ::std::uintptr_t rva = 0x1E7E1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PolygonManifold"; using Fn = Fn_b2PolygonManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2PolygonManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2POLYGONMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2SegmentAndCircleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2SegmentAndCircleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SegmentAndCircleManifold"; using Fn = Fn_b2SegmentAndCircleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2SegmentAndCircleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCIRCLEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCIRCLEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2SegmentAndCapsuleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2SegmentAndCapsuleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SegmentAndCapsuleManifold"; using Fn = Fn_b2SegmentAndCapsuleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2SegmentAndCapsuleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCAPSULEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDCAPSULEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2SegmentAndPolygonManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2SegmentAndPolygonManifold { static constexpr ::std::uintptr_t rva = 0x1E7E43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SegmentAndPolygonManifold"; using Fn = Fn_b2SegmentAndPolygonManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2SegmentAndPolygonManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDPOLYGONMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2SEGMENTANDPOLYGONMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ChainSegmentAndCircleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2ChainSegmentAndCircleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ChainSegmentAndCircleManifold"; using Fn = Fn_b2ChainSegmentAndCircleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ChainSegmentAndCircleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCIRCLEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCIRCLEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ChainSegmentAndCapsuleManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2ChainSegmentAndCapsuleManifold { static constexpr ::std::uintptr_t rva = 0x1E7E4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ChainSegmentAndCapsuleManifold"; using Fn = Fn_b2ChainSegmentAndCapsuleManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ChainSegmentAndCapsuleManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCAPSULEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDCAPSULEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ChainSegmentAndPolygonManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*);
    struct Hook_b2ChainSegmentAndPolygonManifold { static constexpr ::std::uintptr_t rva = 0x1E7E5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ChainSegmentAndPolygonManifold"; using Fn = Fn_b2ChainSegmentAndPolygonManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ChainSegmentAndPolygonManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDPOLYGONMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CHAINSEGMENTANDPOLYGONMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2AddType = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType, const ::MethodInfo*);
    struct Hook_b2AddType { static constexpr ::std::uintptr_t rva = 0x1E7E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddType"; using Fn = Fn_b2AddType; };
    static ::System::Void b2AddType(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2ADDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2ADDTYPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2InitializeContactRegisters = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_b2InitializeContactRegisters { static constexpr ::std::uintptr_t rva = 0x1E7DCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InitializeContactRegisters"; using Fn = Fn_b2InitializeContactRegisters; };
    static ::System::Void b2InitializeContactRegisters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2INITIALIZECONTACTREGISTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2INITIALIZECONTACTREGISTERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2CreateContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2CreateContact { static constexpr ::std::uintptr_t rva = 0x1E7C2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateContact"; using Fn = Fn_b2CreateContact; };
    static ::System::Void b2CreateContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CREATECONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CREATECONTACT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DestroyContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DestroyContact { static constexpr ::std::uintptr_t rva = 0x1E7C4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyContact"; using Fn = Fn_b2DestroyContact; };
    static ::System::Void b2DestroyContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2DESTROYCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2DESTROYCONTACT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2GetContactSim = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*);
    struct Hook_b2GetContactSim { static constexpr ::std::uintptr_t rva = 0x1E7C7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetContactSim"; using Fn = Fn_b2GetContactSim; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* b2GetContactSim(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTSIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTSIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2UpdateContact = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2UpdateContact { static constexpr ::std::uintptr_t rva = 0x1E7E8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UpdateContact"; using Fn = Fn_b2UpdateContact; };
    static ::System::Boolean b2UpdateContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a5, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a6, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a7, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2UPDATECONTACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2UPDATECONTACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_b2ComputeManifold = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2ComputeManifold { static constexpr ::std::uintptr_t rva = 0x1E7E9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeManifold"; using Fn = Fn_b2ComputeManifold; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold b2ComputeManifold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2COMPUTEMANIFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2COMPUTEMANIFOLD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2GetContactFullId = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*);
    struct Hook_b2GetContactFullId { static constexpr ::std::uintptr_t rva = 0x1E7E9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetContactFullId"; using Fn = Fn_b2GetContactFullId; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* b2GetContactFullId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTFULLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2GETCONTACTFULLID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Contact_GetData = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*);
    struct Hook_b2Contact_GetData { static constexpr ::std::uintptr_t rva = 0x1E7E9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Contact_GetData"; using Fn = Fn_b2Contact_GetData; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactData b2Contact_GetData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CONTACT_GETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTS_B2CONTACT_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Contacts) == 0x10, "B2Contacts size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
