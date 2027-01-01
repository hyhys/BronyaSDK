#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ERAREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F722A90)
#define RPG_GAMECORE_ERAREGION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F722730)

namespace RPG::GameCore {
namespace offsets {
struct EraRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17399u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EraFlipSets = 0x18u;
    static constexpr ::std::size_t kField_EraStateInitValue = 0x20u;
    static constexpr ::std::size_t kField_RegionID = 0x24u;
    static constexpr ::std::size_t kField_BattleAreaOverrideConfigList = 0x28u;
    static constexpr ::std::size_t kField_Map3DAnchorPosition = 0x30u;
    static constexpr ::std::size_t kField_Map3DAnchorRotation = 0x3Cu;
    static constexpr ::std::size_t kField_Map3DPrefabPath = 0x48u;
    static constexpr ::std::size_t kField_FrozeDefaultState = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F722A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F722730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraRegion_TypeDefinitionIndex = 17399u;
#pragma pack(push, 1)
class EraRegion : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::EraFlipSet*>* EraFlipSets; // 0x18
    ::RPG::GameCore::EraStateType EraStateInitValue; // 0x20
    ::System::UInt32 RegionID; // 0x24
    ::Il2CppArray<::RPG::GameCore::EraFlipperBattleAreaOverrideConfig*>* BattleAreaOverrideConfigList; // 0x28
    ::RPG::MVector3 Map3DAnchorPosition; // 0x30
    ::RPG::MVector3 Map3DAnchorRotation; // 0x3C
    ::System::String* Map3DPrefabPath; // 0x48
    ::System::Boolean FrozeDefaultState; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F722A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraRegion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F722730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EraRegion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAREGION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraRegion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAREGION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraRegion) == 0x58, "EraRegion size mismatch");
static_assert(offsetof(EraRegion, ID) == 0x10, "EraRegion.ID offset mismatch");
static_assert(offsetof(EraRegion, EraFlipSets) == 0x18, "EraRegion.EraFlipSets offset mismatch");
static_assert(offsetof(EraRegion, EraStateInitValue) == 0x20, "EraRegion.EraStateInitValue offset mismatch");
static_assert(offsetof(EraRegion, RegionID) == 0x24, "EraRegion.RegionID offset mismatch");
static_assert(offsetof(EraRegion, BattleAreaOverrideConfigList) == 0x28, "EraRegion.BattleAreaOverrideConfigList offset mismatch");
static_assert(offsetof(EraRegion, Map3DAnchorPosition) == 0x30, "EraRegion.Map3DAnchorPosition offset mismatch");
static_assert(offsetof(EraRegion, Map3DAnchorRotation) == 0x3C, "EraRegion.Map3DAnchorRotation offset mismatch");
static_assert(offsetof(EraRegion, Map3DPrefabPath) == 0x48, "EraRegion.Map3DPrefabPath offset mismatch");
static_assert(offsetof(EraRegion, FrozeDefaultState) == 0x50, "EraRegion.FrozeDefaultState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
