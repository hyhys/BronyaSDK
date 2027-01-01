#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLLECTIONS_POOLED_BITHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC36D0)
#define COLLECTIONS_POOLED_BITHELPER_MARKBIT_OFFSET UNITYSDK_OFFSET(0x3EC3720)
#define COLLECTIONS_POOLED_BITHELPER_ISMARKED_OFFSET UNITYSDK_OFFSET(0x3EC3770)
#define COLLECTIONS_POOLED_BITHELPER_FINDFIRSTUNMARKED_OFFSET UNITYSDK_OFFSET(0x3EC37C0)
#define COLLECTIONS_POOLED_BITHELPER_FINDFIRSTMARKED_OFFSET UNITYSDK_OFFSET(0x3EC3880)
#define COLLECTIONS_POOLED_BITHELPER_TOINTARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x1E3E4860)

namespace Collections::Pooled {
namespace offsets {
struct BitHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5102u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__span = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC36D0u;
    static constexpr ::std::uintptr_t kRva_MarkBit = 0x3EC3720u;
    static constexpr ::std::uintptr_t kRva_IsMarked = 0x3EC3770u;
    static constexpr ::std::uintptr_t kRva_FindFirstUnmarked = 0x3EC37C0u;
    static constexpr ::std::uintptr_t kRva_FindFirstMarked = 0x3EC3880u;
    static constexpr ::std::uintptr_t kRva_ToIntArrayLength = 0x1E3E4860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitHelper_TypeDefinitionIndex = 5102u;
#pragma pack(push, 1)
struct BitHelper {
    ::std::uint8_t _span[0x18]; // 0x0 (opaque: System.Span<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkBit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MarkBit { static constexpr ::std::uintptr_t rva = 0x3EC3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkBit"; using Fn = Fn_MarkBit; };
    ::System::Void MarkBit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_MARKBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_MARKBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMarked = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMarked { static constexpr ::std::uintptr_t rva = 0x3EC3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMarked"; using Fn = Fn_IsMarked; };
    ::System::Boolean IsMarked(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_ISMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindFirstUnmarked = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFirstUnmarked { static constexpr ::std::uintptr_t rva = 0x3EC37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstUnmarked"; using Fn = Fn_FindFirstUnmarked; };
    ::System::Int32 FindFirstUnmarked(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_FINDFIRSTUNMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_FINDFIRSTUNMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindFirstMarked = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFirstMarked { static constexpr ::std::uintptr_t rva = 0x3EC3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstMarked"; using Fn = Fn_FindFirstMarked; };
    ::System::Int32 FindFirstMarked(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_FINDFIRSTMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_FINDFIRSTMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToIntArrayLength = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToIntArrayLength { static constexpr ::std::uintptr_t rva = 0x1E3E4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIntArrayLength"; using Fn = Fn_ToIntArrayLength; };
    static ::System::Int32 ToIntArrayLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_BITHELPER_TOINTARRAYLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_BITHELPER_TOINTARRAYLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitHelper) == 0x18, "BitHelper size mismatch");
static_assert(offsetof(BitHelper, _span) == 0x0, "BitHelper._span offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
