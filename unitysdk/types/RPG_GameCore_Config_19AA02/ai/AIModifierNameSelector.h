#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"

#define RPG_GAMECORE_AIMODIFIERNAMESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E3E60)
#define RPG_GAMECORE_AIMODIFIERNAMESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E3DE0)
#define RPG_GAMECORE_AIMODIFIERNAMESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E3EC0)

namespace RPG::GameCore {
namespace offsets {
struct AIModifierNameSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16125u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierName = 0x10u;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x18u;
    static constexpr ::std::size_t kField_ModifierCaster = 0x20u;
    static constexpr ::std::size_t kField_MaxNumber = 0x28u;
    static constexpr ::std::size_t kField_SortConfig = 0x30u;
    static constexpr ::std::size_t kField_RandomWhenEquals = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E3E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E3DE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E3EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIModifierNameSelector_TypeDefinitionIndex = 16125u;
#pragma pack(push, 1)
class AIModifierNameSelector : public ::RPG::GameCore::AISelector {
public:
    ::System::String* ModifierName; // 0x10
    ::System::Boolean InverseResultFlag; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* ModifierCaster; // 0x20
    ::RPG::GameCore::DynamicFloat* MaxNumber; // 0x28
    ::RPG::GameCore::SortByModifierValue* SortConfig; // 0x30
    ::System::Boolean RandomWhenEquals; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMODIFIERNAMESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMODIFIERNAMESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIModifierNameSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIModifierNameSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMODIFIERNAMESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIModifierNameSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMODIFIERNAMESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIModifierNameSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIModifierNameSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMODIFIERNAMESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIModifierNameSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMODIFIERNAMESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIModifierNameSelector) == 0x40, "AIModifierNameSelector size mismatch");
static_assert(offsetof(AIModifierNameSelector, ModifierName) == 0x10, "AIModifierNameSelector.ModifierName offset mismatch");
static_assert(offsetof(AIModifierNameSelector, InverseResultFlag) == 0x18, "AIModifierNameSelector.InverseResultFlag offset mismatch");
static_assert(offsetof(AIModifierNameSelector, ModifierCaster) == 0x20, "AIModifierNameSelector.ModifierCaster offset mismatch");
static_assert(offsetof(AIModifierNameSelector, MaxNumber) == 0x28, "AIModifierNameSelector.MaxNumber offset mismatch");
static_assert(offsetof(AIModifierNameSelector, SortConfig) == 0x30, "AIModifierNameSelector.SortConfig offset mismatch");
static_assert(offsetof(AIModifierNameSelector, RandomWhenEquals) == 0x38, "AIModifierNameSelector.RandomWhenEquals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
