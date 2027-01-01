#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::DiskService {
namespace offsets {
struct MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyId = 0x0u;
    static constexpr ::std::size_t kField_QueryType = 0x4u;
    static constexpr ::std::size_t kField_AdditionalParameters = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY_TypeDefinitionIndex = 48545u;
#pragma pack(push, 1)
struct MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY {
    ::System::UInt32 PropertyId; // 0x0
    ::System::UInt32 QueryType; // 0x4
    ::Il2CppArray<::System::Byte>* AdditionalParameters; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY) == 0x10, "MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY size mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY, PropertyId) == 0x0, "MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY.PropertyId offset mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY, QueryType) == 0x4, "MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY.QueryType offset mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY, AdditionalParameters) == 0x8, "MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY.AdditionalParameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::DiskService
