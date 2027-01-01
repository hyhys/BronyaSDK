#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x3082B70)
#define CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x3082B80)
#define CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x17DEBE90)
#define CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_INCLUDE_OFFSET UNITYSDK_OFFSET(0x3082BA0)

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__TimeRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41440u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x0u;
    static constexpr ::std::size_t kField_End = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x3082B70u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x3082B80u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x17DEBE90u;
    static constexpr ::std::uintptr_t kRva_Include = 0x3082BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache__TimeRange_TypeDefinitionIndex = 41440u;
#pragma pack(push, 1)
struct TargetPositionCache__TimeRange {
    ::System::Single Start; // 0x0
    ::System::Single End; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x3082B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x3082B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Empty = ::Cinemachine::TargetPositionCache__TimeRange (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x17DEBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::Cinemachine::TargetPositionCache__TimeRange get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__TimeRange (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Include = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Include { static constexpr ::std::uintptr_t rva = 0x3082BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Include"; using Fn = Fn_Include; };
    ::System::Void Include(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_INCLUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_TIMERANGE_INCLUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache__TimeRange) == 0x8, "TargetPositionCache__TimeRange size mismatch");
static_assert(offsetof(TargetPositionCache__TimeRange, Start) == 0x0, "TargetPositionCache__TimeRange.Start offset mismatch");
static_assert(offsetof(TargetPositionCache__TimeRange, End) == 0x4, "TargetPositionCache__TimeRange.End offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
