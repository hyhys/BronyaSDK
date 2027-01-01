#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_BUFFERS_UTILITIES_SELECTBUCKETINDEX_OFFSET UNITYSDK_OFFSET(0x2157E420)
#define UNITYENGINE_BUFFERS_UTILITIES_GETMAXSIZEFORBUCKET_OFFSET UNITYSDK_OFFSET(0x2157E490)

namespace UnityEngine::Buffers {
namespace offsets {
struct Utilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SelectBucketIndex = 0x2157E420u;
    static constexpr ::std::uintptr_t kRva_GetMaxSizeForBucket = 0x2157E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utilities_TypeDefinitionIndex = 4970u;
#pragma pack(push, 1)
class Utilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SelectBucketIndex = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SelectBucketIndex { static constexpr ::std::uintptr_t rva = 0x2157E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectBucketIndex"; using Fn = Fn_SelectBucketIndex; };
    static ::System::Int32 SelectBucketIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_UTILITIES_SELECTBUCKETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_UTILITIES_SELECTBUCKETINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxSizeForBucket = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxSizeForBucket { static constexpr ::std::uintptr_t rva = 0x2157E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSizeForBucket"; using Fn = Fn_GetMaxSizeForBucket; };
    static ::System::Int32 GetMaxSizeForBucket(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_UTILITIES_GETMAXSIZEFORBUCKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_UTILITIES_GETMAXSIZEFORBUCKET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utilities) == 0x10, "Utilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Buffers
