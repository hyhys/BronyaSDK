#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEAUTOGENCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5EEA0)
#define RPG_GAMECORE_STAGEAUTOGENCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5EC00)

namespace RPG::GameCore {
namespace offsets {
struct StageAutoGenConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19961u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CullingDataIsNew = 0x10u;
    static constexpr ::std::size_t kField_UseIRIVolumeReuse = 0x11u;
    static constexpr ::std::size_t kField_LightBlockSceneHash = 0x14u;
    static constexpr ::std::size_t kField_PVSMetaDataPath = 0x18u;
    static constexpr ::std::size_t kField_PVSSamplerVersion = 0x20u;
    static constexpr ::std::size_t kField_IRILodConfigPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5EEA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5EC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageAutoGenConfig_TypeDefinitionIndex = 19961u;
#pragma pack(push, 1)
class StageAutoGenConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean CullingDataIsNew; // 0x10
    ::System::Boolean UseIRIVolumeReuse; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 LightBlockSceneHash; // 0x14
    ::System::String* PVSMetaDataPath; // 0x18
    ::System::Int32 PVSSamplerVersion; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* IRILodConfigPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEAUTOGENCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEAUTOGENCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageAutoGenConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageAutoGenConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEAUTOGENCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageAutoGenConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEAUTOGENCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageAutoGenConfig) == 0x30, "StageAutoGenConfig size mismatch");
static_assert(offsetof(StageAutoGenConfig, CullingDataIsNew) == 0x10, "StageAutoGenConfig.CullingDataIsNew offset mismatch");
static_assert(offsetof(StageAutoGenConfig, UseIRIVolumeReuse) == 0x11, "StageAutoGenConfig.UseIRIVolumeReuse offset mismatch");
static_assert(offsetof(StageAutoGenConfig, LightBlockSceneHash) == 0x14, "StageAutoGenConfig.LightBlockSceneHash offset mismatch");
static_assert(offsetof(StageAutoGenConfig, PVSMetaDataPath) == 0x18, "StageAutoGenConfig.PVSMetaDataPath offset mismatch");
static_assert(offsetof(StageAutoGenConfig, PVSSamplerVersion) == 0x20, "StageAutoGenConfig.PVSSamplerVersion offset mismatch");
static_assert(offsetof(StageAutoGenConfig, IRILodConfigPath) == 0x28, "StageAutoGenConfig.IRILodConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
