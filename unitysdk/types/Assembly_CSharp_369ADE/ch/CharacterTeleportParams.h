#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARACTERTELEPORTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xDC74650)

namespace RPG::Client {
namespace offsets {
struct CharacterTeleportParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_ResetCamera = 0x18u;
    static constexpr ::std::size_t kField_KeepCameraBlend = 0x19u;
    static constexpr ::std::size_t kField_ClearSpecialVision = 0x1Au;
    static constexpr ::std::size_t kField_ResetCameraImmediately = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC74650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTeleportParams_TypeDefinitionIndex = 62571u;
#pragma pack(push, 1)
class CharacterTeleportParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::System::Boolean ResetCamera; // 0x18
    ::System::Boolean KeepCameraBlend; // 0x19
    ::System::Boolean ClearSpecialVision; // 0x1A
    ::System::Boolean ResetCameraImmediately; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC74650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTELEPORTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTELEPORTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTeleportParams) == 0x20, "CharacterTeleportParams size mismatch");
static_assert(offsetof(CharacterTeleportParams, Entity) == 0x10, "CharacterTeleportParams.Entity offset mismatch");
static_assert(offsetof(CharacterTeleportParams, ResetCamera) == 0x18, "CharacterTeleportParams.ResetCamera offset mismatch");
static_assert(offsetof(CharacterTeleportParams, KeepCameraBlend) == 0x19, "CharacterTeleportParams.KeepCameraBlend offset mismatch");
static_assert(offsetof(CharacterTeleportParams, ClearSpecialVision) == 0x1A, "CharacterTeleportParams.ClearSpecialVision offset mismatch");
static_assert(offsetof(CharacterTeleportParams, ResetCameraImmediately) == 0x1B, "CharacterTeleportParams.ResetCameraImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
