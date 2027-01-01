#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1E81DDD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E81DDA0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38366u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contactSims = 0x10u;
    static constexpr ::std::size_t kField_bodySims = 0x20u;
    static constexpr ::std::size_t kField_islandSims = 0x30u;
    static constexpr ::std::size_t kField_bodyStates = 0x40u;
    static constexpr ::std::size_t kField_jointSims = 0x50u;
    static constexpr ::std::size_t kField_setIndex = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E81DDD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E81DDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SolverSet_TypeDefinitionIndex = 38366u;
#pragma pack(push, 1)
class B2SolverSet : public ::Il2CppObject {
public:
    ::std::uint8_t contactSims[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactSim>)
    ::std::uint8_t bodySims[0x10]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2BodySim>)
    ::std::uint8_t islandSims[0x10]; // 0x30 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2IslandSim>)
    ::std::uint8_t bodyStates[0x10]; // 0x40 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2BodyState>)
    ::std::uint8_t jointSims[0x10]; // 0x50 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2JointSim>)
    ::System::Int32 setIndex; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E81DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E81DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SolverSet) == 0x68, "B2SolverSet size mismatch");
static_assert(offsetof(B2SolverSet, contactSims) == 0x10, "B2SolverSet.contactSims offset mismatch");
static_assert(offsetof(B2SolverSet, bodySims) == 0x20, "B2SolverSet.bodySims offset mismatch");
static_assert(offsetof(B2SolverSet, islandSims) == 0x30, "B2SolverSet.islandSims offset mismatch");
static_assert(offsetof(B2SolverSet, bodyStates) == 0x40, "B2SolverSet.bodyStates offset mismatch");
static_assert(offsetof(B2SolverSet, jointSims) == 0x50, "B2SolverSet.jointSims offset mismatch");
static_assert(offsetof(B2SolverSet, setIndex) == 0x60, "B2SolverSet.setIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
