#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RANGEINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define UNITYENGINE_RANGEINT_GET_END_OFFSET UNITYSDK_OFFSET(0x3F0FE40)

namespace UnityEngine {
namespace offsets {
struct RangeInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4336u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_start = 0x0u;
    static constexpr ::std::size_t kField_length = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_end = 0x3F0FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RangeInt_TypeDefinitionIndex = 4336u;
#pragma pack(push, 1)
struct RangeInt {
    ::System::Int32 start; // 0x0
    ::System::Int32 length; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANGEINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANGEINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_end = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_end { static constexpr ::std::uintptr_t rva = 0x3F0FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_end"; using Fn = Fn_get_end; };
    ::System::Int32 get_end(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANGEINT_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANGEINT_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RangeInt) == 0x8, "RangeInt size mismatch");
static_assert(offsetof(RangeInt, start) == 0x0, "RangeInt.start offset mismatch");
static_assert(offsetof(RangeInt, length) == 0x4, "RangeInt.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
