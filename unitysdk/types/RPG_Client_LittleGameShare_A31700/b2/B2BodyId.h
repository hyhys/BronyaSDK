#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC8E60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1E7CF9E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1E7CFA50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E7CFAC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E7CFB30)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index1 = 0x0u;
    static constexpr ::std::size_t kField_world0 = 0x8u;
    static constexpr ::std::size_t kField_generation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC8E60u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1E7CF9E0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1E7CFA50u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E7CFAC0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E7CFB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyId_TypeDefinitionIndex = 38183u;
#pragma pack(push, 1)
struct B2BodyId {
    ::System::Int32 index1; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world0; // 0x8
    ::System::UInt16 generation; // 0x10
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1E7CF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1E7CFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E7CFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E7CFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYID_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyId) == 0x18, "B2BodyId size mismatch");
static_assert(offsetof(B2BodyId, index1) == 0x0, "B2BodyId.index1 offset mismatch");
static_assert(offsetof(B2BodyId, world0) == 0x8, "B2BodyId.world0 offset mismatch");
static_assert(offsetof(B2BodyId, generation) == 0x10, "B2BodyId.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
