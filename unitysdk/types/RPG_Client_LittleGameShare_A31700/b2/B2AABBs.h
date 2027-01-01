#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2CastOutput.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2PERIMETER_OFFSET UNITYSDK_OFFSET(0x1E7BE5F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2ENLARGEAABB_OFFSET UNITYSDK_OFFSET(0x1E7BE610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2AABB_RAYCAST_OFFSET UNITYSDK_OFFSET(0x1E7BE690)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2AABBs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2Perimeter = 0x1E7BE5F0u;
    static constexpr ::std::uintptr_t kRva_b2EnlargeAABB = 0x1E7BE610u;
    static constexpr ::std::uintptr_t kRva_b2AABB_RayCast = 0x1E7BE690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2AABBs_TypeDefinitionIndex = 38159u;
#pragma pack(push, 1)
class B2AABBs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2Perimeter = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2Perimeter { static constexpr ::std::uintptr_t rva = 0x1E7BE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Perimeter"; using Fn = Fn_b2Perimeter; };
    static ::System::Single b2Perimeter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2PERIMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2PERIMETER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2EnlargeAABB = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2EnlargeAABB { static constexpr ::std::uintptr_t rva = 0x1E7BE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2EnlargeAABB"; using Fn = Fn_b2EnlargeAABB; };
    static ::System::Boolean b2EnlargeAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2ENLARGEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2ENLARGEAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AABB_RayCast = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2AABB_RayCast { static constexpr ::std::uintptr_t rva = 0x1E7BE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_RayCast"; using Fn = Fn_b2AABB_RayCast; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput b2AABB_RayCast(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2AABB_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CastOutput (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2AABBS_B2AABB_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2AABBs) == 0x10, "B2AABBs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
