#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC94F90)
#define RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC94D10)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitChildEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22043u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_FollowTargetAlways = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_PositionOffset = 0x28u;
    static constexpr ::std::size_t kField_RotationOffset = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC94F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC94D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitChildEffectConfig_TypeDefinitionIndex = 22043u;
#pragma pack(push, 1)
class SummonUnitChildEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffectPath; // 0x10
    ::System::Boolean FollowTargetAlways; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AttachPoint; // 0x20
    ::RPG::MVector3 PositionOffset; // 0x28
    ::RPG::MVector3 RotationOffset; // 0x34
    ::RPG::MVector3 Scale; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC94F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitChildEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC94D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitChildEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitChildEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitChildEffectConfig) == 0x50, "SummonUnitChildEffectConfig size mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, EffectPath) == 0x10, "SummonUnitChildEffectConfig.EffectPath offset mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, FollowTargetAlways) == 0x18, "SummonUnitChildEffectConfig.FollowTargetAlways offset mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, AttachPoint) == 0x20, "SummonUnitChildEffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, PositionOffset) == 0x28, "SummonUnitChildEffectConfig.PositionOffset offset mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, RotationOffset) == 0x34, "SummonUnitChildEffectConfig.RotationOffset offset mismatch");
static_assert(offsetof(SummonUnitChildEffectConfig, Scale) == 0x40, "SummonUnitChildEffectConfig.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
