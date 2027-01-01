#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillInputType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA60930)
#define RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA608F0)
#define RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA60940)

namespace RPG::GameCore {
namespace offsets {
struct ReceiveDynamicSkillButtonInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23917u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Slots = 0x18u;
    static constexpr ::std::size_t kField_InputType = 0x20u;
    static constexpr ::std::size_t kField_OnReceive = 0x28u;
    static constexpr ::std::size_t kField_OnEmpty = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA60930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA608F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA60940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReceiveDynamicSkillButtonInput_TypeDefinitionIndex = 23917u;
#pragma pack(push, 1)
class ReceiveDynamicSkillButtonInput : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::ControlSkillType>* Slots; // 0x18
    ::RPG::GameCore::SkillInputType InputType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReceive; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEmpty; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA60930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA608F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReceiveDynamicSkillButtonInput** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA60940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReceiveDynamicSkillButtonInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECEIVEDYNAMICSKILLBUTTONINPUT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReceiveDynamicSkillButtonInput) == 0x38, "ReceiveDynamicSkillButtonInput size mismatch");
static_assert(offsetof(ReceiveDynamicSkillButtonInput, Slots) == 0x18, "ReceiveDynamicSkillButtonInput.Slots offset mismatch");
static_assert(offsetof(ReceiveDynamicSkillButtonInput, InputType) == 0x20, "ReceiveDynamicSkillButtonInput.InputType offset mismatch");
static_assert(offsetof(ReceiveDynamicSkillButtonInput, OnReceive) == 0x28, "ReceiveDynamicSkillButtonInput.OnReceive offset mismatch");
static_assert(offsetof(ReceiveDynamicSkillButtonInput, OnEmpty) == 0x30, "ReceiveDynamicSkillButtonInput.OnEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
