#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_IO_BINARYWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E211BC0)
#define SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E211D30)
#define SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E212060)
#define SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E211EA0)
#define SYSTEM_IO_BINARYWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E213B50)
#define SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E212070)
#define SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E212160)
#define SYSTEM_IO_BINARYWRITER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x1E2121E0)
#define SYSTEM_IO_BINARYWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E212260)
#define SYSTEM_IO_BINARYWRITER_SEEK_OFFSET UNITYSDK_OFFSET(0x1E2122F0)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E212390)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E212450)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x1E2124E0)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x1E212570)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_5 UNITYSDK_OFFSET(0x1E212670)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_6 UNITYSDK_OFFSET(0x1E212720)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_7 UNITYSDK_OFFSET(0x1E212920)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_8 UNITYSDK_OFFSET(0x1E212AE0)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_9 UNITYSDK_OFFSET(0x1E212B90)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_10 UNITYSDK_OFFSET(0x1E212C70)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_11 UNITYSDK_OFFSET(0x1E212D50)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_12 UNITYSDK_OFFSET(0x1E212E30)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_13 UNITYSDK_OFFSET(0x1E212F50)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_14 UNITYSDK_OFFSET(0x1E213070)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_15 UNITYSDK_OFFSET(0x1E213230)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_16 UNITYSDK_OFFSET(0x1E2133F0)
#define SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_17 UNITYSDK_OFFSET(0x1E2134A0)
#define SYSTEM_IO_BINARYWRITER_WRITE7BITENCODEDINT_OFFSET UNITYSDK_OFFSET(0x1E213A10)

