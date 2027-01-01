#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleTargetPrefixType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F657F30)
#define RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F654F90)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleConditionEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefix = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x14u;
    static constexpr ::std::size_t kField_OnWhichAction = 0x18u;
    static constexpr ::std::size_t kField_Params = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F657F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F654F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleConditionEvaluator_TypeDefinitionIndex = 16364u;
#pragma pack(push, 1)
class ChimeraBattleConditionEvaluator : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraBattleTargetPrefixType Prefix; // 0x10
    ::RPG::GameCore::ChimeraBattleTargetType Target; // 0x14
    ::RPG::GameCore::ChimeraBattleActionType OnWhichAction; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Params; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F657F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleConditionEvaluator**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F654F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleConditionEvaluator** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleConditionEvaluator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLECONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleConditionEvaluator) == 0x28, "ChimeraBattleConditionEvaluator size mismatch");
static_assert(offsetof(ChimeraBattleConditionEvaluator, Prefix) == 0x10, "ChimeraBattleConditionEvaluator.Prefix offset mismatch");
static_assert(offsetof(ChimeraBattleConditionEvaluator, Target) == 0x14, "ChimeraBattleConditionEvaluator.Target offset mismatch");
static_assert(offsetof(ChimeraBattleConditionEvaluator, OnWhichAction) == 0x18, "ChimeraBattleConditionEvaluator.OnWhichAction offset mismatch");
static_assert(offsetof(ChimeraBattleConditionEvaluator, Params) == 0x20, "ChimeraBattleConditionEvaluator.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
