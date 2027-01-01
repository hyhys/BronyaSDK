#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMATIONZONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AF510)
#define RPG_GAMECORE_ANIMATIONZONE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AF2F0)

namespace RPG::GameCore {
namespace offsets {
struct AnimationZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16920u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoneType = 0x10u;
    static constexpr ::std::size_t kField_NTimeStart = 0x14u;
    static constexpr ::std::size_t kField_NTimeEnd = 0x18u;
    static constexpr ::std::size_t kField_OnEnter = 0x20u;
    static constexpr ::std::size_t kField_OnExit = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AF510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AF2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationZone_TypeDefinitionIndex = 16920u;
#pragma pack(push, 1)
class AnimationZone : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AnimZoneType ZoneType; // 0x10
    ::System::Single NTimeStart; // 0x14
    ::System::Single NTimeEnd; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationZone**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimationZone** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONZONE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationZone**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONZONE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationZone) == 0x30, "AnimationZone size mismatch");
static_assert(offsetof(AnimationZone, ZoneType) == 0x10, "AnimationZone.ZoneType offset mismatch");
static_assert(offsetof(AnimationZone, NTimeStart) == 0x14, "AnimationZone.NTimeStart offset mismatch");
static_assert(offsetof(AnimationZone, NTimeEnd) == 0x18, "AnimationZone.NTimeEnd offset mismatch");
static_assert(offsetof(AnimationZone, OnEnter) == 0x20, "AnimationZone.OnEnter offset mismatch");
static_assert(offsetof(AnimationZone, OnExit) == 0x28, "AnimationZone.OnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
