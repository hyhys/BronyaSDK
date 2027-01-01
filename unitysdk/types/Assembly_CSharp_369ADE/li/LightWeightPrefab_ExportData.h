#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"

#define SCENENLIGHTMANAGER_LIGHTWEIGHTPREFAB_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58D10)

namespace ScenenLightManager {
namespace offsets {
struct LightWeightPrefab_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51043u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightWeightPrefab_ExportData_TypeDefinitionIndex = 51043u;
#pragma pack(push, 1)
class LightWeightPrefab_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::System::String* prefabPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTWEIGHTPREFAB_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTWEIGHTPREFAB_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightWeightPrefab_ExportData) == 0x18, "LightWeightPrefab_ExportData size mismatch");
static_assert(offsetof(LightWeightPrefab_ExportData, prefabPath) == 0x10, "LightWeightPrefab_ExportData.prefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
