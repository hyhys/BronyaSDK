#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SCENECONSTVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB429E0)
#define RPG_GAMECORE_SCENECONSTVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB426D0)

namespace RPG::GameCore {
namespace offsets {
struct SceneConstValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19997u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormTemplateVisionDistanceFactor = 0x10u;
    static constexpr ::std::size_t kField_DefaultNormTemplateName = 0x18u;
    static constexpr ::std::size_t kField_OverrideColliderSizeForLod = 0x20u;
    static constexpr ::std::size_t kField_OverrideSCSizeForLod = 0x24u;
    static constexpr ::std::size_t kField_DefaultDynamicItemSizeForLod = 0x28u;
    static constexpr ::std::size_t kField_NormDistanceTemplateMaxVisionDistance = 0x2Cu;
    static constexpr ::std::size_t kField_TAMonoTickIntervalByLOD = 0x30u;
    static constexpr ::std::size_t kField_PVSBypassBlockNames = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB429E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB426D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneConstValueConfig_TypeDefinitionIndex = 19997u;
#pragma pack(push, 1)
class SceneConstValueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 NormTemplateVisionDistanceFactor; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* DefaultNormTemplateName; // 0x18
    ::System::Single OverrideColliderSizeForLod; // 0x20
    ::System::Single OverrideSCSizeForLod; // 0x24
    ::System::Single DefaultDynamicItemSizeForLod; // 0x28
    ::System::Int32 NormDistanceTemplateMaxVisionDistance; // 0x2C
    ::Il2CppArray<::System::Int32>* TAMonoTickIntervalByLOD; // 0x30
    ::Il2CppArray<::System::String*>* PVSBypassBlockNames; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB429E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCENECONSTVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCENECONSTVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SceneConstValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB426D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SceneConstValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCENECONSTVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SceneConstValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCENECONSTVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneConstValueConfig) == 0x40, "SceneConstValueConfig size mismatch");
static_assert(offsetof(SceneConstValueConfig, NormTemplateVisionDistanceFactor) == 0x10, "SceneConstValueConfig.NormTemplateVisionDistanceFactor offset mismatch");
static_assert(offsetof(SceneConstValueConfig, DefaultNormTemplateName) == 0x18, "SceneConstValueConfig.DefaultNormTemplateName offset mismatch");
static_assert(offsetof(SceneConstValueConfig, OverrideColliderSizeForLod) == 0x20, "SceneConstValueConfig.OverrideColliderSizeForLod offset mismatch");
static_assert(offsetof(SceneConstValueConfig, OverrideSCSizeForLod) == 0x24, "SceneConstValueConfig.OverrideSCSizeForLod offset mismatch");
static_assert(offsetof(SceneConstValueConfig, DefaultDynamicItemSizeForLod) == 0x28, "SceneConstValueConfig.DefaultDynamicItemSizeForLod offset mismatch");
static_assert(offsetof(SceneConstValueConfig, NormDistanceTemplateMaxVisionDistance) == 0x2C, "SceneConstValueConfig.NormDistanceTemplateMaxVisionDistance offset mismatch");
static_assert(offsetof(SceneConstValueConfig, TAMonoTickIntervalByLOD) == 0x30, "SceneConstValueConfig.TAMonoTickIntervalByLOD offset mismatch");
static_assert(offsetof(SceneConstValueConfig, PVSBypassBlockNames) == 0x38, "SceneConstValueConfig.PVSBypassBlockNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
