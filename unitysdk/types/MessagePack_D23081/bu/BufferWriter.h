#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/se/SequencePool__Rental.h"

#define MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA99B0)
#define MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA9A70)
#define MESSAGEPACK_BUFFERWRITER_GET_SPAN_OFFSET UNITYSDK_OFFSET(0x1F670)
#define MESSAGEPACK_BUFFERWRITER_GET_SEQUENCERENTAL_OFFSET UNITYSDK_OFFSET(0x3EA9A80)
#define MESSAGEPACK_BUFFERWRITER_GETSPAN_OFFSET UNITYSDK_OFFSET(0x3EA9A90)
#define MESSAGEPACK_BUFFERWRITER_GETPOINTER_OFFSET UNITYSDK_OFFSET(0x3EA9AD0)
#define MESSAGEPACK_BUFFERWRITER_COMMIT_OFFSET UNITYSDK_OFFSET(0x3EA9B80)
#define MESSAGEPACK_BUFFERWRITER_ADVANCE_OFFSET UNITYSDK_OFFSET(0x3EA9B90)
#define MESSAGEPACK_BUFFERWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x3EA9BE0)
#define MESSAGEPACK_BUFFERWRITER_ENSURE_OFFSET UNITYSDK_OFFSET(0x3EA9CB0)
#define MESSAGEPACK_BUFFERWRITER_TRYGETUNCOMMITTEDSPAN_OFFSET UNITYSDK_OFFSET(0x3EA9CC0)
#define MESSAGEPACK_BUFFERWRITER_ENSUREMORE_OFFSET UNITYSDK_OFFSET(0x3EA9D90)
#define MESSAGEPACK_BUFFERWRITER_WRITEMULTIBUFFER_OFFSET UNITYSDK_OFFSET(0x3EA9DA0)
#define MESSAGEPACK_BUFFERWRITER_MIGRATETOSEQUENCE_OFFSET UNITYSDK_OFFSET(0x3EA9DD0)

