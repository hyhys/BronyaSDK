#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NPCTRIGGERSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F996DF0)
#define RPG_GAMECORE_NPCTRIGGERSOUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F996B80)

namespace RPG::GameCore {
namespace offsets {
struct NPCTriggerSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18257u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterTriggerWaitTime = 0x10u;
    static constexpr ::std::size_t kField_OnEnterVoiceID = 0x14u;
    static constexpr ::std::size_t kField_OnExitTriggerEvent = 0x18u;
    static constexpr ::std::size_t kField_EnterTriggerCD = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x24u;
    static constexpr ::std::size_t kField_TriggerChance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F996DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F996B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCTriggerSound_TypeDefinitionIndex = 18257u;
#pragma pack(push, 1)
class NPCTriggerSound : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single EnterTriggerWaitTime; // 0x10
    ::System::UInt32 OnEnterVoiceID; // 0x14
    ::System::String* OnExitTriggerEvent; // 0x18
    ::System::Single EnterTriggerCD; // 0x20
    ::System::Boolean IsLoop; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single TriggerChance; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F996DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCTRIGGERSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCTRIGGERSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCTriggerSound**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F996B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCTriggerSound** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCTRIGGERSOUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCTriggerSound**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCTRIGGERSOUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCTriggerSound) == 0x30, "NPCTriggerSound size mismatch");
static_assert(offsetof(NPCTriggerSound, EnterTriggerWaitTime) == 0x10, "NPCTriggerSound.EnterTriggerWaitTime offset mismatch");
static_assert(offsetof(NPCTriggerSound, OnEnterVoiceID) == 0x14, "NPCTriggerSound.OnEnterVoiceID offset mismatch");
static_assert(offsetof(NPCTriggerSound, OnExitTriggerEvent) == 0x18, "NPCTriggerSound.OnExitTriggerEvent offset mismatch");
static_assert(offsetof(NPCTriggerSound, EnterTriggerCD) == 0x20, "NPCTriggerSound.EnterTriggerCD offset mismatch");
static_assert(offsetof(NPCTriggerSound, IsLoop) == 0x24, "NPCTriggerSound.IsLoop offset mismatch");
static_assert(offsetof(NPCTriggerSound, TriggerChance) == 0x28, "NPCTriggerSound.TriggerChance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
