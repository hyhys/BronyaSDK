#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB79200)
#define RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB791D0)
#define RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB79210)

namespace RPG::GameCore {
namespace offsets {
struct SetPropInteractTriggerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21366u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_ColliderRelativePath = 0x30u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x38u;
    static constexpr ::std::size_t kField_ForceInteractInDanger = 0x39u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB79200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB791D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB79210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetPropInteractTriggerState_TypeDefinitionIndex = 21366u;
#pragma pack(push, 1)
class SetPropInteractTriggerState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::Boolean TargetIsOwner; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* UniqueName; // 0x28
    ::System::String* ColliderRelativePath; // 0x30
    ::System::Boolean DisableAfterTriggered; // 0x38
    ::System::Boolean ForceInteractInDanger; // 0x39
    ::System::Boolean ConsiderAngleLimit; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB79200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetPropInteractTriggerState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB791D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetPropInteractTriggerState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetPropInteractTriggerState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetPropInteractTriggerState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB79210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetPropInteractTriggerState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetPropInteractTriggerState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETPROPINTERACTTRIGGERSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetPropInteractTriggerState) == 0x40, "SetPropInteractTriggerState size mismatch");
static_assert(offsetof(SetPropInteractTriggerState, GroupID) == 0x18, "SetPropInteractTriggerState.GroupID offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, ID) == 0x1C, "SetPropInteractTriggerState.ID offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, TargetIsOwner) == 0x20, "SetPropInteractTriggerState.TargetIsOwner offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, UniqueName) == 0x28, "SetPropInteractTriggerState.UniqueName offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, ColliderRelativePath) == 0x30, "SetPropInteractTriggerState.ColliderRelativePath offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, DisableAfterTriggered) == 0x38, "SetPropInteractTriggerState.DisableAfterTriggered offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, ForceInteractInDanger) == 0x39, "SetPropInteractTriggerState.ForceInteractInDanger offset mismatch");
static_assert(offsetof(SetPropInteractTriggerState, ConsiderAngleLimit) == 0x3A, "SetPropInteractTriggerState.ConsiderAngleLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
