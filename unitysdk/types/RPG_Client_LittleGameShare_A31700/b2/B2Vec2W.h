#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2FloatW.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VEC2W_CTOR_OFFSET UNITYSDK_OFFSET(0x30AD5F0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Vec2W_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38392u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30AD5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Vec2W_TypeDefinitionIndex = 38392u;
#pragma pack(push, 1)
struct B2Vec2W {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW X; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW Y; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30AD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VEC2W_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VEC2W_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Vec2W) == 0x20, "B2Vec2W size mismatch");
static_assert(offsetof(B2Vec2W, X) == 0x0, "B2Vec2W.X offset mismatch");
static_assert(offsetof(B2Vec2W, Y) == 0x10, "B2Vec2W.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
