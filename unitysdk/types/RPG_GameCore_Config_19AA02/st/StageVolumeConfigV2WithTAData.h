#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageVolumeConfigV2.h"

#define RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC71470)
#define RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC717F0)
#define RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC71480)

namespace RPG::GameCore {
namespace offsets {
struct StageVolumeConfigV2WithTAData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19969u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockVolumeList = 0x50u;
    static constexpr ::std::size_t kField_SceneObjLodScaleData = 0x58u;
    static constexpr ::std::size_t kField_FilterVolumeData = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC71470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC717F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC71480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageVolumeConfigV2WithTAData_TypeDefinitionIndex = 19969u;
#pragma pack(push, 1)
class StageVolumeConfigV2WithTAData : public ::RPG::GameCore::StageVolumeConfigV2 {
public:
    ::Il2CppArray<::RPG::GameCore::StageVolumeComponentData*>* BlockVolumeList; // 0x50
    ::RPG::GameCore::StreamingSceneObjLodScaleVolumeComponentData* SceneObjLodScaleData; // 0x58
    ::RPG::GameCore::FilterVolumeData* FilterVolumeData; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC71470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2WithTAData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC717F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVolumeConfigV2WithTAData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2WithTAData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2WithTAData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC71480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVolumeConfigV2WithTAData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2WithTAData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2WITHTADATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageVolumeConfigV2WithTAData) == 0x68, "StageVolumeConfigV2WithTAData size mismatch");
static_assert(offsetof(StageVolumeConfigV2WithTAData, BlockVolumeList) == 0x50, "StageVolumeConfigV2WithTAData.BlockVolumeList offset mismatch");
static_assert(offsetof(StageVolumeConfigV2WithTAData, SceneObjLodScaleData) == 0x58, "StageVolumeConfigV2WithTAData.SceneObjLodScaleData offset mismatch");
static_assert(offsetof(StageVolumeConfigV2WithTAData, FilterVolumeData) == 0x60, "StageVolumeConfigV2WithTAData.FilterVolumeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
