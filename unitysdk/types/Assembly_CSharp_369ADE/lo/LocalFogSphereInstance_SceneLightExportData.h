#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSceneLightExportData.h"

#define SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58F60)
#define SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xFE58F50)

namespace ScenenLightManager {
namespace offsets {
struct LocalFogSphereInstance_SceneLightExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50992u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exportData = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58F60u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xFE58F50u;
    static constexpr int kSlot_LMBKNCAIDLC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalFogSphereInstance_SceneLightExportData_TypeDefinitionIndex = 50992u;
#pragma pack(push, 1)
class LocalFogSphereInstance_SceneLightExportData : public ::ScenenLightManager::BaseSceneLightExportData {
public:
    ::ScenenLightManager::LocalFogSphereInstance_ExportData* exportData; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::ScenenLightManager::BaseComponentExportData* (*)(void*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xFE58F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::ScenenLightManager::BaseComponentExportData* LMBKNCAIDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::BaseComponentExportData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_SCENELIGHTEXPORTDATA_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ScenenLightManager::BaseComponentExportData* CallVirtual_LMBKNCAIDLC() {
        return ::unitysdk::invoke_virtual<::ScenenLightManager::BaseComponentExportData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalFogSphereInstance_SceneLightExportData) == 0x58, "LocalFogSphereInstance_SceneLightExportData size mismatch");
static_assert(offsetof(LocalFogSphereInstance_SceneLightExportData, exportData) == 0x50, "LocalFogSphereInstance_SceneLightExportData.exportData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
