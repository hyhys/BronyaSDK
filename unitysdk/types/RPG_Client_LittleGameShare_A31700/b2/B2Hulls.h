#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Hull.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2RECURSEHULL_OFFSET UNITYSDK_OFFSET(0x1E7FEE60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2COMPUTEHULL_OFFSET UNITYSDK_OFFSET(0x1E7FFA80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2VALIDATEHULL_OFFSET UNITYSDK_OFFSET(0x1E8015B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Hulls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2RecurseHull = 0x1E7FEE60u;
    static constexpr ::std::uintptr_t kRva_b2ComputeHull = 0x1E7FFA80u;
    static constexpr ::std::uintptr_t kRva_b2ValidateHull = 0x1E8015B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Hulls_TypeDefinitionIndex = 38274u;
#pragma pack(push, 1)
class B2Hulls : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2RecurseHull = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RecurseHull { static constexpr ::std::uintptr_t rva = 0x1E7FEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RecurseHull"; using Fn = Fn_b2RecurseHull; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull b2RecurseHull(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2RECURSEHULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2RECURSEHULL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2ComputeHull = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ComputeHull { static constexpr ::std::uintptr_t rva = 0x1E7FFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeHull"; using Fn = Fn_b2ComputeHull; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull b2ComputeHull(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2COMPUTEHULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2COMPUTEHULL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ValidateHull = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, const ::MethodInfo*);
    struct Hook_b2ValidateHull { static constexpr ::std::uintptr_t rva = 0x1E8015B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateHull"; using Fn = Fn_b2ValidateHull; };
    static ::System::Boolean b2ValidateHull(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2VALIDATEHULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Hull*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2HULLS_B2VALIDATEHULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Hulls) == 0x10, "B2Hulls size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
