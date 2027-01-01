#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleResource.h"

#define RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F646C90)
#define RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63F520)
#define RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F646CA0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleResource_OnHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16310u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F646C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63F520u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F646CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleResource_OnHit_TypeDefinitionIndex = 16310u;
#pragma pack(push, 1)
class ChenLingBattleResource_OnHit : public ::RPG::GameCore::BaseChenLingBattleResource {
public:
    ::RPG::GameCore::ChenLingBattleEffectConfig* EffectConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F646C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleResource_OnHit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleResource_OnHit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleResource_OnHit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleResource_OnHit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F646CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleResource_OnHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleResource_OnHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLERESOURCE_ONHIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleResource_OnHit) == 0x20, "ChenLingBattleResource_OnHit size mismatch");
static_assert(offsetof(ChenLingBattleResource_OnHit, EffectConfig) == 0x18, "ChenLingBattleResource_OnHit.EffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
