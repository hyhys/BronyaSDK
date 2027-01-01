#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BitSet.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TASKCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E82B030)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TaskContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38379u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enlargedSimBitSet = 0x10u;
    static constexpr ::std::size_t kField_contactStateBitSet = 0x20u;
    static constexpr ::std::size_t kField_sensorHits = 0x30u;
    static constexpr ::std::size_t kField_jointStateBitSet = 0x40u;
    static constexpr ::std::size_t kField_awakeIslandBitSet = 0x50u;
    static constexpr ::std::size_t kField_splitSleepTime = 0x60u;
    static constexpr ::std::size_t kField_splitIslandId = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E82B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TaskContext_TypeDefinitionIndex = 38379u;
#pragma pack(push, 1)
class B2TaskContext : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet enlargedSimBitSet; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet contactStateBitSet; // 0x20
    ::std::uint8_t sensorHits[0x10]; // 0x30 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SensorHit>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet jointStateBitSet; // 0x40
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet awakeIslandBitSet; // 0x50
    ::System::Single splitSleepTime; // 0x60
    ::System::Int32 splitIslandId; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E82B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TASKCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TASKCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TaskContext) == 0x68, "B2TaskContext size mismatch");
static_assert(offsetof(B2TaskContext, enlargedSimBitSet) == 0x10, "B2TaskContext.enlargedSimBitSet offset mismatch");
static_assert(offsetof(B2TaskContext, contactStateBitSet) == 0x20, "B2TaskContext.contactStateBitSet offset mismatch");
static_assert(offsetof(B2TaskContext, sensorHits) == 0x30, "B2TaskContext.sensorHits offset mismatch");
static_assert(offsetof(B2TaskContext, jointStateBitSet) == 0x40, "B2TaskContext.jointStateBitSet offset mismatch");
static_assert(offsetof(B2TaskContext, awakeIslandBitSet) == 0x50, "B2TaskContext.awakeIslandBitSet offset mismatch");
static_assert(offsetof(B2TaskContext, splitSleepTime) == 0x60, "B2TaskContext.splitSleepTime offset mismatch");
static_assert(offsetof(B2TaskContext, splitIslandId) == 0x64, "B2TaskContext.splitIslandId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