namespace MessagePack {
namespace offsets {
struct BufferWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7183u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__output = 0x0u;
    static constexpr ::std::size_t kField__span = 0x8u;
    static constexpr ::std::size_t kField__segment = 0x20u;
    static constexpr ::std::size_t kField__buffered = 0x30u;
    static constexpr ::std::size_t kField__bytesCommitted = 0x38u;
    static constexpr ::std::size_t kField__sequencePool = 0x40u;
    static constexpr ::std::size_t kField__rental = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA99B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA9A70u;
    static constexpr ::std::uintptr_t kRva_get_Span = 0x1F670u;
    static constexpr ::std::uintptr_t kRva_get_SequenceRental = 0x3EA9A80u;
    static constexpr ::std::uintptr_t kRva_GetSpan = 0x3EA9A90u;
    static constexpr ::std::uintptr_t kRva_GetPointer = 0x3EA9AD0u;
    static constexpr ::std::uintptr_t kRva_Commit = 0x3EA9B80u;
    static constexpr ::std::uintptr_t kRva_Advance = 0x3EA9B90u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3EA9BE0u;
    static constexpr ::std::uintptr_t kRva_Ensure = 0x3EA9CB0u;
    static constexpr ::std::uintptr_t kRva_TryGetUncommittedSpan = 0x3EA9CC0u;
    static constexpr ::std::uintptr_t kRva_EnsureMore = 0x3EA9D90u;
    static constexpr ::std::uintptr_t kRva_WriteMultiBuffer = 0x3EA9DA0u;
    static constexpr ::std::uintptr_t kRva_MigrateToSequence = 0x3EA9DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BufferWriter_TypeDefinitionIndex = 7183u;
#pragma pack(push, 1)
struct BufferWriter {
    ::Il2CppObject* _output; // 0x0
    ::std::uint8_t _span[0x18]; // 0x8 (opaque: System.Span<System.Byte>)
    ::std::uint8_t _segment[0x10]; // 0x20 (opaque: System.ArraySegment<System.Byte>)
    ::System::Int32 _buffered; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Int64 _bytesCommitted; // 0x38
    ::MessagePack::SequencePool* _sequencePool; // 0x40
    ::MessagePack::SequencePool__Rental _rental; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MessagePack::SequencePool* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Span = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Span { static constexpr ::std::uintptr_t rva = 0x1F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Span"; using Fn = Fn_get_Span; };
    ::Il2CppObject* get_Span(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_GET_SPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_GET_SPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SequenceRental = ::MessagePack::SequencePool__Rental (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequenceRental { static constexpr ::std::uintptr_t rva = 0x3EA9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequenceRental"; using Fn = Fn_get_SequenceRental; };
    ::MessagePack::SequencePool__Rental get_SequenceRental(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_GET_SEQUENCERENTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::SequencePool__Rental (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_GET_SEQUENCERENTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpan = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpan { static constexpr ::std::uintptr_t rva = 0x3EA9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpan"; using Fn = Fn_GetSpan; };
    ::Il2CppObject* GetSpan(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_GETSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_GETSPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointer = ::System::Byte* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPointer { static constexpr ::std::uintptr_t rva = 0x3EA9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointer"; using Fn = Fn_GetPointer; };
    ::System::Byte* GetPointer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_GETPOINTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_GETPOINTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Commit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Commit { static constexpr ::std::uintptr_t rva = 0x3EA9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Commit"; using Fn = Fn_Commit; };
    ::System::Void Commit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_COMMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_COMMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Advance = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0x3EA9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Void Advance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_ADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_ADVANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3EA9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Ensure = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Ensure { static constexpr ::std::uintptr_t rva = 0x3EA9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ensure"; using Fn = Fn_Ensure; };
    ::System::Void Ensure(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_ENSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_ENSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetUncommittedSpan = ::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetUncommittedSpan { static constexpr ::std::uintptr_t rva = 0x3EA9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetUncommittedSpan"; using Fn = Fn_TryGetUncommittedSpan; };
    ::System::Boolean TryGetUncommittedSpan(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_TRYGETUNCOMMITTEDSPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_TRYGETUNCOMMITTEDSPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureMore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureMore { static constexpr ::std::uintptr_t rva = 0x3EA9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureMore"; using Fn = Fn_EnsureMore; };
    ::System::Void EnsureMore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_ENSUREMORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_ENSUREMORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMultiBuffer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteMultiBuffer { static constexpr ::std::uintptr_t rva = 0x3EA9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMultiBuffer"; using Fn = Fn_WriteMultiBuffer; };
    ::System::Void WriteMultiBuffer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_WRITEMULTIBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_WRITEMULTIBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MigrateToSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MigrateToSequence { static constexpr ::std::uintptr_t rva = 0x3EA9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MigrateToSequence"; using Fn = Fn_MigrateToSequence; };
    ::System::Void MigrateToSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_BUFFERWRITER_MIGRATETOSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_BUFFERWRITER_MIGRATETOSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BufferWriter) == 0x58, "BufferWriter size mismatch");
static_assert(offsetof(BufferWriter, _output) == 0x0, "BufferWriter._output offset mismatch");
static_assert(offsetof(BufferWriter, _span) == 0x8, "BufferWriter._span offset mismatch");
static_assert(offsetof(BufferWriter, _segment) == 0x20, "BufferWriter._segment offset mismatch");
static_assert(offsetof(BufferWriter, _buffered) == 0x30, "BufferWriter._buffered offset mismatch");
static_assert(offsetof(BufferWriter, _bytesCommitted) == 0x38, "BufferWriter._bytesCommitted offset mismatch");
static_assert(offsetof(BufferWriter, _sequencePool) == 0x40, "BufferWriter._sequencePool offset mismatch");
static_assert(offsetof(BufferWriter, _rental) == 0x48, "BufferWriter._rental offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
