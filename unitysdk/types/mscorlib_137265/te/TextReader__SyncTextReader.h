#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextReader.h"

#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E235E90)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E236240)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E2362D0)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E236300)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E236390)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E236420)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E2364D0)
#define SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E236560)

namespace System::IO {
namespace offsets {
struct TextReader__SyncTextReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__in = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E235E90u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E236240u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E2362D0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E236300u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E236390u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E236420u;
    static constexpr int kSlot_Read_2 = 11;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E2364D0u;
    static constexpr int kSlot_ReadLine = 13;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E236560u;
    static constexpr int kSlot_ReadToEnd = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextReader__SyncTextReader_TypeDefinitionIndex = 699u;
#pragma pack(push, 1)
class TextReader__SyncTextReader : public ::System::IO::TextReader {
public:
    ::System::IO::TextReader* _in; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E235E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E236240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E2362D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E236300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E236390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E236420u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E2364D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E236560u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCTEXTREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadToEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextReader__SyncTextReader) == 0x20, "TextReader__SyncTextReader size mismatch");
static_assert(offsetof(TextReader__SyncTextReader, _in) == 0x18, "TextReader__SyncTextReader._in offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
