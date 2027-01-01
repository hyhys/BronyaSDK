#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB88720)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEUINT64SIZE_OFFSET UNITYSDK_OFFSET(0x1DB86C90)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT64SIZE_OFFSET UNITYSDK_OFFSET(0x1DB86E00)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT32SIZE_OFFSET UNITYSDK_OFFSET(0x1DB86EF0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTESTRINGSIZE_OFFSET UNITYSDK_OFFSET(0x1DB86FD0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEMESSAGESIZE_OFFSET UNITYSDK_OFFSET(0x1DB87200)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEBYTESSIZE_OFFSET UNITYSDK_OFFSET(0x1DB873E0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEENUMSIZE_OFFSET UNITYSDK_OFFSET(0x1DB87510)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTELENGTHSIZE_OFFSET UNITYSDK_OFFSET(0x1DB87170)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT32SIZE_OFFSET UNITYSDK_OFFSET(0x1DB86F90)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT64SIZE_OFFSET UNITYSDK_OFFSET(0x1DB86D80)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEDOUBLE_OFFSET UNITYSDK_OFFSET(0x1DB87610)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEUINT64_OFFSET UNITYSDK_OFFSET(0x1DB879B0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT64_OFFSET UNITYSDK_OFFSET(0x1DB87AF0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT32_OFFSET UNITYSDK_OFFSET(0x1DB87B00)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBOOL_OFFSET UNITYSDK_OFFSET(0x1DB87C80)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x1DB87D30)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DB88120)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBYTES_OFFSET UNITYSDK_OFFSET(0x1DB88350)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEENUM_OFFSET UNITYSDK_OFFSET(0x1DB883B0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITELENGTH_OFFSET UNITYSDK_OFFSET(0x1DB880F0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITETAG_OFFSET UNITYSDK_OFFSET(0x1DB883D0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET UNITYSDK_OFFSET(0x1DB883E0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET_2 UNITYSDK_OFFSET(0x1DB88430)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT32_OFFSET UNITYSDK_OFFSET(0x1DB87B20)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT64_OFFSET UNITYSDK_OFFSET(0x1DB879C0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWLITTLEENDIAN64_OFFSET UNITYSDK_OFFSET(0x1DB87620)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTE_OFFSET UNITYSDK_OFFSET(0x1DB87CE0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET UNITYSDK_OFFSET(0x1DB88100)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1DB84030)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_REFRESHBUFFER_OFFSET UNITYSDK_OFFSET(0x1DB884C0)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DB88660)
#define MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x1DB88710)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct CodedOutputStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37398u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_output = 0x10u;
    static constexpr ::std::size_t kField_buffer = 0x18u;
    static constexpr ::std::size_t kField_limit = 0x20u;
    static constexpr ::std::size_t kField_position = 0x24u;
    static constexpr ::std::size_t kField_leaveOpen = 0x28u;
    static constexpr ::std::uint32_t kStatic_Utf8Encoding = 0x3E090u;
    static constexpr ::std::uint32_t kStatic_DefaultBufferSize = 0xE6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB88720u;
    static constexpr ::std::uintptr_t kRva_ComputeUInt64Size = 0x1DB86C90u;
    static constexpr ::std::uintptr_t kRva_ComputeInt64Size = 0x1DB86E00u;
    static constexpr ::std::uintptr_t kRva_ComputeInt32Size = 0x1DB86EF0u;
    static constexpr ::std::uintptr_t kRva_ComputeStringSize = 0x1DB86FD0u;
    static constexpr ::std::uintptr_t kRva_ComputeMessageSize = 0x1DB87200u;
    static constexpr ::std::uintptr_t kRva_ComputeBytesSize = 0x1DB873E0u;
    static constexpr ::std::uintptr_t kRva_ComputeEnumSize = 0x1DB87510u;
    static constexpr ::std::uintptr_t kRva_ComputeLengthSize = 0x1DB87170u;
    static constexpr ::std::uintptr_t kRva_ComputeRawVarint32Size = 0x1DB86F90u;
    static constexpr ::std::uintptr_t kRva_ComputeRawVarint64Size = 0x1DB86D80u;
    static constexpr ::std::uintptr_t kRva_WriteDouble = 0x1DB87610u;
    static constexpr ::std::uintptr_t kRva_WriteUInt64 = 0x1DB879B0u;
    static constexpr ::std::uintptr_t kRva_WriteInt64 = 0x1DB87AF0u;
    static constexpr ::std::uintptr_t kRva_WriteInt32 = 0x1DB87B00u;
    static constexpr ::std::uintptr_t kRva_WriteBool = 0x1DB87C80u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x1DB87D30u;
    static constexpr ::std::uintptr_t kRva_WriteMessage = 0x1DB88120u;
    static constexpr ::std::uintptr_t kRva_WriteBytes = 0x1DB88350u;
    static constexpr ::std::uintptr_t kRva_WriteEnum = 0x1DB883B0u;
    static constexpr ::std::uintptr_t kRva_WriteLength = 0x1DB880F0u;
    static constexpr ::std::uintptr_t kRva_WriteTag = 0x1DB883D0u;
    static constexpr ::std::uintptr_t kRva_WriteRawTag = 0x1DB883E0u;
    static constexpr ::std::uintptr_t kRva_WriteRawTag_2 = 0x1DB88430u;
    static constexpr ::std::uintptr_t kRva_WriteRawVarint32 = 0x1DB87B20u;
    static constexpr ::std::uintptr_t kRva_WriteRawVarint64 = 0x1DB879C0u;
    static constexpr ::std::uintptr_t kRva_WriteRawLittleEndian64 = 0x1DB87620u;
    static constexpr ::std::uintptr_t kRva_WriteRawByte = 0x1DB87CE0u;
    static constexpr ::std::uintptr_t kRva_WriteRawBytes = 0x1DB88100u;
    static constexpr ::std::uintptr_t kRva_WriteRawBytes_2 = 0x1DB84030u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffer = 0x1DB884C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1DB88660u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1DB88710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodedOutputStream_TypeDefinitionIndex = 37398u;
