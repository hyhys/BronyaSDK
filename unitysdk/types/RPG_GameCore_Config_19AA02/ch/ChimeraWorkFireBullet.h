#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERAWORKFIREBULLET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66FBC0)
#define RPG_GAMECORE_CHIMERAWORKFIREBULLET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66FB70)
#define RPG_GAMECORE_CHIMERAWORKFIREBULLET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66FBD0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkFireBullet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16396u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_BulletEffectPath = 0x20u;
    static constexpr ::std::size_t kField_HitEffectPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66FBC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66FB70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66FBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkFireBullet_TypeDefinitionIndex = 16396u;
#pragma pack(push, 1)
class ChimeraWorkFireBullet : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x18
    ::System::String* BulletEffectPath; // 0x20
    ::System::String* HitEffectPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKFIREBULLET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKFIREBULLET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkFireBullet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkFireBullet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKFIREBULLET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkFireBullet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKFIREBULLET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkFireBullet*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkFireBullet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKFIREBULLET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkFireBullet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKFIREBULLET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkFireBullet) == 0x30, "ChimeraWorkFireBullet size mismatch");
static_assert(offsetof(ChimeraWorkFireBullet, Target) == 0x18, "ChimeraWorkFireBullet.Target offset mismatch");
static_assert(offsetof(ChimeraWorkFireBullet, BulletEffectPath) == 0x20, "ChimeraWorkFireBullet.BulletEffectPath offset mismatch");
static_assert(offsetof(ChimeraWorkFireBullet, HitEffectPath) == 0x28, "ChimeraWorkFireBullet.HitEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
