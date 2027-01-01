#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_StorageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42102u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_StorageType : ::System::Int32 {
    HAPI_STORAGETYPE_INVALID = -1,
    HAPI_STORAGETYPE_INT = 0,
    HAPI_STORAGETYPE_INT64 = 1,
    HAPI_STORAGETYPE_FLOAT = 2,
    HAPI_STORAGETYPE_FLOAT64 = 3,
    HAPI_STORAGETYPE_STRING = 4,
    HAPI_STORAGETYPE_UINT8 = 5,
    HAPI_STORAGETYPE_INT8 = 6,
    HAPI_STORAGETYPE_INT16 = 7,
    HAPI_STORAGETYPE_DICTIONARY = 8,
    HAPI_STORAGETYPE_INT_ARRAY = 9,
    HAPI_STORAGETYPE_INT64_ARRAY = 10,
    HAPI_STORAGETYPE_FLOAT_ARRAY = 11,
    HAPI_STORAGETYPE_FLOAT64_ARRAY = 12,
    HAPI_STORAGETYPE_STRING_ARRAY = 13,
    HAPI_STORAGETYPE_UINT8_ARRAY = 14,
    HAPI_STORAGETYPE_INT8_ARRAY = 15,
    HAPI_STORAGETYPE_INT16_ARRAY = 16,
    HAPI_STORAGETYPE_DICTIONARY_ARRAY = 17,
    HAPI_STORAGETYPE_MAX = 18,
};
static_assert(sizeof(HAPI_StorageType) == 0x4, "HAPI_StorageType enum size mismatch");
} // namespace HoudiniEngineUnity
