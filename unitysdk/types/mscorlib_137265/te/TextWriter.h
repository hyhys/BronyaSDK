#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_IO_TEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E236650)
#define SYSTEM_IO_TEXTWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E232CE0)
#define SYSTEM_IO_TEXTWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E238110)
#define SYSTEM_IO_TEXTWRITER_GET_INITIALNEWLINE_OFFSET UNITYSDK_OFFSET(0x1E2365F0)
#define SYSTEM_IO_TEXTWRITER_GET_FORMATPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E236740)
#define SYSTEM_IO_TEXTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E2367D0)
#define SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E233E40)
#define SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E2368B0)
#define SYSTEM_IO_TEXTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E236990)
#define SYSTEM_IO_TEXTWRITER_SYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E2369A0)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E236BC0)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E236BD0)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x1E236C70)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x1E236E70)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_5 UNITYSDK_OFFSET(0x1E236FA0)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_6 UNITYSDK_OFFSET(0x1E237080)
#define SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_7 UNITYSDK_OFFSET(0x1E2371B0)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1E237300)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_2 UNITYSDK_OFFSET(0x1E237390)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_3 UNITYSDK_OFFSET(0x1E237490)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_4 UNITYSDK_OFFSET(0x1E2375A0)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_5 UNITYSDK_OFFSET(0x1E2377F0)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_6 UNITYSDK_OFFSET(0x1E237BB0)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_7 UNITYSDK_OFFSET(0x1E237CE0)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_8 UNITYSDK_OFFSET(0x1E237E20)
#define SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_9 UNITYSDK_OFFSET(0x1E237F70)