namespace System::IO {
namespace offsets {
struct BinaryWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 663u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__buffer = 0x10u;
    static constexpr ::std::size_t kField__tmpOneCharBuffer = 0x18u;
    static constexpr ::std::size_t kField__largeByteBuffer = 0x20u;
    static constexpr ::std::size_t kField__encoder = 0x28u;
    static constexpr ::std::size_t kField_OutStream = 0x30u;
    static constexpr ::std::size_t kField__encoding = 0x38u;
    static constexpr ::std::size_t kField__maxChars = 0x40u;
    static constexpr ::std::size_t kField__leaveOpen = 0x44u;
    static constexpr ::std::uint32_t kStatic_Null = 0x11820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E211BC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E211D30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E212060u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E211EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E213B50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E212070u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E212160u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_BaseStream = 0x1E2121E0u;
    static constexpr int kSlot_get_BaseStream = 6;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E212260u;
    static constexpr int kSlot_Flush = 7;
    static constexpr ::std::uintptr_t kRva_Seek = 0x1E2122F0u;
    static constexpr int kSlot_Seek = 8;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E212390u;
    static constexpr int kSlot_Write = 9;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E212450u;
    static constexpr int kSlot_Write_2 = 10;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x1E2124E0u;
    static constexpr int kSlot_Write_3 = 11;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x1E212570u;
    static constexpr int kSlot_Write_4 = 12;
    static constexpr ::std::uintptr_t kRva_Write_5 = 0x1E212670u;
    static constexpr int kSlot_Write_5 = 13;
    static constexpr ::std::uintptr_t kRva_Write_6 = 0x1E212720u;
    static constexpr int kSlot_Write_6 = 14;
    static constexpr ::std::uintptr_t kRva_Write_7 = 0x1E212920u;
    static constexpr int kSlot_Write_7 = 15;
    static constexpr ::std::uintptr_t kRva_Write_8 = 0x1E212AE0u;
    static constexpr int kSlot_Write_8 = 16;
    static constexpr ::std::uintptr_t kRva_Write_9 = 0x1E212B90u;
    static constexpr int kSlot_Write_9 = 17;
    static constexpr ::std::uintptr_t kRva_Write_10 = 0x1E212C70u;
    static constexpr int kSlot_Write_10 = 18;
    static constexpr ::std::uintptr_t kRva_Write_11 = 0x1E212D50u;
    static constexpr int kSlot_Write_11 = 19;
    static constexpr ::std::uintptr_t kRva_Write_12 = 0x1E212E30u;
    static constexpr int kSlot_Write_12 = 20;
    static constexpr ::std::uintptr_t kRva_Write_13 = 0x1E212F50u;
    static constexpr int kSlot_Write_13 = 21;
    static constexpr ::std::uintptr_t kRva_Write_14 = 0x1E213070u;
    static constexpr int kSlot_Write_14 = 22;
    static constexpr ::std::uintptr_t kRva_Write_15 = 0x1E213230u;
    static constexpr int kSlot_Write_15 = 23;
    static constexpr ::std::uintptr_t kRva_Write_16 = 0x1E2133F0u;
    static constexpr int kSlot_Write_16 = 24;
    static constexpr ::std::uintptr_t kRva_Write_17 = 0x1E2134A0u;
    static constexpr int kSlot_Write_17 = 25;
    static constexpr ::std::uintptr_t kRva_Write7BitEncodedInt = 0x1E213A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryWriter_TypeDefinitionIndex = 663u;
#pragma pack(push, 1)
class BinaryWriter : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _buffer; // 0x10
    ::Il2CppArray<::System::Char>* _tmpOneCharBuffer; // 0x18
    ::Il2CppArray<::System::Byte>* _largeByteBuffer; // 0x20
    ::System::Text::Encoder* _encoder; // 0x28
    ::System::IO::Stream* OutStream; // 0x30
    ::System::Text::Encoding* _encoding; // 0x38
    ::System::Int32 _maxChars; // 0x40
    ::System::Boolean _leaveOpen; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::BinaryWriter** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::BinaryWriter**>(::Il2CppClass::GetStaticFieldFromIndex(BinaryWriter_TypeDefinitionIndex, 0x11820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E211BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E211D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E212060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E211EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E213B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E212070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E212160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BaseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseStream { static constexpr ::std::uintptr_t rva = 0x1E2121E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BaseStream"; using Fn = Fn_get_BaseStream; };
    ::System::IO::Stream* get_BaseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_GET_BASESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_GET_BASESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_get_BaseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E212260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int32, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x1E2122F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int32 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int32 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E212390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E212450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x1E2124E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::System::SByte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x1E212570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_4(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Write_5 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_5 { static constexpr ::std::uintptr_t rva = 0x1E212670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_5; };
    ::System::Void Write_5(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_5(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_Write_6 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write_6 { static constexpr ::std::uintptr_t rva = 0x1E212720u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_6; };
    ::System::Void Write_6(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_6(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Write_7 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Write_7 { static constexpr ::std::uintptr_t rva = 0x1E212920u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_7; };
    ::System::Void Write_7(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_7(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Write_8 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_Write_8 { static constexpr ::std::uintptr_t rva = 0x1E212AE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_8; };
    ::System::Void Write_8(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_8(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Write_9 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Write_9 { static constexpr ::std::uintptr_t rva = 0x1E212B90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_9; };
    ::System::Void Write_9(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_9(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Write_10 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Write_10 { static constexpr ::std::uintptr_t rva = 0x1E212C70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_10; };
    ::System::Void Write_10(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_10(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Write_11 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Write_11 { static constexpr ::std::uintptr_t rva = 0x1E212D50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_11; };
    ::System::Void Write_11(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_11(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Write_12 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_12 { static constexpr ::std::uintptr_t rva = 0x1E212E30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_12; };
    ::System::Void Write_12(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_12(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_Write_13 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Write_13 { static constexpr ::std::uintptr_t rva = 0x1E212F50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_13; };
    ::System::Void Write_13(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_13(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Write_14 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Write_14 { static constexpr ::std::uintptr_t rva = 0x1E213070u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_14; };
    ::System::Void Write_14(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_14(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Write_15 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Write_15 { static constexpr ::std::uintptr_t rva = 0x1E213230u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_15; };
    ::System::Void Write_15(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_15(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Write_16 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Write_16 { static constexpr ::std::uintptr_t rva = 0x1E2133F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_16; };
    ::System::Void Write_16(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_16(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Write_17 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_17 { static constexpr ::std::uintptr_t rva = 0x1E2134A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_17; };
    ::System::Void Write_17(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE_OFFSET_17);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_17(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Write7BitEncodedInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write7BitEncodedInt { static constexpr ::std::uintptr_t rva = 0x1E213A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write7BitEncodedInt"; using Fn = Fn_Write7BitEncodedInt; };
    ::System::Void Write7BitEncodedInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYWRITER_WRITE7BITENCODEDINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYWRITER_WRITE7BITENCODEDINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryWriter) == 0x48, "BinaryWriter size mismatch");
static_assert(offsetof(BinaryWriter, _buffer) == 0x10, "BinaryWriter._buffer offset mismatch");
static_assert(offsetof(BinaryWriter, _tmpOneCharBuffer) == 0x18, "BinaryWriter._tmpOneCharBuffer offset mismatch");
static_assert(offsetof(BinaryWriter, _largeByteBuffer) == 0x20, "BinaryWriter._largeByteBuffer offset mismatch");
static_assert(offsetof(BinaryWriter, _encoder) == 0x28, "BinaryWriter._encoder offset mismatch");
static_assert(offsetof(BinaryWriter, OutStream) == 0x30, "BinaryWriter.OutStream offset mismatch");
static_assert(offsetof(BinaryWriter, _encoding) == 0x38, "BinaryWriter._encoding offset mismatch");
static_assert(offsetof(BinaryWriter, _maxChars) == 0x40, "BinaryWriter._maxChars offset mismatch");
static_assert(offsetof(BinaryWriter, _leaveOpen) == 0x44, "BinaryWriter._leaveOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
