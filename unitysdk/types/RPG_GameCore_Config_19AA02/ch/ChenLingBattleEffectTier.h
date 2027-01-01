#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642F70)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F642DF0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleEffectTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TierLevel = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F642DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffectTier_TypeDefinitionIndex = 16234u;
#pragma pack(push, 1)
class ChenLingBattleEffectTier : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 TierLevel; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* EffectPath; // 0x18
    ::RPG::MVector3 Scale; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffectTier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F642DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffectTier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffectTier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECTTIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffectTier) == 0x30, "ChenLingBattleEffectTier size mismatch");
static_assert(offsetof(ChenLingBattleEffectTier, TierLevel) == 0x10, "ChenLingBattleEffectTier.TierLevel offset mismatch");
static_assert(offsetof(ChenLingBattleEffectTier, EffectPath) == 0x18, "ChenLingBattleEffectTier.EffectPath offset mismatch");
static_assert(offsetof(ChenLingBattleEffectTier, Scale) == 0x20, "ChenLingBattleEffectTier.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
