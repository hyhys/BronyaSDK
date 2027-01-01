#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_IO_TEXTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2302E0)
#define SYSTEM_IO_TEXTREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E235EC0)
#define SYSTEM_IO_TEXTREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E235520)
#define SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E235600)
#define SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E230CA0)
#define SYSTEM_IO_TEXTREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E2356E0)
#define SYSTEM_IO_TEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E2356F0)
#define SYSTEM_IO_TEXTREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E235700)
#define SYSTEM_IO_TEXTREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E235910)
#define SYSTEM_IO_TEXTREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E235A80)
#define SYSTEM_IO_TEXTREADER_SYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E235E10)

namespace System::IO {
namespace offsets {
struct TextReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 697u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Null = 0x13670u;
    static constexpr ::std::uint32_t kStatic_m_ReadDelegate = 0x13678u;
    static constexpr ::std::uint32_t kStatic_m_ReadLineDelegate = 0x13680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2302E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E235EC0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E235520u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E235600u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E230CA0u;
    static constexpr int kSlot_Dispose_2 = 8;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E2356E0u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E2356F0u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E235700u;
    static constexpr int kSlot_Read_2 = 11;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E235910u;
    static constexpr int kSlot_ReadToEnd = 12;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E235A80u;
    static constexpr int kSlot_ReadLine = 13;
    static constexpr ::std::uintptr_t kRva_Synchronized = 0x1E235E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextReader_TypeDefinitionIndex = 697u;
#pragma pack(push, 1)
class TextReader : public ::System::MarshalByRefObject {
public:
    using NullTextReader = ::System::IO::TextReader__NullTextReader;
    using SyncTextReader = ::System::IO::TextReader__SyncTextReader;
    using u_u_c = ::System::IO::TextReader__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::TextReader** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::TextReader**>(::Il2CppClass::GetStaticFieldFromIndex(TextReader_TypeDefinitionIndex, 0x13670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ReadDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextReader_TypeDefinitionIndex, 0x13678u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ReadLineDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextReader_TypeDefinitionIndex, 0x13680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E235EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E235520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E235600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E230CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E2356E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E2356F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E235700u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E235910u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadToEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E235A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Synchronized = ::System::IO::TextReader* (*)(::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_Synchronized { static constexpr ::std::uintptr_t rva = 0x1E235E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Synchronized"; using Fn = Fn_Synchronized; };
    static ::System::IO::TextReader* Synchronized(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_SYNCHRONIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::TextReader* (*)(::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_SYNCHRONIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextReader) == 0x18, "TextReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
