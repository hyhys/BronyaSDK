#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AtomicInt.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2HashSet.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C0DC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7C1330)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BroadPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38189u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_moveArray = 0x10u;
    static constexpr ::std::size_t kField_moveSet = 0x20u;
    static constexpr ::std::size_t kField_pairSet = 0x30u;
    static constexpr ::std::size_t kField_trees = 0x40u;
    static constexpr ::std::size_t kField_moveResults = 0x48u;
    static constexpr ::std::size_t kField_movePairs = 0x58u;
    static constexpr ::std::size_t kField_movePairIndex = 0x68u;
    static constexpr ::std::size_t kField_movePairCapacity = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7C0DC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E7C1330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BroadPhase_TypeDefinitionIndex = 38189u;
#pragma pack(push, 1)
class B2BroadPhase : public ::Il2CppObject {
public:
    ::std::uint8_t moveArray[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<System.Int32>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet moveSet; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet pairSet; // 0x30
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*>* trees; // 0x40
    ::std::uint8_t moveResults[0x10]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2MoveResult>)
    ::std::uint8_t movePairs[0x10]; // 0x58 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2MovePair>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt movePairIndex; // 0x68
    ::System::Int32 movePairCapacity; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7C0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E7C1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BROADPHASE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BroadPhase) == 0x70, "B2BroadPhase size mismatch");
static_assert(offsetof(B2BroadPhase, moveArray) == 0x10, "B2BroadPhase.moveArray offset mismatch");
static_assert(offsetof(B2BroadPhase, moveSet) == 0x20, "B2BroadPhase.moveSet offset mismatch");
static_assert(offsetof(B2BroadPhase, pairSet) == 0x30, "B2BroadPhase.pairSet offset mismatch");
static_assert(offsetof(B2BroadPhase, trees) == 0x40, "B2BroadPhase.trees offset mismatch");
static_assert(offsetof(B2BroadPhase, moveResults) == 0x48, "B2BroadPhase.moveResults offset mismatch");
static_assert(offsetof(B2BroadPhase, movePairs) == 0x58, "B2BroadPhase.movePairs offset mismatch");
static_assert(offsetof(B2BroadPhase, movePairIndex) == 0x68, "B2BroadPhase.movePairIndex offset mismatch");
static_assert(offsetof(B2BroadPhase, movePairCapacity) == 0x6C, "B2BroadPhase.movePairCapacity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
