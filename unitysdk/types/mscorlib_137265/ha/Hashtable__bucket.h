#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct Hashtable__bucket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1473u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x0u;
    static constexpr ::std::size_t kField_val = 0x8u;
    static constexpr ::std::size_t kField_hash_coll = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hashtable__bucket_TypeDefinitionIndex = 1473u;
#pragma pack(push, 1)
struct Hashtable__bucket {
    ::Il2CppObject* key; // 0x0
    ::Il2CppObject* val; // 0x8
    ::System::Int32 hash_coll; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hashtable__bucket) == 0x18, "Hashtable__bucket size mismatch");
static_assert(offsetof(Hashtable__bucket, key) == 0x0, "Hashtable__bucket.key offset mismatch");
static_assert(offsetof(Hashtable__bucket, val) == 0x8, "Hashtable__bucket.val offset mismatch");
static_assert(offsetof(Hashtable__bucket, hash_coll) == 0x10, "Hashtable__bucket.hash_coll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