namespace System::IO {
namespace offsets {
struct TextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 701u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoreNewLine = 0x18u;
    static constexpr ::std::size_t kField_InternalFormatProvider = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_FlushDelegate = 0x13710u;
    static constexpr ::std::uint32_t kStatic_m_WriteCharArrayRangeDelegate = 0x13718u;
    static constexpr ::std::uint32_t kStatic_m_WriteCharDelegate = 0x13720u;
    static constexpr ::std::uint32_t kStatic_m_WriteLineStringDelegate = 0x13728u;
    static constexpr ::std::uint32_t kStatic_m_WriteLineCharDelegate = 0x13730u;
    static constexpr ::std::uint32_t kStatic_m_WriteStringDelegate = 0x13738u;
    static constexpr ::std::uint32_t kStatic_Null = 0x13740u;
    static constexpr ::std::uint32_t kStatic_m_WriteLineCharArrayRangeDelegate = 0x13748u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E236650u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E232CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E238110u;
    static constexpr ::std::uintptr_t kRva_get_InitialNewLine = 0x1E2365F0u;
    static constexpr ::std::uintptr_t kRva_get_FormatProvider = 0x1E236740u;
    static constexpr int kSlot_get_FormatProvider = 7;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E2367D0u;
    static constexpr int kSlot_Close = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E233E40u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E2368B0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E236990u;
    static constexpr int kSlot_Flush = 10;
    static constexpr ::std::uintptr_t kRva_Synchronized = 0x1E2369A0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E236BC0u;
    static constexpr int kSlot_Write = 12;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E236BD0u;
    static constexpr int kSlot_Write_2 = 13;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x1E236C70u;
    static constexpr int kSlot_Write_3 = 14;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x1E236E70u;
    static constexpr int kSlot_Write_4 = 15;
    static constexpr ::std::uintptr_t kRva_Write_5 = 0x1E236FA0u;
    static constexpr int kSlot_Write_5 = 16;
    static constexpr ::std::uintptr_t kRva_Write_6 = 0x1E237080u;
    static constexpr int kSlot_Write_6 = 17;
    static constexpr ::std::uintptr_t kRva_Write_7 = 0x1E2371B0u;
    static constexpr int kSlot_Write_7 = 18;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x1E237300u;
    static constexpr int kSlot_WriteLine = 19;
    static constexpr ::std::uintptr_t kRva_WriteLine_2 = 0x1E237390u;
    static constexpr int kSlot_WriteLine_2 = 20;
    static constexpr ::std::uintptr_t kRva_WriteLine_3 = 0x1E237490u;
    static constexpr int kSlot_WriteLine_3 = 21;
    static constexpr ::std::uintptr_t kRva_WriteLine_4 = 0x1E2375A0u;
    static constexpr int kSlot_WriteLine_4 = 22;
    static constexpr ::std::uintptr_t kRva_WriteLine_5 = 0x1E2377F0u;
    static constexpr int kSlot_WriteLine_5 = 23;
    static constexpr ::std::uintptr_t kRva_WriteLine_6 = 0x1E237BB0u;
    static constexpr int kSlot_WriteLine_6 = 24;
    static constexpr ::std::uintptr_t kRva_WriteLine_7 = 0x1E237CE0u;
    static constexpr int kSlot_WriteLine_7 = 25;
    static constexpr ::std::uintptr_t kRva_WriteLine_8 = 0x1E237E20u;
    static constexpr int kSlot_WriteLine_8 = 26;
    static constexpr ::std::uintptr_t kRva_WriteLine_9 = 0x1E237F70u;
    static constexpr int kSlot_WriteLine_9 = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextWriter_TypeDefinitionIndex = 701u;
#pragma pack(push, 1)
class TextWriter : public ::System::MarshalByRefObject {
public:
    using NullTextWriter = ::System::IO::TextWriter__NullTextWriter;
    using SyncTextWriter = ::System::IO::TextWriter__SyncTextWriter;
    using u_u_c = ::System::IO::TextWriter__u_u_c;
    ::Il2CppArray<::System::Char>* CoreNewLine; // 0x18
    ::System::IFormatProvider* InternalFormatProvider; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_FlushDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13710u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteCharArrayRangeDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13718u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteCharDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13720u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteLineStringDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13728u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteLineCharDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteStringDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13738u));
    }
    [[nodiscard]] static ::System::IO::TextWriter** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::TextWriter**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_WriteLineCharArrayRangeDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter_TypeDefinitionIndex, 0x13748u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E236650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E232CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E238110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InitialNewLine = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InitialNewLine { static constexpr ::std::uintptr_t rva = 0x1E2365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialNewLine"; using Fn = Fn_get_InitialNewLine; };
    static ::System::String* get_InitialNewLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_GET_INITIALNEWLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_GET_INITIALNEWLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FormatProvider = ::System::IFormatProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatProvider { static constexpr ::std::uintptr_t rva = 0x1E236740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FormatProvider"; using Fn = Fn_get_FormatProvider; };
    ::System::IFormatProvider* get_FormatProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_GET_FORMATPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IFormatProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_GET_FORMATPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IFormatProvider* CallVirtual_get_FormatProvider() {
        return ::unitysdk::invoke_virtual<::System::IFormatProvider*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E2367D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E233E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E2368B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E236990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Synchronized = ::System::IO::TextWriter* (*)(::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_Synchronized { static constexpr ::std::uintptr_t rva = 0x1E2369A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Synchronized"; using Fn = Fn_Synchronized; };
    static ::System::IO::TextWriter* Synchronized(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_SYNCHRONIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::TextWriter* (*)(::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_SYNCHRONIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E236BC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E236BD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x1E236C70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x1E236E70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_4(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Write_5 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_5 { static constexpr ::std::uintptr_t rva = 0x1E236FA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_5; };
    ::System::Void Write_5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_5(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Write_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write_6 { static constexpr ::std::uintptr_t rva = 0x1E237080u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_6; };
    ::System::Void Write_6(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_6(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_Write_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write_7 { static constexpr ::std::uintptr_t rva = 0x1E2371B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_7; };
    ::System::Void Write_7(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITE_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_7(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3, a4);
    }
    using Fn_WriteLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x1E237300u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    ::System::Void WriteLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_WriteLine_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteLine_2 { static constexpr ::std::uintptr_t rva = 0x1E237390u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_2; };
    ::System::Void WriteLine_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_WriteLine_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteLine_3 { static constexpr ::std::uintptr_t rva = 0x1E237490u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_3; };
    ::System::Void WriteLine_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_WriteLine_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine_4 { static constexpr ::std::uintptr_t rva = 0x1E2375A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_4; };
    ::System::Void WriteLine_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_4(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_WriteLine_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_5 { static constexpr ::std::uintptr_t rva = 0x1E2377F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_5; };
    ::System::Void WriteLine_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_5(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_WriteLine_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_6 { static constexpr ::std::uintptr_t rva = 0x1E237BB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_6; };
    ::System::Void WriteLine_6(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_6(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_WriteLine_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_7 { static constexpr ::std::uintptr_t rva = 0x1E237CE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_7; };
    ::System::Void WriteLine_7(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_7);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_7(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_WriteLine_8 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_8 { static constexpr ::std::uintptr_t rva = 0x1E237E20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_8; };
    ::System::Void WriteLine_8(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_8(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_WriteLine_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteLine_9 { static constexpr ::std::uintptr_t rva = 0x1E237F70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_9; };
    ::System::Void WriteLine_9(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_WRITELINE_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_9(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextWriter) == 0x28, "TextWriter size mismatch");
static_assert(offsetof(TextWriter, CoreNewLine) == 0x18, "TextWriter.CoreNewLine offset mismatch");
static_assert(offsetof(TextWriter, InternalFormatProvider) == 0x20, "TextWriter.InternalFormatProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
