#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYEVENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_moveEvents = 0x0u;
    static constexpr ::std::size_t kField_moveCount = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyEvents_TypeDefinitionIndex = 38181u;
#pragma pack(push, 1)
struct B2BodyEvents {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyMoveEvent>* moveEvents; // 0x0
    ::System::Int32 moveCount; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyMoveEvent>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyMoveEvent>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYEVENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyMoveEvent>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYEVENTS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyEvents) == 0x10, "B2BodyEvents size mismatch");
static_assert(offsetof(B2BodyEvents, moveEvents) == 0x0, "B2BodyEvents.moveEvents offset mismatch");
static_assert(offsetof(B2BodyEvents, moveCount) == 0x8, "B2BodyEvents.moveCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
