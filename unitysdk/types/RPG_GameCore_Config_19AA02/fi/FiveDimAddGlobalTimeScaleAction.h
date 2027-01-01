#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74F990)
#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74F960)
#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74F9A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAddGlobalTimeScaleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_TimeScale = 0x18u;
    static constexpr ::std::size_t kField_IgnoreSelf = 0x1Cu;
    static constexpr ::std::size_t kField_IgnoreChildren = 0x1Du;
    static constexpr ::std::size_t kField_IgnorePlayer = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74F990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74F960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74F9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAddGlobalTimeScaleAction_TypeDefinitionIndex = 19449u;
#pragma pack(push, 1)
class FiveDimAddGlobalTimeScaleAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* Key; // 0x10
    ::System::Single TimeScale; // 0x18
    ::System::Boolean IgnoreSelf; // 0x1C
    ::System::Boolean IgnoreChildren; // 0x1D
    ::System::Boolean IgnorePlayer; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScaleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAddGlobalTimeScaleAction) == 0x20, "FiveDimAddGlobalTimeScaleAction size mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScaleAction, Key) == 0x10, "FiveDimAddGlobalTimeScaleAction.Key offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScaleAction, TimeScale) == 0x18, "FiveDimAddGlobalTimeScaleAction.TimeScale offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScaleAction, IgnoreSelf) == 0x1C, "FiveDimAddGlobalTimeScaleAction.IgnoreSelf offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScaleAction, IgnoreChildren) == 0x1D, "FiveDimAddGlobalTimeScaleAction.IgnoreChildren offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScaleAction, IgnorePlayer) == 0x1E, "FiveDimAddGlobalTimeScaleAction.IgnorePlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
