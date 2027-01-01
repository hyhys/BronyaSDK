#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTIONLOCKS_CTOR_OFFSET UNITYSDK_OFFSET(0x3171CD0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MotionLocks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38299u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linearX = 0x0u;
    static constexpr ::std::size_t kField_linearY = 0x1u;
    static constexpr ::std::size_t kField_angularZ = 0x2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3171CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MotionLocks_TypeDefinitionIndex = 38299u;
#pragma pack(push, 1)
struct B2MotionLocks {
    ::System::Boolean linearX; // 0x0
    ::System::Boolean linearY; // 0x1
    ::System::Boolean angularZ; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3171CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTIONLOCKS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTIONLOCKS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MotionLocks) == 0x3, "B2MotionLocks size mismatch");
static_assert(offsetof(B2MotionLocks, linearX) == 0x0, "B2MotionLocks.linearX offset mismatch");
static_assert(offsetof(B2MotionLocks, linearY) == 0x1, "B2MotionLocks.linearY offset mismatch");
static_assert(offsetof(B2MotionLocks, angularZ) == 0x2, "B2MotionLocks.angularZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
