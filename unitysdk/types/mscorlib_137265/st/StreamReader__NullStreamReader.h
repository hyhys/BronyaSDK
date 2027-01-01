#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamReader.h"

#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2328B0)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x1E232940)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_CURRENTENCODING_OFFSET UNITYSDK_OFFSET(0x1E232970)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E232980)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E232990)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E2329A0)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E2329B0)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E2329C0)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E2329D0)
#define SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READBUFFER_OFFSET UNITYSDK_OFFSET(0x1E2329E0)

namespace System::IO {
namespace offsets {
struct StreamReader__NullStreamReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 693u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2328B0u;
    static constexpr ::std::uintptr_t kRva_get_BaseStream = 0x1E232940u;
    static constexpr int kSlot_get_BaseStream = 15;
    static constexpr ::std::uintptr_t kRva_get_CurrentEncoding = 0x1E232970u;
    static constexpr int kSlot_get_CurrentEncoding = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E232980u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E232990u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E2329A0u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E2329B0u;
    static constexpr int kSlot_Read_2 = 11;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E2329C0u;
    static constexpr int kSlot_ReadLine = 13;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E2329D0u;
    static constexpr int kSlot_ReadToEnd = 12;
    static constexpr ::std::uintptr_t kRva_ReadBuffer = 0x1E2329E0u;
    static constexpr int kSlot_ReadBuffer = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamReader__NullStreamReader_TypeDefinitionIndex = 693u;
#pragma pack(push, 1)
class StreamReader__NullStreamReader : public ::System::IO::StreamReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2328B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseStream { static constexpr ::std::uintptr_t rva = 0x1E232940u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BaseStream"; using Fn = Fn_get_BaseStream; };
    ::System::IO::Stream* get_BaseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_BASESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_BASESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_get_BaseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CurrentEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEncoding { static constexpr ::std::uintptr_t rva = 0x1E232970u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CurrentEncoding"; using Fn = Fn_get_CurrentEncoding; };
    ::System::Text::Encoding* get_CurrentEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_CURRENTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_GET_CURRENTENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_get_CurrentEncoding() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E232980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E232990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E2329A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E2329B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E2329C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E2329D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadToEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadBuffer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBuffer { static constexpr ::std::uintptr_t rva = 0x1E2329E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadBuffer"; using Fn = Fn_ReadBuffer; };
    ::System::Int32 ReadBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_NULLSTREAMREADER_READBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadBuffer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamReader__NullStreamReader) == 0x68, "StreamReader__NullStreamReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
