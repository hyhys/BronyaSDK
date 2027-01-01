#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreShowStanceCheckType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB623F0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB623C0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB62400)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByPreShowStanceBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24795u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillCaster = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_DynamicKey = 0x28u;
    static constexpr ::std::size_t kField_ContextScope = 0x30u;
    static constexpr ::std::size_t kField_CheckType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB623F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB623C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB62400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByPreShowStanceBreak_TypeDefinitionIndex = 24795u;
#pragma pack(push, 1)
class SetDynamicValueByPreShowStanceBreak : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SkillCaster; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* DynamicKey; // 0x28
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x30
    ::RPG::GameCore::PreShowStanceCheckType CheckType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB623F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB623C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB62400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreShowStanceBreak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRESHOWSTANCEBREAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByPreShowStanceBreak) == 0x38, "SetDynamicValueByPreShowStanceBreak size mismatch");
static_assert(offsetof(SetDynamicValueByPreShowStanceBreak, SkillCaster) == 0x18, "SetDynamicValueByPreShowStanceBreak.SkillCaster offset mismatch");
static_assert(offsetof(SetDynamicValueByPreShowStanceBreak, TargetType) == 0x20, "SetDynamicValueByPreShowStanceBreak.TargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreShowStanceBreak, DynamicKey) == 0x28, "SetDynamicValueByPreShowStanceBreak.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByPreShowStanceBreak, ContextScope) == 0x30, "SetDynamicValueByPreShowStanceBreak.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByPreShowStanceBreak, CheckType) == 0x34, "SetDynamicValueByPreShowStanceBreak.CheckType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
