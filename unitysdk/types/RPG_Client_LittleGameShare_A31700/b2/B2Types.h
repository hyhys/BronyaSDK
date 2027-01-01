#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Filter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SurfaceMaterial.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2WorldDef.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTWORLDDEF_OFFSET UNITYSDK_OFFSET(0x1E82B0F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTBODYDEF_OFFSET UNITYSDK_OFFSET(0x1E82B1C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTFILTER_OFFSET UNITYSDK_OFFSET(0x1E82B2C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTQUERYFILTER_OFFSET UNITYSDK_OFFSET(0x1E82B2E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSHAPEDEF_OFFSET UNITYSDK_OFFSET(0x1E82B2F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSURFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1E82B350)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTCHAINDEF_OFFSET UNITYSDK_OFFSET(0x1E82B370)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2DefaultWorldDef = 0x1E82B0F0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultBodyDef = 0x1E82B1C0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultFilter = 0x1E82B2C0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultQueryFilter = 0x1E82B2E0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultShapeDef = 0x1E82B2F0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultSurfaceMaterial = 0x1E82B350u;
    static constexpr ::std::uintptr_t kRva_b2DefaultChainDef = 0x1E82B370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Types_TypeDefinitionIndex = 38390u;
#pragma pack(push, 1)
class B2Types : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2DefaultWorldDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultWorldDef { static constexpr ::std::uintptr_t rva = 0x1E82B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultWorldDef"; using Fn = Fn_b2DefaultWorldDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef b2DefaultWorldDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTWORLDDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTWORLDDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultBodyDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultBodyDef { static constexpr ::std::uintptr_t rva = 0x1E82B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultBodyDef"; using Fn = Fn_b2DefaultBodyDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef b2DefaultBodyDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTBODYDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTBODYDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultFilter = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter (*)(const ::MethodInfo*);
    struct Hook_b2DefaultFilter { static constexpr ::std::uintptr_t rva = 0x1E82B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultFilter"; using Fn = Fn_b2DefaultFilter; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter b2DefaultFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultQueryFilter = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter (*)(const ::MethodInfo*);
    struct Hook_b2DefaultQueryFilter { static constexpr ::std::uintptr_t rva = 0x1E82B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultQueryFilter"; using Fn = Fn_b2DefaultQueryFilter; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter b2DefaultQueryFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTQUERYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTQUERYFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultShapeDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultShapeDef { static constexpr ::std::uintptr_t rva = 0x1E82B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultShapeDef"; using Fn = Fn_b2DefaultShapeDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef b2DefaultShapeDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSHAPEDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSHAPEDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultSurfaceMaterial = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial (*)(const ::MethodInfo*);
    struct Hook_b2DefaultSurfaceMaterial { static constexpr ::std::uintptr_t rva = 0x1E82B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultSurfaceMaterial"; using Fn = Fn_b2DefaultSurfaceMaterial; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial b2DefaultSurfaceMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSURFACEMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTSURFACEMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultChainDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultChainDef { static constexpr ::std::uintptr_t rva = 0x1E82B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultChainDef"; using Fn = Fn_b2DefaultChainDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef b2DefaultChainDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTCHAINDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TYPES_B2DEFAULTCHAINDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Types) == 0x10, "B2Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
