#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75E880)
#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75E820)
#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75E8A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFloatingSpiritMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17473u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderCenter = 0x40u;
    static constexpr ::std::size_t kField_EnableBeatBackPlayer = 0x4Cu;
    static constexpr ::std::size_t kField_BeatBackPlayerEvent = 0x50u;
    static constexpr ::std::size_t kField_HasHitStop = 0x58u;
    static constexpr ::std::size_t kField_OnHitEvent = 0x60u;
    static constexpr ::std::size_t kField_OnRecoverEvent = 0x68u;
    static constexpr ::std::size_t kField_HitRecoverDuration = 0x70u;
    static constexpr ::std::size_t kField_HitWithInvinciblePlayerEvent = 0x78u;
    static constexpr ::std::size_t kField_HitWithInvinciblePlayerEffectPath = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75E880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75E820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFloatingSpiritMoveConfig_TypeDefinitionIndex = 17473u;
#pragma pack(push, 1)
class FiveDimFloatingSpiritMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector3 ColliderCenter; // 0x40
    ::System::Boolean EnableBeatBackPlayer; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::String* BeatBackPlayerEvent; // 0x50
    ::System::Boolean HasHitStop; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::System::String* OnHitEvent; // 0x60
    ::System::String* OnRecoverEvent; // 0x68
    ::System::Single HitRecoverDuration; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* HitWithInvinciblePlayerEvent; // 0x78
    ::System::String* HitWithInvinciblePlayerEffectPath; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFloatingSpiritMoveConfig) == 0x88, "FiveDimFloatingSpiritMoveConfig size mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, ColliderCenter) == 0x40, "FiveDimFloatingSpiritMoveConfig.ColliderCenter offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, EnableBeatBackPlayer) == 0x4C, "FiveDimFloatingSpiritMoveConfig.EnableBeatBackPlayer offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, BeatBackPlayerEvent) == 0x50, "FiveDimFloatingSpiritMoveConfig.BeatBackPlayerEvent offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, HasHitStop) == 0x58, "FiveDimFloatingSpiritMoveConfig.HasHitStop offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, OnHitEvent) == 0x60, "FiveDimFloatingSpiritMoveConfig.OnHitEvent offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, OnRecoverEvent) == 0x68, "FiveDimFloatingSpiritMoveConfig.OnRecoverEvent offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, HitRecoverDuration) == 0x70, "FiveDimFloatingSpiritMoveConfig.HitRecoverDuration offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, HitWithInvinciblePlayerEvent) == 0x78, "FiveDimFloatingSpiritMoveConfig.HitWithInvinciblePlayerEvent offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritMoveConfig, HitWithInvinciblePlayerEffectPath) == 0x80, "FiveDimFloatingSpiritMoveConfig.HitWithInvinciblePlayerEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
