#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimMiniGameCoinType.h"

#define RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F769640)
#define RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F769610)
#define RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F769650)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameCoinCollectedAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19528u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinType = 0x10u;
    static constexpr ::std::size_t kField_LevelVarName = 0x18u;
    static constexpr ::std::size_t kField_Score = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F769640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F769610u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F769650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameCoinCollectedAction_TypeDefinitionIndex = 19528u;
#pragma pack(push, 1)
class FiveDimMiniGameCoinCollectedAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::FiveDimMiniGameCoinType CoinType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* LevelVarName; // 0x18
    ::System::Int16 Score; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F769640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F769610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F769650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiniGameCoinCollectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMINIGAMECOINCOLLECTEDACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameCoinCollectedAction) == 0x28, "FiveDimMiniGameCoinCollectedAction size mismatch");
static_assert(offsetof(FiveDimMiniGameCoinCollectedAction, CoinType) == 0x10, "FiveDimMiniGameCoinCollectedAction.CoinType offset mismatch");
static_assert(offsetof(FiveDimMiniGameCoinCollectedAction, LevelVarName) == 0x18, "FiveDimMiniGameCoinCollectedAction.LevelVarName offset mismatch");
static_assert(offsetof(FiveDimMiniGameCoinCollectedAction, Score) == 0x20, "FiveDimMiniGameCoinCollectedAction.Score offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
