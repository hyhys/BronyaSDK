#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENABLEBUTTONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F446660)
#define RPG_GAMECORE_ADVENABLEBUTTONS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F446630)
#define RPG_GAMECORE_ADVENABLEBUTTONS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F446670)

namespace RPG::GameCore {
namespace offsets {
struct AdvEnableButtons_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21523u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TriggerName = 0x20u;
    static constexpr ::std::size_t kField_ButtonsByName = 0x28u;
    static constexpr ::std::size_t kField_IsEnable = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F446660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F446630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F446670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEnableButtons_TypeDefinitionIndex = 21523u;
#pragma pack(push, 1)
class AdvEnableButtons : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TriggerName; // 0x20
    ::Il2CppArray<::System::String*>* ButtonsByName; // 0x28
    ::System::Boolean IsEnable; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F446660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEBUTTONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEBUTTONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableButtons**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F446630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableButtons** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEBUTTONS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableButtons**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEBUTTONS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableButtons*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F446670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableButtons* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEBUTTONS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableButtons*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEBUTTONS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEnableButtons) == 0x38, "AdvEnableButtons size mismatch");
static_assert(offsetof(AdvEnableButtons, TargetType) == 0x18, "AdvEnableButtons.TargetType offset mismatch");
static_assert(offsetof(AdvEnableButtons, TriggerName) == 0x20, "AdvEnableButtons.TriggerName offset mismatch");
static_assert(offsetof(AdvEnableButtons, ButtonsByName) == 0x28, "AdvEnableButtons.ButtonsByName offset mismatch");
static_assert(offsetof(AdvEnableButtons, IsEnable) == 0x30, "AdvEnableButtons.IsEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
