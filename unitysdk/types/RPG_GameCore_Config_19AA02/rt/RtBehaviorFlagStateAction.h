#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBehaviorFlag.h"

#define RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB0A7F0)
#define RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB0A670)

namespace RPG::GameCore {
namespace offsets {
struct RtBehaviorFlagStateAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flag = 0x10u;
    static constexpr ::std::size_t kField_OnActive = 0x18u;
    static constexpr ::std::size_t kField_OnDeactive = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB0A7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB0A670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBehaviorFlagStateAction_TypeDefinitionIndex = 18432u;
#pragma pack(push, 1)
class RtBehaviorFlagStateAction : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RtBehaviorFlag Flag; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnActive; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDeactive; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB0A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBehaviorFlagStateAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB0A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBehaviorFlagStateAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBehaviorFlagStateAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBEHAVIORFLAGSTATEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBehaviorFlagStateAction) == 0x28, "RtBehaviorFlagStateAction size mismatch");
static_assert(offsetof(RtBehaviorFlagStateAction, Flag) == 0x10, "RtBehaviorFlagStateAction.Flag offset mismatch");
static_assert(offsetof(RtBehaviorFlagStateAction, OnActive) == 0x18, "RtBehaviorFlagStateAction.OnActive offset mismatch");
static_assert(offsetof(RtBehaviorFlagStateAction, OnDeactive) == 0x20, "RtBehaviorFlagStateAction.OnDeactive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
