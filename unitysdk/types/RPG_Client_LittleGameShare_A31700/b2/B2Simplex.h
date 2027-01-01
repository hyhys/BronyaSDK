#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SimplexVertex.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SIMPLEX_ASSPAN_OFFSET UNITYSDK_OFFSET(0x3ECA4F0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Simplex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38360u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v1 = 0x0u;
    static constexpr ::std::size_t kField_v2 = 0x24u;
    static constexpr ::std::size_t kField_v3 = 0x48u;
    static constexpr ::std::size_t kField_count = 0x6Cu;
    static constexpr ::std::uintptr_t kRva_AsSpan = 0x3ECA4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Simplex_TypeDefinitionIndex = 38360u;
#pragma pack(push, 1)
struct B2Simplex {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex v1; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex v2; // 0x24
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex v3; // 0x48
    ::System::Int32 count; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AsSpan = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsSpan { static constexpr ::std::uintptr_t rva = 0x3ECA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSpan"; using Fn = Fn_AsSpan; };
    ::Il2CppObject* AsSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SIMPLEX_ASSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SIMPLEX_ASSPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Simplex) == 0x70, "B2Simplex size mismatch");
static_assert(offsetof(B2Simplex, v1) == 0x0, "B2Simplex.v1 offset mismatch");
static_assert(offsetof(B2Simplex, v2) == 0x24, "B2Simplex.v2 offset mismatch");
static_assert(offsetof(B2Simplex, v3) == 0x48, "B2Simplex.v3 offset mismatch");
static_assert(offsetof(B2Simplex, count) == 0x6C, "B2Simplex.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
