#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642D80)
#define RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F642640)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBulletView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_EffectTiers = 0x18u;
    static constexpr ::std::size_t kField_FireAttachPoint = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642D80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F642640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleBulletView_TypeDefinitionIndex = 16240u;
#pragma pack(push, 1)
class ChenLingBattleBulletView : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* BulletPrefabPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* EffectTiers; // 0x18
    ::RPG::GameCore::ChenLingBattleAttachPointConfig* FireAttachPoint; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletView**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F642640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBulletView** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletView**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETVIEW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleBulletView) == 0x28, "ChenLingBattleBulletView size mismatch");
static_assert(offsetof(ChenLingBattleBulletView, BulletPrefabPath) == 0x10, "ChenLingBattleBulletView.BulletPrefabPath offset mismatch");
static_assert(offsetof(ChenLingBattleBulletView, EffectTiers) == 0x18, "ChenLingBattleBulletView.EffectTiers offset mismatch");
static_assert(offsetof(ChenLingBattleBulletView, FireAttachPoint) == 0x20, "ChenLingBattleBulletView.FireAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
