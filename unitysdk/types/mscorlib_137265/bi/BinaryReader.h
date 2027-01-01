#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_IO_BINARYREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E20F2E0)
#define SYSTEM_IO_BINARYREADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E20F790)
#define SYSTEM_IO_BINARYREADER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E20F440)
#define SYSTEM_IO_BINARYREADER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x1E20F7A0)
#define SYSTEM_IO_BINARYREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E20F7B0)
#define SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E20F830)
#define SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E20F8E0)
#define SYSTEM_IO_BINARYREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E20F960)
#define SYSTEM_IO_BINARYREADER_READBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E20FE70)
#define SYSTEM_IO_BINARYREADER_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E20FF10)
#define SYSTEM_IO_BINARYREADER_READSBYTE_OFFSET UNITYSDK_OFFSET(0x1E20FFA0)
#define SYSTEM_IO_BINARYREADER_READCHAR_OFFSET UNITYSDK_OFFSET(0x1E210040)
#define SYSTEM_IO_BINARYREADER_READINT16_OFFSET UNITYSDK_OFFSET(0x1E2100D0)
#define SYSTEM_IO_BINARYREADER_READUINT16_OFFSET UNITYSDK_OFFSET(0x1E210180)
#define SYSTEM_IO_BINARYREADER_READINT32_OFFSET UNITYSDK_OFFSET(0x1E210230)
#define SYSTEM_IO_BINARYREADER_READUINT32_OFFSET UNITYSDK_OFFSET(0x1E210360)
#define SYSTEM_IO_BINARYREADER_READINT64_OFFSET UNITYSDK_OFFSET(0x1E210430)
#define SYSTEM_IO_BINARYREADER_READUINT64_OFFSET UNITYSDK_OFFSET(0x1E210550)
#define SYSTEM_IO_BINARYREADER_READSINGLE_OFFSET UNITYSDK_OFFSET(0x1E210670)
#define SYSTEM_IO_BINARYREADER_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E210710)
#define SYSTEM_IO_BINARYREADER_READDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E2107B0)
#define SYSTEM_IO_BINARYREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x1E210940)
#define SYSTEM_IO_BINARYREADER_INTERNALREADCHARS_OFFSET UNITYSDK_OFFSET(0x1E211030)
#define SYSTEM_IO_BINARYREADER_INTERNALREADONECHAR_OFFSET UNITYSDK_OFFSET(0x1E20F980)
#define SYSTEM_IO_BINARYREADER_READCHARS_OFFSET UNITYSDK_OFFSET(0x1E211560)
#define SYSTEM_IO_BINARYREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E211670)
#define SYSTEM_IO_BINARYREADER_READBYTES_OFFSET UNITYSDK_OFFSET(0x1E211820)
#define SYSTEM_IO_BINARYREADER_FILLBUFFER_OFFSET UNITYSDK_OFFSET(0x1E2119C0)
#define SYSTEM_IO_BINARYREADER_READ7BITENCODEDINT_OFFSET UNITYSDK_OFFSET(0x1E210D20)

