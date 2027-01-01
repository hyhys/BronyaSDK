#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCESTART_OFFSET UNITYSDK_OFFSET(0x20FEBEA0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCEEND_OFFSET UNITYSDK_OFFSET(0x20FEBEB0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCESTART_OFFSET UNITYSDK_OFFSET(0x20FEBEC0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCEEND_OFFSET UNITYSDK_OFFSET(0x20FEBED0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCESTART_OFFSET UNITYSDK_OFFSET(0x20FEBEE0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCEEND_OFFSET UNITYSDK_OFFSET(0x20FEBEF0)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCESTART_OFFSET UNITYSDK_OFFSET(0x20FEBF00)
#define SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCEEND_OFFSET UNITYSDK_OFFSET(0x20FEBF10)

namespace System::Buffers {
namespace offsets {
struct ReadOnlySequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5018u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SegmentToSequenceStart = 0x20FEBEA0u;
    static constexpr ::std::uintptr_t kRva_SegmentToSequenceEnd = 0x20FEBEB0u;
    static constexpr ::std::uintptr_t kRva_ArrayToSequenceStart = 0x20FEBEC0u;
    static constexpr ::std::uintptr_t kRva_ArrayToSequenceEnd = 0x20FEBED0u;
    static constexpr ::std::uintptr_t kRva_MemoryManagerToSequenceStart = 0x20FEBEE0u;
    static constexpr ::std::uintptr_t kRva_MemoryManagerToSequenceEnd = 0x20FEBEF0u;
    static constexpr ::std::uintptr_t kRva_StringToSequenceStart = 0x20FEBF00u;
    static constexpr ::std::uintptr_t kRva_StringToSequenceEnd = 0x20FEBF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadOnlySequence_TypeDefinitionIndex = 5018u;
#pragma pack(push, 1)
class ReadOnlySequence : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SegmentToSequenceStart = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SegmentToSequenceStart { static constexpr ::std::uintptr_t rva = 0x20FEBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SegmentToSequenceStart"; using Fn = Fn_SegmentToSequenceStart; };
    static ::System::Int32 SegmentToSequenceStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCESTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SegmentToSequenceEnd = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SegmentToSequenceEnd { static constexpr ::std::uintptr_t rva = 0x20FEBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SegmentToSequenceEnd"; using Fn = Fn_SegmentToSequenceEnd; };
    static ::System::Int32 SegmentToSequenceEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_SEGMENTTOSEQUENCEEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArrayToSequenceStart = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ArrayToSequenceStart { static constexpr ::std::uintptr_t rva = 0x20FEBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayToSequenceStart"; using Fn = Fn_ArrayToSequenceStart; };
    static ::System::Int32 ArrayToSequenceStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCESTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArrayToSequenceEnd = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ArrayToSequenceEnd { static constexpr ::std::uintptr_t rva = 0x20FEBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayToSequenceEnd"; using Fn = Fn_ArrayToSequenceEnd; };
    static ::System::Int32 ArrayToSequenceEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_ARRAYTOSEQUENCEEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MemoryManagerToSequenceStart = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MemoryManagerToSequenceStart { static constexpr ::std::uintptr_t rva = 0x20FEBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryManagerToSequenceStart"; using Fn = Fn_MemoryManagerToSequenceStart; };
    static ::System::Int32 MemoryManagerToSequenceStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCESTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MemoryManagerToSequenceEnd = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MemoryManagerToSequenceEnd { static constexpr ::std::uintptr_t rva = 0x20FEBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryManagerToSequenceEnd"; using Fn = Fn_MemoryManagerToSequenceEnd; };
    static ::System::Int32 MemoryManagerToSequenceEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_MEMORYMANAGERTOSEQUENCEEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToSequenceStart = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StringToSequenceStart { static constexpr ::std::uintptr_t rva = 0x20FEBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToSequenceStart"; using Fn = Fn_StringToSequenceStart; };
    static ::System::Int32 StringToSequenceStart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCESTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToSequenceEnd = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StringToSequenceEnd { static constexpr ::std::uintptr_t rva = 0x20FEBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToSequenceEnd"; using Fn = Fn_StringToSequenceEnd; };
    static ::System::Int32 StringToSequenceEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_READONLYSEQUENCE_STRINGTOSEQUENCEEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReadOnlySequence) == 0x10, "ReadOnlySequence size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers
