#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74F2D0)
#define RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74F280)
#define RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74F300)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAddDelayedSequenceAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19472u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delay = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_InterruptSameName = 0x20u;
    static constexpr ::std::size_t kField_IgnoreFreezeTimeScale = 0x21u;
    static constexpr ::std::size_t kField_Actions = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74F2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74F280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74F300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAddDelayedSequenceAction_TypeDefinitionIndex = 19472u;
#pragma pack(push, 1)
class FiveDimAddDelayedSequenceAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Single Delay; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::System::Boolean InterruptSameName; // 0x20
    ::System::Boolean IgnoreFreezeTimeScale; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* Actions; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddDelayedSequenceAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddDelayedSequenceAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddDelayedSequenceAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddDelayedSequenceAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddDelayedSequenceAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddDelayedSequenceAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDDELAYEDSEQUENCEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAddDelayedSequenceAction) == 0x30, "FiveDimAddDelayedSequenceAction size mismatch");
static_assert(offsetof(FiveDimAddDelayedSequenceAction, Delay) == 0x10, "FiveDimAddDelayedSequenceAction.Delay offset mismatch");
static_assert(offsetof(FiveDimAddDelayedSequenceAction, Name) == 0x18, "FiveDimAddDelayedSequenceAction.Name offset mismatch");
static_assert(offsetof(FiveDimAddDelayedSequenceAction, InterruptSameName) == 0x20, "FiveDimAddDelayedSequenceAction.InterruptSameName offset mismatch");
static_assert(offsetof(FiveDimAddDelayedSequenceAction, IgnoreFreezeTimeScale) == 0x21, "FiveDimAddDelayedSequenceAction.IgnoreFreezeTimeScale offset mismatch");
static_assert(offsetof(FiveDimAddDelayedSequenceAction, Actions) == 0x28, "FiveDimAddDelayedSequenceAction.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
