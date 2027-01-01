#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleExtraPropertyAdditionPair.h"

#define RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51D200)
#define RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51D6E0)
#define RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F51D210)

namespace RPG::GameCore {
namespace offsets {
struct BattleExtraSkillAdditionPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24742u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51D200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51D6E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F51D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleExtraSkillAdditionPair_TypeDefinitionIndex = 24742u;
#pragma pack(push, 1)
class BattleExtraSkillAdditionPair : public ::RPG::GameCore::BattleExtraPropertyAdditionPair {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraSkillAdditionPair**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleExtraSkillAdditionPair** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraSkillAdditionPair**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraSkillAdditionPair*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F51D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleExtraSkillAdditionPair* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraSkillAdditionPair*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRASKILLADDITIONPAIR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleExtraSkillAdditionPair) == 0x38, "BattleExtraSkillAdditionPair size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
