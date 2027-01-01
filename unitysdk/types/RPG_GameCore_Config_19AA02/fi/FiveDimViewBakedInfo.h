#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F782300)
#define RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F782020)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimViewBakedInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17498u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bounds = 0x10u;
    static constexpr ::std::size_t kField_ColliderBounds = 0x18u;
    static constexpr ::std::size_t kField_DisabledRenderers = 0x20u;
    static constexpr ::std::size_t kField_DisabledColliders = 0x28u;
    static constexpr ::std::size_t kField_TriggerMapping = 0x30u;
    static constexpr ::std::size_t kField_SplineMovePivot = 0x38u;
    static constexpr ::std::size_t kField_FlipCenterOffset = 0x44u;
    static constexpr ::std::size_t kField_ChildPresetConfig = 0x50u;
    static constexpr ::std::size_t kField_UnitLengthIndex = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F782300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F782020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimViewBakedInfo_TypeDefinitionIndex = 17498u;
#pragma pack(push, 1)
class FiveDimViewBakedInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MeshBound* Bounds; // 0x10
    ::RPG::GameCore::MeshBound* ColliderBounds; // 0x18
    ::Il2CppArray<::System::String*>* DisabledRenderers; // 0x20
    ::Il2CppArray<::System::String*>* DisabledColliders; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* TriggerMapping; // 0x30
    ::RPG::MVector3 SplineMovePivot; // 0x38
    ::RPG::MVector3 FlipCenterOffset; // 0x44
    ::RPG::GameCore::FiveDimChildPresetConfig* ChildPresetConfig; // 0x50
    ::System::UInt32 UnitLengthIndex; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F782300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimViewBakedInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F782020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimViewBakedInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimViewBakedInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMVIEWBAKEDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimViewBakedInfo) == 0x60, "FiveDimViewBakedInfo size mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, Bounds) == 0x10, "FiveDimViewBakedInfo.Bounds offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, ColliderBounds) == 0x18, "FiveDimViewBakedInfo.ColliderBounds offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, DisabledRenderers) == 0x20, "FiveDimViewBakedInfo.DisabledRenderers offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, DisabledColliders) == 0x28, "FiveDimViewBakedInfo.DisabledColliders offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, TriggerMapping) == 0x30, "FiveDimViewBakedInfo.TriggerMapping offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, SplineMovePivot) == 0x38, "FiveDimViewBakedInfo.SplineMovePivot offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, FlipCenterOffset) == 0x44, "FiveDimViewBakedInfo.FlipCenterOffset offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, ChildPresetConfig) == 0x50, "FiveDimViewBakedInfo.ChildPresetConfig offset mismatch");
static_assert(offsetof(FiveDimViewBakedInfo, UnitLengthIndex) == 0x58, "FiveDimViewBakedInfo.UnitLengthIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