#pragma pack(push, 1)
class CodedOutputStream : public ::Il2CppObject {
public:
    using OutOfSpaceException = ::MiHoYo::SDK::Protobuf::CodedOutputStream__OutOfSpaceException;
    ::System::IO::Stream* output; // 0x10
    ::Il2CppArray<::System::Byte>* buffer; // 0x18
    ::System::Int32 limit; // 0x20
    ::System::Int32 position; // 0x24
    ::System::Boolean leaveOpen; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_Utf8Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(CodedOutputStream_TypeDefinitionIndex, 0x3E090u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultBufferSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CodedOutputStream_TypeDefinitionIndex, 0xE6C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB88720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ComputeUInt64Size = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ComputeUInt64Size { static constexpr ::std::uintptr_t rva = 0x1DB86C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeUInt64Size"; using Fn = Fn_ComputeUInt64Size; };
    static ::System::Int32 ComputeUInt64Size(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEUINT64SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEUINT64SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeInt64Size = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ComputeInt64Size { static constexpr ::std::uintptr_t rva = 0x1DB86E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeInt64Size"; using Fn = Fn_ComputeInt64Size; };
    static ::System::Int32 ComputeInt64Size(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT64SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT64SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeInt32Size = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeInt32Size { static constexpr ::std::uintptr_t rva = 0x1DB86EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeInt32Size"; using Fn = Fn_ComputeInt32Size; };
    static ::System::Int32 ComputeInt32Size(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT32SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEINT32SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeStringSize = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ComputeStringSize { static constexpr ::std::uintptr_t rva = 0x1DB86FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStringSize"; using Fn = Fn_ComputeStringSize; };
    static ::System::Int32 ComputeStringSize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTESTRINGSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTESTRINGSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeMessageSize = ::System::Int32 (*)(::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ComputeMessageSize { static constexpr ::std::uintptr_t rva = 0x1DB87200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeMessageSize"; using Fn = Fn_ComputeMessageSize; };
    static ::System::Int32 ComputeMessageSize(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEMESSAGESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEMESSAGESIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeBytesSize = ::System::Int32 (*)(::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_ComputeBytesSize { static constexpr ::std::uintptr_t rva = 0x1DB873E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeBytesSize"; using Fn = Fn_ComputeBytesSize; };
    static ::System::Int32 ComputeBytesSize(::MiHoYo::SDK::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEBYTESSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEBYTESSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeEnumSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeEnumSize { static constexpr ::std::uintptr_t rva = 0x1DB87510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeEnumSize"; using Fn = Fn_ComputeEnumSize; };
    static ::System::Int32 ComputeEnumSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEENUMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTEENUMSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeLengthSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeLengthSize { static constexpr ::std::uintptr_t rva = 0x1DB87170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeLengthSize"; using Fn = Fn_ComputeLengthSize; };
    static ::System::Int32 ComputeLengthSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTELENGTHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTELENGTHSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeRawVarint32Size = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ComputeRawVarint32Size { static constexpr ::std::uintptr_t rva = 0x1DB86F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeRawVarint32Size"; using Fn = Fn_ComputeRawVarint32Size; };
    static ::System::Int32 ComputeRawVarint32Size(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT32SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT32SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeRawVarint64Size = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ComputeRawVarint64Size { static constexpr ::std::uintptr_t rva = 0x1DB86D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeRawVarint64Size"; using Fn = Fn_ComputeRawVarint64Size; };
    static ::System::Int32 ComputeRawVarint64Size(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT64SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_COMPUTERAWVARINT64SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_WriteDouble { static constexpr ::std::uintptr_t rva = 0x1DB87610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDouble"; using Fn = Fn_WriteDouble; };
    ::System::Void WriteDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteUInt64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteUInt64 { static constexpr ::std::uintptr_t rva = 0x1DB879B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt64"; using Fn = Fn_WriteUInt64; };
    ::System::Void WriteUInt64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEUINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEUINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteInt64 { static constexpr ::std::uintptr_t rva = 0x1DB87AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt64"; using Fn = Fn_WriteInt64; };
    ::System::Void WriteInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt32 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteInt32 { static constexpr ::std::uintptr_t rva = 0x1DB87B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt32"; using Fn = Fn_WriteInt32; };
    ::System::Void WriteInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteBool { static constexpr ::std::uintptr_t rva = 0x1DB87C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBool"; using Fn = Fn_WriteBool; };
    ::System::Void WriteBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x1DB87D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteMessage { static constexpr ::std::uintptr_t rva = 0x1DB88120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessage"; using Fn = Fn_WriteMessage; };
    ::System::Void WriteMessage(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteBytes = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_WriteBytes { static constexpr ::std::uintptr_t rva = 0x1DB88350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBytes"; using Fn = Fn_WriteBytes; };
    ::System::Void WriteBytes(::MiHoYo::SDK::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEnum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteEnum { static constexpr ::std::uintptr_t rva = 0x1DB883B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEnum"; using Fn = Fn_WriteEnum; };
    ::System::Void WriteEnum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITEENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteLength = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteLength { static constexpr ::std::uintptr_t rva = 0x1DB880F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLength"; using Fn = Fn_WriteLength; };
    ::System::Void WriteLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITELENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITELENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteTag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteTag { static constexpr ::std::uintptr_t rva = 0x1DB883D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTag"; using Fn = Fn_WriteTag; };
    ::System::Void WriteTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITETAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawTag = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteRawTag { static constexpr ::std::uintptr_t rva = 0x1DB883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawTag"; using Fn = Fn_WriteRawTag; };
    ::System::Void WriteRawTag(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawTag_2 = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteRawTag_2 { static constexpr ::std::uintptr_t rva = 0x1DB88430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawTag"; using Fn = Fn_WriteRawTag_2; };
    ::System::Void WriteRawTag_2(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWTAG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteRawVarint32 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteRawVarint32 { static constexpr ::std::uintptr_t rva = 0x1DB87B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawVarint32"; using Fn = Fn_WriteRawVarint32; };
    ::System::Void WriteRawVarint32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawVarint64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteRawVarint64 { static constexpr ::std::uintptr_t rva = 0x1DB879C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawVarint64"; using Fn = Fn_WriteRawVarint64; };
    ::System::Void WriteRawVarint64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWVARINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawLittleEndian64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteRawLittleEndian64 { static constexpr ::std::uintptr_t rva = 0x1DB87620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawLittleEndian64"; using Fn = Fn_WriteRawLittleEndian64; };
    ::System::Void WriteRawLittleEndian64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWLITTLEENDIAN64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWLITTLEENDIAN64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteRawByte { static constexpr ::std::uintptr_t rva = 0x1DB87CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawByte"; using Fn = Fn_WriteRawByte; };
    ::System::Void WriteRawByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawBytes = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteRawBytes { static constexpr ::std::uintptr_t rva = 0x1DB88100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawBytes"; using Fn = Fn_WriteRawBytes; };
    ::System::Void WriteRawBytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRawBytes_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRawBytes_2 { static constexpr ::std::uintptr_t rva = 0x1DB84030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRawBytes"; using Fn = Fn_WriteRawBytes_2; };
    ::System::Void WriteRawBytes_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_WRITERAWBYTES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBuffer { static constexpr ::std::uintptr_t rva = 0x1DB884C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffer"; using Fn = Fn_RefreshBuffer; };
    ::System::Void RefreshBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_REFRESHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_REFRESHBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1DB88660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1DB88710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDOUTPUTSTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodedOutputStream) == 0x30, "CodedOutputStream size mismatch");
static_assert(offsetof(CodedOutputStream, output) == 0x10, "CodedOutputStream.output offset mismatch");
static_assert(offsetof(CodedOutputStream, buffer) == 0x18, "CodedOutputStream.buffer offset mismatch");
static_assert(offsetof(CodedOutputStream, limit) == 0x20, "CodedOutputStream.limit offset mismatch");
static_assert(offsetof(CodedOutputStream, position) == 0x24, "CodedOutputStream.position offset mismatch");
static_assert(offsetof(CodedOutputStream, leaveOpen) == 0x28, "CodedOutputStream.leaveOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
