#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E79D0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xE4E57B0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE4E6800)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait__TraitQualitySummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68490u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AstropolisTierUpgradedIDs = 0x10u;
    static constexpr ::std::size_t kField_m_LegacyTraitQuality = 0x18u;
    static constexpr ::std::size_t kField_m_AstropolisMaxTierUpgradedIDs = 0x20u;
    static constexpr ::std::size_t kField_m_ActivedTraitEffectIDs = 0x28u;
    static constexpr ::std::size_t kField_m_LegacyThreeStarCount = 0x30u;
    static constexpr ::std::size_t kField_m_LegacyTraitEffectActive = 0x38u;
    static constexpr ::std::size_t kField_m_UpgradedTraitIDs = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E79D0u;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xE4E57B0u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xE4E6800u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait__TraitQualitySummarizer_TypeDefinitionIndex = 68490u;
#pragma pack(push, 1)
class GridFightGameTrait__TraitQualitySummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppList<::System::UInt32>* m_AstropolisTierUpgradedIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightTrailLayerQuality>* m_LegacyTraitQuality; // 0x18
    ::Il2CppList<::System::UInt32>* m_AstropolisMaxTierUpgradedIDs; // 0x20
    ::Il2CppList<::System::UInt32>* m_ActivedTraitEffectIDs; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_LegacyThreeStarCount; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_LegacyTraitEffectActive; // 0x38
    ::Il2CppList<::System::UInt32>* m_UpgradedTraitIDs; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xE4E57B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xE4E6800u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_TRAITQUALITYSUMMARIZER_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait__TraitQualitySummarizer) == 0x48, "GridFightGameTrait__TraitQualitySummarizer size mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_AstropolisTierUpgradedIDs) == 0x10, "GridFightGameTrait__TraitQualitySummarizer.m_AstropolisTierUpgradedIDs offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_LegacyTraitQuality) == 0x18, "GridFightGameTrait__TraitQualitySummarizer.m_LegacyTraitQuality offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_AstropolisMaxTierUpgradedIDs) == 0x20, "GridFightGameTrait__TraitQualitySummarizer.m_AstropolisMaxTierUpgradedIDs offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_ActivedTraitEffectIDs) == 0x28, "GridFightGameTrait__TraitQualitySummarizer.m_ActivedTraitEffectIDs offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_LegacyThreeStarCount) == 0x30, "GridFightGameTrait__TraitQualitySummarizer.m_LegacyThreeStarCount offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_LegacyTraitEffectActive) == 0x38, "GridFightGameTrait__TraitQualitySummarizer.m_LegacyTraitEffectActive offset mismatch");
static_assert(offsetof(GridFightGameTrait__TraitQualitySummarizer, m_UpgradedTraitIDs) == 0x40, "GridFightGameTrait__TraitQualitySummarizer.m_UpgradedTraitIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
