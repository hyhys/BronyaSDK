#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamReader.h"

#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E239940)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E239A20)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E239A90)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E239B20)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E239BB0)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CHECKEOL_OFFSET UNITYSDK_OFFSET(0x1E239DF0)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E23A070)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E23A100)

namespace System::IO {
namespace offsets {
struct UnexceptionalStreamReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 728u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_newline = 0x13A30u;
    static constexpr ::std::uint32_t kStatic_newlineChar = 0x6190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E239940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E239A20u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E239A90u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E239B20u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E239BB0u;
    static constexpr int kSlot_Read_2 = 11;
    static constexpr ::std::uintptr_t kRva_CheckEOL = 0x1E239DF0u;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E23A070u;
    static constexpr int kSlot_ReadLine = 13;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E23A100u;
    static constexpr int kSlot_ReadToEnd = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnexceptionalStreamReader_TypeDefinitionIndex = 728u;
#pragma pack(push, 1)
class UnexceptionalStreamReader : public ::System::IO::StreamReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_newline() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(UnexceptionalStreamReader_TypeDefinitionIndex, 0x13A30u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_newlineChar() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(UnexceptionalStreamReader_TypeDefinitionIndex, 0x6190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E239940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E239A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E239A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E239B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E239BB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_CheckEOL = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_CheckEOL { static constexpr ::std::uintptr_t rva = 0x1E239DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEOL"; using Fn = Fn_CheckEOL; };
    ::System::Boolean CheckEOL(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CHECKEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_CHECKEOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E23A070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E23A100u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadToEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnexceptionalStreamReader) == 0x68, "UnexceptionalStreamReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
