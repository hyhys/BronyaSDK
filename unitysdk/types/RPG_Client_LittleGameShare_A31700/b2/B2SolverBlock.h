#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AtomicInt.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E81DD90)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38364u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_syncIndex = 0x10u;
    static constexpr ::std::size_t kField_count = 0x14u;
    static constexpr ::std::size_t kField_blockType = 0x16u;
    static constexpr ::std::size_t kField_startIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E81DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SolverBlock_TypeDefinitionIndex = 38364u;
#pragma pack(push, 1)
class B2SolverBlock : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt syncIndex; // 0x10
    ::System::Int16 count; // 0x14
    ::System::Int16 blockType; // 0x16
    ::System::Int32 startIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E81DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SolverBlock) == 0x20, "B2SolverBlock size mismatch");
static_assert(offsetof(B2SolverBlock, syncIndex) == 0x10, "B2SolverBlock.syncIndex offset mismatch");
static_assert(offsetof(B2SolverBlock, count) == 0x14, "B2SolverBlock.count offset mismatch");
static_assert(offsetof(B2SolverBlock, blockType) == 0x16, "B2SolverBlock.blockType offset mismatch");
static_assert(offsetof(B2SolverBlock, startIndex) == 0x18, "B2SolverBlock.startIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
