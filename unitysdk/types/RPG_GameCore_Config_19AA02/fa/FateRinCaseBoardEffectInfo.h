#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardEffectTargetSlot.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F73FA00)
#define RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73F7F0)

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20903u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectType = 0x10u;
    static constexpr ::std::size_t kField_TargetSlot = 0x14u;
    static constexpr ::std::size_t kField_WaitFinish = 0x18u;
    static constexpr ::std::size_t kField_UseRandomDelayBeforePlay = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F73FA00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73F7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardEffectInfo_TypeDefinitionIndex = 20903u;
#pragma pack(push, 1)
class FateRinCaseBoardEffectInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardEffectType EffectType; // 0x10
    ::RPG::GameCore::FateRinCaseBoardEffectTargetSlot TargetSlot; // 0x14
    ::System::Boolean WaitFinish; // 0x18
    ::System::Boolean UseRandomDelayBeforePlay; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F73FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardEffectInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinCaseBoardEffectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinCaseBoardEffectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINCASEBOARDEFFECTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardEffectInfo) == 0x20, "FateRinCaseBoardEffectInfo size mismatch");
static_assert(offsetof(FateRinCaseBoardEffectInfo, EffectType) == 0x10, "FateRinCaseBoardEffectInfo.EffectType offset mismatch");
static_assert(offsetof(FateRinCaseBoardEffectInfo, TargetSlot) == 0x14, "FateRinCaseBoardEffectInfo.TargetSlot offset mismatch");
static_assert(offsetof(FateRinCaseBoardEffectInfo, WaitFinish) == 0x18, "FateRinCaseBoardEffectInfo.WaitFinish offset mismatch");
static_assert(offsetof(FateRinCaseBoardEffectInfo, UseRandomDelayBeforePlay) == 0x19, "FateRinCaseBoardEffectInfo.UseRandomDelayBeforePlay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
