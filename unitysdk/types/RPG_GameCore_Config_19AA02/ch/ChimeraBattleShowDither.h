#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERABATTLESHOWDITHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6576A0)
#define RPG_GAMECORE_CHIMERABATTLESHOWDITHER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6581B0)
#define RPG_GAMECORE_CHIMERABATTLESHOWDITHER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6576B0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleShowDither_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16404u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_DitherAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_DitherTime = 0x28u;
    static constexpr ::std::size_t kField_DitherTargetAlpha = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6576A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6581B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6576B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleShowDither_TypeDefinitionIndex = 16404u;
#pragma pack(push, 1)
class ChimeraBattleShowDither : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x18
    ::System::String* DitherAttachPoint; // 0x20
    ::System::Single DitherTime; // 0x28
    ::System::Single DitherTargetAlpha; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWDITHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWDITHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowDither**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowDither** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWDITHER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowDither**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWDITHER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowDither*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6576B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowDither* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWDITHER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowDither*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWDITHER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleShowDither) == 0x30, "ChimeraBattleShowDither size mismatch");
static_assert(offsetof(ChimeraBattleShowDither, Target) == 0x18, "ChimeraBattleShowDither.Target offset mismatch");
static_assert(offsetof(ChimeraBattleShowDither, DitherAttachPoint) == 0x20, "ChimeraBattleShowDither.DitherAttachPoint offset mismatch");
static_assert(offsetof(ChimeraBattleShowDither, DitherTime) == 0x28, "ChimeraBattleShowDither.DitherTime offset mismatch");
static_assert(offsetof(ChimeraBattleShowDither, DitherTargetAlpha) == 0x2C, "ChimeraBattleShowDither.DitherTargetAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
