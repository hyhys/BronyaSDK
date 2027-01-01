#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F753140)
#define RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F752EA0)
#define RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F752EE0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBubbleTalkAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19553u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCondition = 0x10u;
    static constexpr ::std::size_t kField_LevelVarName = 0x18u;
    static constexpr ::std::size_t kField_ActiveLevelVarValues = 0x20u;
    static constexpr ::std::size_t kField_BubbleTalkInfoList = 0x28u;
    static constexpr ::std::size_t kField_IsLoop = 0x30u;
    static constexpr ::std::size_t kField_LoopInterval = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F753140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F752EA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F752EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBubbleTalkAction_TypeDefinitionIndex = 19553u;
#pragma pack(push, 1)
class FiveDimBubbleTalkAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean UseCondition; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* LevelVarName; // 0x18
    ::Il2CppArray<::System::Int16>* ActiveLevelVarValues; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimActionBubbleTalkInfo*>* BubbleTalkInfoList; // 0x28
    ::System::Boolean IsLoop; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single LoopInterval; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F753140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBubbleTalkAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F752EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBubbleTalkAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBubbleTalkAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBubbleTalkAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F752EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBubbleTalkAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBubbleTalkAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBubbleTalkAction) == 0x38, "FiveDimBubbleTalkAction size mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, UseCondition) == 0x10, "FiveDimBubbleTalkAction.UseCondition offset mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, LevelVarName) == 0x18, "FiveDimBubbleTalkAction.LevelVarName offset mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, ActiveLevelVarValues) == 0x20, "FiveDimBubbleTalkAction.ActiveLevelVarValues offset mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, BubbleTalkInfoList) == 0x28, "FiveDimBubbleTalkAction.BubbleTalkInfoList offset mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, IsLoop) == 0x30, "FiveDimBubbleTalkAction.IsLoop offset mismatch");
static_assert(offsetof(FiveDimBubbleTalkAction, LoopInterval) == 0x34, "FiveDimBubbleTalkAction.LoopInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
