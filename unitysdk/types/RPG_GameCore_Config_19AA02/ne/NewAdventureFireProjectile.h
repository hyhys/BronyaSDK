#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureFireProjectileBase.h"

#define RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99A120)
#define RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99A0F0)
#define RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99A130)

namespace RPG::GameCore {
namespace offsets {
struct NewAdventureFireProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21193u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewProjectile = 0x40u;
    static constexpr ::std::size_t kField_CustomAnchorTarget = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99A120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99A0F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99A130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewAdventureFireProjectile_TypeDefinitionIndex = 21193u;
#pragma pack(push, 1)
class NewAdventureFireProjectile : public ::RPG::GameCore::AdventureFireProjectileBase {
public:
    ::RPG::GameCore::NewProjectileConfig* NewProjectile; // 0x40
    ::RPG::GameCore::TargetEvaluator* CustomAnchorTarget; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewAdventureFireProjectile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewAdventureFireProjectile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewAdventureFireProjectile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewAdventureFireProjectile*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewAdventureFireProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewAdventureFireProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWADVENTUREFIREPROJECTILE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewAdventureFireProjectile) == 0x50, "NewAdventureFireProjectile size mismatch");
static_assert(offsetof(NewAdventureFireProjectile, NewProjectile) == 0x40, "NewAdventureFireProjectile.NewProjectile offset mismatch");
static_assert(offsetof(NewAdventureFireProjectile, CustomAnchorTarget) == 0x48, "NewAdventureFireProjectile.CustomAnchorTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
