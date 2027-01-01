#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7816F0)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7816B0)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F781700)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTriggerEventNextBeatAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPM = 0x10u;
    static constexpr ::std::size_t kField_Event = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7816F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7816B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F781700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTriggerEventNextBeatAction_TypeDefinitionIndex = 19492u;
#pragma pack(push, 1)
class FiveDimTriggerEventNextBeatAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Single BPM; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::LittleGameEvent* Event; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7816F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7816B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F781700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventNextBeatAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTNEXTBEATACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTriggerEventNextBeatAction) == 0x20, "FiveDimTriggerEventNextBeatAction size mismatch");
static_assert(offsetof(FiveDimTriggerEventNextBeatAction, BPM) == 0x10, "FiveDimTriggerEventNextBeatAction.BPM offset mismatch");
static_assert(offsetof(FiveDimTriggerEventNextBeatAction, Event) == 0x18, "FiveDimTriggerEventNextBeatAction.Event offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
