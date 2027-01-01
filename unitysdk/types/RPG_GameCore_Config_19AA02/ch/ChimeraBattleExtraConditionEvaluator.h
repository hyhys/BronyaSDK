#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleExtraPrefixType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleExtraTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F658010)
#define RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F655170)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleExtraConditionEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefix = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F658010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F655170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleExtraConditionEvaluator_TypeDefinitionIndex = 16365u;
#pragma pack(push, 1)
class ChimeraBattleExtraConditionEvaluator : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraBattleExtraPrefixType Prefix; // 0x10
    ::RPG::GameCore::ChimeraBattleExtraTargetType Target; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F658010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F655170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleExtraConditionEvaluator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEEXTRACONDITIONEVALUATOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleExtraConditionEvaluator) == 0x18, "ChimeraBattleExtraConditionEvaluator size mismatch");
static_assert(offsetof(ChimeraBattleExtraConditionEvaluator, Prefix) == 0x10, "ChimeraBattleExtraConditionEvaluator.Prefix offset mismatch");
static_assert(offsetof(ChimeraBattleExtraConditionEvaluator, Target) == 0x14, "ChimeraBattleExtraConditionEvaluator.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
