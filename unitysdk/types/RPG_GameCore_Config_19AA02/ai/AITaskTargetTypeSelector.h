#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"

#define RPG_GAMECORE_AITASKTARGETTYPESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E4B90)
#define RPG_GAMECORE_AITASKTARGETTYPESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E53A0)
#define RPG_GAMECORE_AITASKTARGETTYPESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E4BA0)

namespace RPG::GameCore {
namespace offsets {
struct AITaskTargetTypeSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16121u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E4B90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E53A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E4BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AITaskTargetTypeSelector_TypeDefinitionIndex = 16121u;
#pragma pack(push, 1)
class AITaskTargetTypeSelector : public ::RPG::GameCore::AISelector {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
    ::System::Boolean InverseResultFlag; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITASKTARGETTYPESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITASKTARGETTYPESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITaskTargetTypeSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AITaskTargetTypeSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITASKTARGETTYPESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITaskTargetTypeSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITASKTARGETTYPESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITaskTargetTypeSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AITaskTargetTypeSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITASKTARGETTYPESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITaskTargetTypeSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITASKTARGETTYPESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AITaskTargetTypeSelector) == 0x20, "AITaskTargetTypeSelector size mismatch");
static_assert(offsetof(AITaskTargetTypeSelector, TargetType) == 0x10, "AITaskTargetTypeSelector.TargetType offset mismatch");
static_assert(offsetof(AITaskTargetTypeSelector, InverseResultFlag) == 0x18, "AITaskTargetTypeSelector.InverseResultFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
