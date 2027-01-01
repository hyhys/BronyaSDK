#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightInstanceID.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightTypeID.h"

#define SCENENLIGHTMANAGER_MINIMALLIGHTIMPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE541D0)

namespace ScenenLightManager {
namespace offsets {
struct MinimalLightImportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightTypeID = 0x10u;
    static constexpr ::std::size_t kField_lightID = 0x14u;
    static constexpr ::std::size_t kField_pvsID = 0x18u;
    static constexpr ::std::size_t kField_blockDataID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE541D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimalLightImportData_TypeDefinitionIndex = 51076u;
#pragma pack(push, 1)
class MinimalLightImportData : public ::Il2CppObject {
public:
    ::ScenenLightManager::LightTypeID lightTypeID; // 0x10
    ::System::Int32 lightID; // 0x14
    ::ScenenLightManager::LightInstanceID pvsID; // 0x18
    ::System::Int32 blockDataID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE541D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_MINIMALLIGHTIMPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_MINIMALLIGHTIMPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimalLightImportData) == 0x28, "MinimalLightImportData size mismatch");
static_assert(offsetof(MinimalLightImportData, lightTypeID) == 0x10, "MinimalLightImportData.lightTypeID offset mismatch");
static_assert(offsetof(MinimalLightImportData, lightID) == 0x14, "MinimalLightImportData.lightID offset mismatch");
static_assert(offsetof(MinimalLightImportData, pvsID) == 0x18, "MinimalLightImportData.pvsID offset mismatch");
static_assert(offsetof(MinimalLightImportData, blockDataID) == 0x20, "MinimalLightImportData.blockDataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
