#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANESOLVERRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2PlaneSolverResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38314u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_translation = 0x0u;
    static constexpr ::std::size_t kField_iterationCount = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2PlaneSolverResult_TypeDefinitionIndex = 38314u;
#pragma pack(push, 1)
struct B2PlaneSolverResult {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 translation; // 0x0
    ::System::Int32 iterationCount; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANESOLVERRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANESOLVERRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2PlaneSolverResult) == 0xC, "B2PlaneSolverResult size mismatch");
static_assert(offsetof(B2PlaneSolverResult, translation) == 0x0, "B2PlaneSolverResult.translation offset mismatch");
static_assert(offsetof(B2PlaneSolverResult, iterationCount) == 0x8, "B2PlaneSolverResult.iterationCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
