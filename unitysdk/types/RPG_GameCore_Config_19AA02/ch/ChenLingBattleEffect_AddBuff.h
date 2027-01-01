#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleEffect.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleBuffType.h"

#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6431E0)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F643190)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6431F0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleEffect_AddBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffType = 0x10u;
    static constexpr ::std::size_t kField_ExtraConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6431E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F643190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6431F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffect_AddBuff_TypeDefinitionIndex = 16324u;
#pragma pack(push, 1)
class ChenLingBattleEffect_AddBuff : public ::RPG::GameCore::BaseChenLingBattleEffect {
public:
    ::RPG::GameCore::ChenLingBattleBuffType BuffType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ChenLingBattleBuffTypeExtraConfig* ExtraConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6431E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F643190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6431F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDBUFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffect_AddBuff) == 0x20, "ChenLingBattleEffect_AddBuff size mismatch");
static_assert(offsetof(ChenLingBattleEffect_AddBuff, BuffType) == 0x10, "ChenLingBattleEffect_AddBuff.BuffType offset mismatch");
static_assert(offsetof(ChenLingBattleEffect_AddBuff, ExtraConfig) == 0x18, "ChenLingBattleEffect_AddBuff.ExtraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
