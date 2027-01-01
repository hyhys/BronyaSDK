#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleBaseEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleTargetPrefixType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraBattleTargetType.h"

#define RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6588C0)
#define RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658870)
#define RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6588D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleTargetEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prefix = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6588C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6588D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleTargetEvaluator_TypeDefinitionIndex = 16363u;
#pragma pack(push, 1)
class ChimeraBattleTargetEvaluator : public ::RPG::GameCore::ChimeraBattleBaseEvaluator {
public:
    ::RPG::GameCore::ChimeraBattleTargetPrefixType Prefix; // 0x10
    ::RPG::GameCore::ChimeraBattleTargetType Target; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6588C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleTargetEvaluator**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleTargetEvaluator** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleTargetEvaluator**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleTargetEvaluator*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6588D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleTargetEvaluator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleTargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLETARGETEVALUATOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleTargetEvaluator) == 0x18, "ChimeraBattleTargetEvaluator size mismatch");
static_assert(offsetof(ChimeraBattleTargetEvaluator, Prefix) == 0x10, "ChimeraBattleTargetEvaluator.Prefix offset mismatch");
static_assert(offsetof(ChimeraBattleTargetEvaluator, Target) == 0x14, "ChimeraBattleTargetEvaluator.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
