#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MinimalLightImportData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define SCENENLIGHTMANAGER_BASESCENELIGHTEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE541C0)

namespace ScenenLightManager {
namespace offsets {
struct BaseSceneLightExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51077u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObjName = 0x28u;
    static constexpr ::std::size_t kField_envName = 0x30u;
    static constexpr ::std::size_t kField_blockName = 0x38u;
    static constexpr ::std::size_t kField_treanformData = 0x40u;
    static constexpr ::std::size_t kField_qualityForBlockLoadingV38 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE541C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSceneLightExportData_TypeDefinitionIndex = 51077u;
#pragma pack(push, 1)
class BaseSceneLightExportData : public ::ScenenLightManager::MinimalLightImportData {
public:
    ::System::String* ObjName; // 0x28
    ::System::String* envName; // 0x30
    ::System::String* blockName; // 0x38
    ::ScenenLightManager::TransformExportData* treanformData; // 0x40
    ::RPG::CustomRP::CustomLightQualityFilter qualityForBlockLoadingV38; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE541C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BASESCENELIGHTEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BASESCENELIGHTEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSceneLightExportData) == 0x50, "BaseSceneLightExportData size mismatch");
static_assert(offsetof(BaseSceneLightExportData, ObjName) == 0x28, "BaseSceneLightExportData.ObjName offset mismatch");
static_assert(offsetof(BaseSceneLightExportData, envName) == 0x30, "BaseSceneLightExportData.envName offset mismatch");
static_assert(offsetof(BaseSceneLightExportData, blockName) == 0x38, "BaseSceneLightExportData.blockName offset mismatch");
static_assert(offsetof(BaseSceneLightExportData, treanformData) == 0x40, "BaseSceneLightExportData.treanformData offset mismatch");
static_assert(offsetof(BaseSceneLightExportData, qualityForBlockLoadingV38) == 0x48, "BaseSceneLightExportData.qualityForBlockLoadingV38 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
