#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F448E30)
#define RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F448DF0)
#define RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F448E40)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntitySyncFreeStyleWithSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23484u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundEventName = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F448E30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F448DF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F448E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntitySyncFreeStyleWithSound_TypeDefinitionIndex = 23484u;
#pragma pack(push, 1)
class AdvEntitySyncFreeStyleWithSound : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* SoundEventName; // 0x18
    ::System::Single NormalizedTransitionDuration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F448E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F448DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F448E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySyncFreeStyleWithSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSYNCFREESTYLEWITHSOUND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntitySyncFreeStyleWithSound) == 0x28, "AdvEntitySyncFreeStyleWithSound size mismatch");
static_assert(offsetof(AdvEntitySyncFreeStyleWithSound, SoundEventName) == 0x18, "AdvEntitySyncFreeStyleWithSound.SoundEventName offset mismatch");
static_assert(offsetof(AdvEntitySyncFreeStyleWithSound, NormalizedTransitionDuration) == 0x20, "AdvEntitySyncFreeStyleWithSound.NormalizedTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
