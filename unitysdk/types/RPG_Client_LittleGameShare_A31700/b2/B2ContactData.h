#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Manifold.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC9100)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38210u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contactId = 0x0u;
    static constexpr ::std::size_t kField_shapeIdA = 0x18u;
    static constexpr ::std::size_t kField_shapeIdB = 0x30u;
    static constexpr ::std::size_t kField_manifold = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC9100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactData_TypeDefinitionIndex = 38210u;
#pragma pack(push, 1)
struct B2ContactData {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId contactId; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId shapeIdA; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId shapeIdB; // 0x30
    ::std::uint8_t manifold[0x70]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Manifold)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Manifold, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactData) == 0xB8, "B2ContactData size mismatch");
static_assert(offsetof(B2ContactData, contactId) == 0x0, "B2ContactData.contactId offset mismatch");
static_assert(offsetof(B2ContactData, shapeIdA) == 0x18, "B2ContactData.shapeIdA offset mismatch");
static_assert(offsetof(B2ContactData, shapeIdB) == 0x30, "B2ContactData.shapeIdB offset mismatch");
static_assert(offsetof(B2ContactData, manifold) == 0x48, "B2ContactData.manifold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