namespace System::IO {
namespace offsets {
struct BinaryReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 662u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_charBytes = 0x10u;
    static constexpr ::std::size_t kField_m_buffer = 0x18u;
    static constexpr ::std::size_t kField_m_singleChar = 0x20u;
    static constexpr ::std::size_t kField_m_decoder = 0x28u;
    static constexpr ::std::size_t kField_m_charBuffer = 0x30u;
    static constexpr ::std::size_t kField_m_stream = 0x38u;
    static constexpr ::std::size_t kField_m_isMemoryStream = 0x40u;
    static constexpr ::std::size_t kField_m_leaveOpen = 0x41u;
    static constexpr ::std::size_t kField_m_2BytesPerChar = 0x42u;
    static constexpr ::std::size_t kField_m_maxCharsSize = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E20F2E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E20F790u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E20F440u;
    static constexpr ::std::uintptr_t kRva_get_BaseStream = 0x1E20F7A0u;
    static constexpr int kSlot_get_BaseStream = 5;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E20F7B0u;
    static constexpr int kSlot_Close = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E20F830u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E20F8E0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E20F960u;
    static constexpr int kSlot_Read = 8;
    static constexpr ::std::uintptr_t kRva_ReadBoolean = 0x1E20FE70u;
    static constexpr int kSlot_ReadBoolean = 9;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E20FF10u;
    static constexpr int kSlot_ReadByte = 10;
    static constexpr ::std::uintptr_t kRva_ReadSByte = 0x1E20FFA0u;
    static constexpr int kSlot_ReadSByte = 11;
    static constexpr ::std::uintptr_t kRva_ReadChar = 0x1E210040u;
    static constexpr int kSlot_ReadChar = 12;
    static constexpr ::std::uintptr_t kRva_ReadInt16 = 0x1E2100D0u;
    static constexpr int kSlot_ReadInt16 = 13;
    static constexpr ::std::uintptr_t kRva_ReadUInt16 = 0x1E210180u;
    static constexpr int kSlot_ReadUInt16 = 14;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x1E210230u;
    static constexpr int kSlot_ReadInt32 = 15;
    static constexpr ::std::uintptr_t kRva_ReadUInt32 = 0x1E210360u;
    static constexpr int kSlot_ReadUInt32 = 16;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x1E210430u;
    static constexpr int kSlot_ReadInt64 = 17;
    static constexpr ::std::uintptr_t kRva_ReadUInt64 = 0x1E210550u;
    static constexpr int kSlot_ReadUInt64 = 18;
    static constexpr ::std::uintptr_t kRva_ReadSingle = 0x1E210670u;
    static constexpr int kSlot_ReadSingle = 19;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x1E210710u;
    static constexpr int kSlot_ReadDouble = 20;
    static constexpr ::std::uintptr_t kRva_ReadDecimal = 0x1E2107B0u;
    static constexpr int kSlot_ReadDecimal = 21;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x1E210940u;
    static constexpr int kSlot_ReadString = 22;
    static constexpr ::std::uintptr_t kRva_InternalReadChars = 0x1E211030u;
    static constexpr ::std::uintptr_t kRva_InternalReadOneChar = 0x1E20F980u;
    static constexpr ::std::uintptr_t kRva_ReadChars = 0x1E211560u;
    static constexpr int kSlot_ReadChars = 23;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E211670u;
    static constexpr int kSlot_Read_2 = 24;
    static constexpr ::std::uintptr_t kRva_ReadBytes = 0x1E211820u;
    static constexpr int kSlot_ReadBytes = 25;
    static constexpr ::std::uintptr_t kRva_FillBuffer = 0x1E2119C0u;
    static constexpr int kSlot_FillBuffer = 26;
    static constexpr ::std::uintptr_t kRva_Read7BitEncodedInt = 0x1E210D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryReader_TypeDefinitionIndex = 662u;
#pragma pack(push, 1)
class BinaryReader : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* m_charBytes; // 0x10
    ::Il2CppArray<::System::Byte>* m_buffer; // 0x18
    ::Il2CppArray<::System::Char>* m_singleChar; // 0x20
    ::System::Text::Decoder* m_decoder; // 0x28
    ::Il2CppArray<::System::Char>* m_charBuffer; // 0x30
    ::System::IO::Stream* m_stream; // 0x38
    ::System::Boolean m_isMemoryStream; // 0x40
    ::System::Boolean m_leaveOpen; // 0x41
    ::System::Boolean m_2BytesPerChar; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Int32 m_maxCharsSize; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E20F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E20F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E20F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BaseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseStream { static constexpr ::std::uintptr_t rva = 0x1E20F7A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BaseStream"; using Fn = Fn_get_BaseStream; };
    ::System::IO::Stream* get_BaseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_GET_BASESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_GET_BASESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_get_BaseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E20F7B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E20F830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E20F8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E20F960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ReadBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBoolean { static constexpr ::std::uintptr_t rva = 0x1E20FE70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReadBoolean"; using Fn = Fn_ReadBoolean; };
    ::System::Boolean ReadBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadBoolean() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ReadByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E20FF10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Byte ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Byte CallVirtual_ReadByte() {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReadSByte = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSByte { static constexpr ::std::uintptr_t rva = 0x1E20FFA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReadSByte"; using Fn = Fn_ReadSByte; };
    ::System::SByte ReadSByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READSBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::SByte CallVirtual_ReadSByte() {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReadChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_ReadChar { static constexpr ::std::uintptr_t rva = 0x1E210040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadChar"; using Fn = Fn_ReadChar; };
    ::System::Char ReadChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_ReadChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadInt16 = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt16 { static constexpr ::std::uintptr_t rva = 0x1E2100D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadInt16"; using Fn = Fn_ReadInt16; };
    ::System::Int16 ReadInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int16 CallVirtual_ReadInt16() {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadUInt16 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt16 { static constexpr ::std::uintptr_t rva = 0x1E210180u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadUInt16"; using Fn = Fn_ReadUInt16; };
    ::System::UInt16 ReadUInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READUINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_ReadUInt16() {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x1E210230u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadInt32() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ReadUInt32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt32 { static constexpr ::std::uintptr_t rva = 0x1E210360u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadUInt32"; using Fn = Fn_ReadUInt32; };
    ::System::UInt32 ReadUInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READUINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ReadUInt32() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x1E210430u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ReadInt64() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ReadUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt64 { static constexpr ::std::uintptr_t rva = 0x1E210550u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ReadUInt64"; using Fn = Fn_ReadUInt64; };
    ::System::UInt64 ReadUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_ReadUInt64() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ReadSingle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSingle { static constexpr ::std::uintptr_t rva = 0x1E210670u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ReadSingle"; using Fn = Fn_ReadSingle; };
    ::System::Single ReadSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READSINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ReadSingle() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x1E210710u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_ReadDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ReadDecimal = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDecimal { static constexpr ::std::uintptr_t rva = 0x1E2107B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ReadDecimal"; using Fn = Fn_ReadDecimal; };
    ::System::Decimal ReadDecimal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READDECIMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ReadDecimal() {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x1E210940u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_InternalReadChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalReadChars { static constexpr ::std::uintptr_t rva = 0x1E211030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReadChars"; using Fn = Fn_InternalReadChars; };
    ::System::Int32 InternalReadChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_INTERNALREADCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_INTERNALREADCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalReadOneChar = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InternalReadOneChar { static constexpr ::std::uintptr_t rva = 0x1E20F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReadOneChar"; using Fn = Fn_InternalReadOneChar; };
    ::System::Int32 InternalReadOneChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_INTERNALREADONECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_INTERNALREADONECHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadChars = ::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadChars { static constexpr ::std::uintptr_t rva = 0x1E211560u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadChars"; using Fn = Fn_ReadChars; };
    ::Il2CppArray<::System::Char>* ReadChars(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READCHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_ReadChars(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E211670u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3);
    }
    using Fn_ReadBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadBytes { static constexpr ::std::uintptr_t rva = 0x1E211820u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ReadBytes"; using Fn = Fn_ReadBytes; };
    ::Il2CppArray<::System::Byte>* ReadBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_ReadBytes(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_FillBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillBuffer { static constexpr ::std::uintptr_t rva = 0x1E2119C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FillBuffer"; using Fn = Fn_FillBuffer; };
    ::System::Void FillBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_FILLBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_FILLBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillBuffer(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_Read7BitEncodedInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read7BitEncodedInt { static constexpr ::std::uintptr_t rva = 0x1E210D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read7BitEncodedInt"; using Fn = Fn_Read7BitEncodedInt; };
    ::System::Int32 Read7BitEncodedInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_BINARYREADER_READ7BITENCODEDINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_BINARYREADER_READ7BITENCODEDINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryReader) == 0x48, "BinaryReader size mismatch");
static_assert(offsetof(BinaryReader, m_charBytes) == 0x10, "BinaryReader.m_charBytes offset mismatch");
static_assert(offsetof(BinaryReader, m_buffer) == 0x18, "BinaryReader.m_buffer offset mismatch");
static_assert(offsetof(BinaryReader, m_singleChar) == 0x20, "BinaryReader.m_singleChar offset mismatch");
static_assert(offsetof(BinaryReader, m_decoder) == 0x28, "BinaryReader.m_decoder offset mismatch");
static_assert(offsetof(BinaryReader, m_charBuffer) == 0x30, "BinaryReader.m_charBuffer offset mismatch");
static_assert(offsetof(BinaryReader, m_stream) == 0x38, "BinaryReader.m_stream offset mismatch");
static_assert(offsetof(BinaryReader, m_isMemoryStream) == 0x40, "BinaryReader.m_isMemoryStream offset mismatch");
static_assert(offsetof(BinaryReader, m_leaveOpen) == 0x41, "BinaryReader.m_leaveOpen offset mismatch");
static_assert(offsetof(BinaryReader, m_2BytesPerChar) == 0x42, "BinaryReader.m_2BytesPerChar offset mismatch");
static_assert(offsetof(BinaryReader, m_maxCharsSize) == 0x44, "BinaryReader.m_maxCharsSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
