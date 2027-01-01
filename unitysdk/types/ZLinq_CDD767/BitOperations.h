#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_BITOPERATIONS_ROUNDUPTOPOWEROF2_OFFSET UNITYSDK_OFFSET(0x218377A0)
#define SYSTEM_NUMERICS_BITOPERATIONS_GET_LOG2DEBRUIJN_OFFSET UNITYSDK_OFFSET(0x218377D0)
#define SYSTEM_NUMERICS_BITOPERATIONS_LOG2_OFFSET UNITYSDK_OFFSET(0x21837870)
#define SYSTEM_NUMERICS_BITOPERATIONS_LOG2SOFTWAREFALLBACK_OFFSET UNITYSDK_OFFSET(0x21837920)

namespace System::Numerics {
namespace offsets {
struct BitOperations_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RoundUpToPowerOf2 = 0x218377A0u;
    static constexpr ::std::uintptr_t kRva_get_Log2DeBruijn = 0x218377D0u;
    static constexpr ::std::uintptr_t kRva_Log2 = 0x21837870u;
    static constexpr ::std::uintptr_t kRva_Log2SoftwareFallback = 0x21837920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitOperations_TypeDefinitionIndex = 6108u;
#pragma pack(push, 1)
class BitOperations : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RoundUpToPowerOf2 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RoundUpToPowerOf2 { static constexpr ::std::uintptr_t rva = 0x218377A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundUpToPowerOf2"; using Fn = Fn_RoundUpToPowerOf2; };
    static ::System::UInt32 RoundUpToPowerOf2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BITOPERATIONS_ROUNDUPTOPOWEROF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BITOPERATIONS_ROUNDUPTOPOWEROF2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Log2DeBruijn = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Log2DeBruijn { static constexpr ::std::uintptr_t rva = 0x218377D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Log2DeBruijn"; using Fn = Fn_get_Log2DeBruijn; };
    static ::Il2CppObject* get_Log2DeBruijn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BITOPERATIONS_GET_LOG2DEBRUIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BITOPERATIONS_GET_LOG2DEBRUIJN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Log2 = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Log2 { static constexpr ::std::uintptr_t rva = 0x21837870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log2"; using Fn = Fn_Log2; };
    static ::System::Int32 Log2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BITOPERATIONS_LOG2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BITOPERATIONS_LOG2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log2SoftwareFallback = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Log2SoftwareFallback { static constexpr ::std::uintptr_t rva = 0x21837920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log2SoftwareFallback"; using Fn = Fn_Log2SoftwareFallback; };
    static ::System::Int32 Log2SoftwareFallback(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BITOPERATIONS_LOG2SOFTWAREFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BITOPERATIONS_LOG2SOFTWAREFALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitOperations) == 0x10, "BitOperations size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
