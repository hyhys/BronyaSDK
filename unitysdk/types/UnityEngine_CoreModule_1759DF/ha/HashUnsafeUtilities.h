#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET UNITYSDK_OFFSET(0x2159BCF0)
#define UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET_2 UNITYSDK_OFFSET(0x2159BD60)

namespace UnityEngine {
namespace offsets {
struct HashUnsafeUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeHash128 = 0x2159BCF0u;
    static constexpr ::std::uintptr_t kRva_ComputeHash128_2 = 0x2159BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashUnsafeUtilities_TypeDefinitionIndex = 4207u;
#pragma pack(push, 1)
class HashUnsafeUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeHash128 = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_ComputeHash128 { static constexpr ::std::uintptr_t rva = 0x2159BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash128"; using Fn = Fn_ComputeHash128; };
    static ::System::Void ComputeHash128(void* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ComputeHash128_2 = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Hash128*, const ::MethodInfo*);
    struct Hook_ComputeHash128_2 { static constexpr ::std::uintptr_t rva = 0x2159BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash128"; using Fn = Fn_ComputeHash128_2; };
    static ::System::Void ComputeHash128_2(void* a1, ::System::UInt64 a2, ::UnityEngine::Hash128* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Hash128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASHUNSAFEUTILITIES_COMPUTEHASH128_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashUnsafeUtilities) == 0x10, "HashUnsafeUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
