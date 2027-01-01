#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F446600)
#define RPG_GAMECORE_ADVEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4462B0)

namespace RPG::GameCore {
namespace offsets {
struct AdvEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23368u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigName = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_FollowTargetAlways = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_PositionOffset = 0x30u;
    static constexpr ::std::size_t kField_RotationOffset = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::size_t kField_SyncTargetAnimatorParam = 0x54u;
    static constexpr ::std::size_t kField_TowardTargetPosition = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F446600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4462B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEffectConfig_TypeDefinitionIndex = 23368u;
#pragma pack(push, 1)
class AdvEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ConfigName; // 0x10
    ::System::String* EffectPath; // 0x18
    ::System::Boolean FollowTargetAlways; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* AttachPoint; // 0x28
    ::RPG::MVector3 PositionOffset; // 0x30
    ::RPG::MVector3 RotationOffset; // 0x3C
    ::RPG::MVector3 Scale; // 0x48
    ::System::Boolean SyncTargetAnimatorParam; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::MVector3 TowardTargetPosition; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F446600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4462B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEffectConfig) == 0x68, "AdvEffectConfig size mismatch");
static_assert(offsetof(AdvEffectConfig, ConfigName) == 0x10, "AdvEffectConfig.ConfigName offset mismatch");
static_assert(offsetof(AdvEffectConfig, EffectPath) == 0x18, "AdvEffectConfig.EffectPath offset mismatch");
static_assert(offsetof(AdvEffectConfig, FollowTargetAlways) == 0x20, "AdvEffectConfig.FollowTargetAlways offset mismatch");
static_assert(offsetof(AdvEffectConfig, AttachPoint) == 0x28, "AdvEffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(AdvEffectConfig, PositionOffset) == 0x30, "AdvEffectConfig.PositionOffset offset mismatch");
static_assert(offsetof(AdvEffectConfig, RotationOffset) == 0x3C, "AdvEffectConfig.RotationOffset offset mismatch");
static_assert(offsetof(AdvEffectConfig, Scale) == 0x48, "AdvEffectConfig.Scale offset mismatch");
static_assert(offsetof(AdvEffectConfig, SyncTargetAnimatorParam) == 0x54, "AdvEffectConfig.SyncTargetAnimatorParam offset mismatch");
static_assert(offsetof(AdvEffectConfig, TowardTargetPosition) == 0x58, "AdvEffectConfig.TowardTargetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
