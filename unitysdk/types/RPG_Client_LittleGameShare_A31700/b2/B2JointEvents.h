#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTEVENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jointEvents = 0x0u;
    static constexpr ::std::size_t kField_count = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointEvents_TypeDefinitionIndex = 38285u;
#pragma pack(push, 1)
struct B2JointEvents {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvent>* jointEvents; // 0x0
    ::System::Int32 count; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvent>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvent>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTEVENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvent>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTEVENTS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointEvents) == 0x10, "B2JointEvents size mismatch");
static_assert(offsetof(B2JointEvents, jointEvents) == 0x0, "B2JointEvents.jointEvents offset mismatch");
static_assert(offsetof(B2JointEvents, count) == 0x8, "B2JointEvents.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
