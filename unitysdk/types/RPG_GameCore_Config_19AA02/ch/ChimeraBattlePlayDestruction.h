#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F656EA0)
#define RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658070)
#define RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F656EB0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattlePlayDestruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16410u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_DestructionComponentAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_ForceDirection = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F656EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658070u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F656EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattlePlayDestruction_TypeDefinitionIndex = 16410u;
#pragma pack(push, 1)
class ChimeraBattlePlayDestruction : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x18
    ::System::String* DestructionComponentAttachPoint; // 0x20
    ::RPG::MVector3 ForceDirection; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F656EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePlayDestruction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattlePlayDestruction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePlayDestruction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePlayDestruction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F656EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattlePlayDestruction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePlayDestruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPLAYDESTRUCTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattlePlayDestruction) == 0x38, "ChimeraBattlePlayDestruction size mismatch");
static_assert(offsetof(ChimeraBattlePlayDestruction, Target) == 0x18, "ChimeraBattlePlayDestruction.Target offset mismatch");
static_assert(offsetof(ChimeraBattlePlayDestruction, DestructionComponentAttachPoint) == 0x20, "ChimeraBattlePlayDestruction.DestructionComponentAttachPoint offset mismatch");
static_assert(offsetof(ChimeraBattlePlayDestruction, ForceDirection) == 0x28, "ChimeraBattlePlayDestruction.ForceDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
