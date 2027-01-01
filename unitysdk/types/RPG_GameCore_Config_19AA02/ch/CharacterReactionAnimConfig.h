#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F636FD0)
#define RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F636EA0)
#define RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F636FE0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReactionAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18982u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hit = 0x10u;
    static constexpr ::std::size_t kField_HitH = 0x18u;
    static constexpr ::std::size_t kField_HitFly = 0x20u;
    static constexpr ::std::size_t kField_HitFlyRecover = 0x28u;
    static constexpr ::std::size_t kField_FlyHit = 0x30u;
    static constexpr ::std::size_t kField_Die = 0x38u;
    static constexpr ::std::size_t kField_DieHit = 0x40u;
    static constexpr ::std::size_t kField_DieFly = 0x48u;
    static constexpr ::std::size_t kField_DieLimbo = 0x50u;
    static constexpr ::std::size_t kField_ForceHitH = 0x58u;
    static constexpr ::std::size_t kField_OverrideHitAnimWeight = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F636FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F636EA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F636FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReactionAnimConfig_TypeDefinitionIndex = 18982u;
#pragma pack(push, 1)
class CharacterReactionAnimConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Hit; // 0x10
    ::System::String* HitH; // 0x18
    ::System::String* HitFly; // 0x20
    ::System::String* HitFlyRecover; // 0x28
    ::System::String* FlyHit; // 0x30
    ::System::String* Die; // 0x38
    ::System::String* DieHit; // 0x40
    ::System::String* DieFly; // 0x48
    ::System::String* DieLimbo; // 0x50
    ::System::Boolean ForceHitH; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single OverrideHitAnimWeight; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F636FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReactionAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F636EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReactionAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReactionAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReactionAnimConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F636FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReactionAnimConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReactionAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREACTIONANIMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReactionAnimConfig) == 0x60, "CharacterReactionAnimConfig size mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, Hit) == 0x10, "CharacterReactionAnimConfig.Hit offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, HitH) == 0x18, "CharacterReactionAnimConfig.HitH offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, HitFly) == 0x20, "CharacterReactionAnimConfig.HitFly offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, HitFlyRecover) == 0x28, "CharacterReactionAnimConfig.HitFlyRecover offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, FlyHit) == 0x30, "CharacterReactionAnimConfig.FlyHit offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, Die) == 0x38, "CharacterReactionAnimConfig.Die offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, DieHit) == 0x40, "CharacterReactionAnimConfig.DieHit offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, DieFly) == 0x48, "CharacterReactionAnimConfig.DieFly offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, DieLimbo) == 0x50, "CharacterReactionAnimConfig.DieLimbo offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, ForceHitH) == 0x58, "CharacterReactionAnimConfig.ForceHitH offset mismatch");
static_assert(offsetof(CharacterReactionAnimConfig, OverrideHitAnimWeight) == 0x5C, "CharacterReactionAnimConfig.OverrideHitAnimWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
