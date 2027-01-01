#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AtomicInt.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SolverStageType.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E821940)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38368u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blocks = 0x10u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::size_t kField_completionCount = 0x24u;
    static constexpr ::std::size_t kField_colorIndex = 0x28u;
    static constexpr ::std::size_t kField_blockCount = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E821940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SolverStage_TypeDefinitionIndex = 38368u;
#pragma pack(push, 1)
class B2SolverStage : public ::Il2CppObject {
public:
    ::std::uint8_t blocks[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SolverBlock>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStageType type; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt completionCount; // 0x24
    ::System::Int32 colorIndex; // 0x28
    ::System::Int32 blockCount; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E821940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SolverStage) == 0x30, "B2SolverStage size mismatch");
static_assert(offsetof(B2SolverStage, blocks) == 0x10, "B2SolverStage.blocks offset mismatch");
static_assert(offsetof(B2SolverStage, type) == 0x20, "B2SolverStage.type offset mismatch");
static_assert(offsetof(B2SolverStage, completionCount) == 0x24, "B2SolverStage.completionCount offset mismatch");
static_assert(offsetof(B2SolverStage, colorIndex) == 0x28, "B2SolverStage.colorIndex offset mismatch");
static_assert(offsetof(B2SolverStage, blockCount) == 0x2C, "B2SolverStage.blockCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
