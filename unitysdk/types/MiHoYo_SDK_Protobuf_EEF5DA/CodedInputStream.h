#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB83B70)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB841B0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_LASTTAG_OFFSET UNITYSDK_OFFSET(0x1DB841F0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DB84200)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CHECKREADENDOFSTREAMTAG_OFFSET UNITYSDK_OFFSET(0x1DB842A0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PEEKTAG_OFFSET UNITYSDK_OFFSET(0x1DB84390)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READTAG_OFFSET UNITYSDK_OFFSET(0x1DB843C0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPLASTFIELD_OFFSET UNITYSDK_OFFSET(0x1DB84850)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPGROUP_OFFSET UNITYSDK_OFFSET(0x1DB84970)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x1DB84D30)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READUINT64_OFFSET UNITYSDK_OFFSET(0x1DB84FE0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT64_OFFSET UNITYSDK_OFFSET(0x1DB853B0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT32_OFFSET UNITYSDK_OFFSET(0x1DB853C0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED64_OFFSET UNITYSDK_OFFSET(0x1DB84B00)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED32_OFFSET UNITYSDK_OFFSET(0x1DB84AF0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBOOL_OFFSET UNITYSDK_OFFSET(0x1DB85500)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READSTRING_OFFSET UNITYSDK_OFFSET(0x1DB85520)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DB85C60)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBYTES_OFFSET UNITYSDK_OFFSET(0x1DB85F40)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READENUM_OFFSET UNITYSDK_OFFSET(0x1DB86080)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB84B10)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_MAYBECONSUMETAG_OFFSET UNITYSDK_OFFSET(0x1DB86090)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SLOWREADRAWVARINT32_OFFSET UNITYSDK_OFFSET(0x1DB860E0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT32_OFFSET UNITYSDK_OFFSET(0x1DB844B0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT64_OFFSET UNITYSDK_OFFSET(0x1DB84FF0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN32_OFFSET UNITYSDK_OFFSET(0x1DB853D0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN64_OFFSET UNITYSDK_OFFSET(0x1DB84D50)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PUSHLIMIT_OFFSET UNITYSDK_OFFSET(0x1DB85E60)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_RECOMPUTEBUFFERSIZEAFTERLIMIT_OFFSET UNITYSDK_OFFSET(0x1DB865B0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_POPLIMIT_OFFSET UNITYSDK_OFFSET(0x1DB85F10)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_REACHEDLIMIT_OFFSET UNITYSDK_OFFSET(0x1DB85EF0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_ISATEND_OFFSET UNITYSDK_OFFSET(0x1DB84780)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_REFILLBUFFER_OFFSET UNITYSDK_OFFSET(0x1DB865E0)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTE_OFFSET UNITYSDK_OFFSET(0x1DB86420)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTES_OFFSET UNITYSDK_OFFSET(0x1DB85730)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPRAWBYTES_OFFSET UNITYSDK_OFFSET(0x1DB84B20)
#define MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPIMPL_OFFSET UNITYSDK_OFFSET(0x1DB86880)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct CodedInputStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37397u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_input = 0x18u;
    static constexpr ::std::size_t kField_bufferPos = 0x20u;
    static constexpr ::std::size_t kField_recursionDepth = 0x24u;
    static constexpr ::std::size_t kField_nextTag = 0x28u;
    static constexpr ::std::size_t kField_bufferSize = 0x2Cu;
    static constexpr ::std::size_t kField_sizeLimit = 0x30u;
    static constexpr ::std::size_t kField_bufferSizeAfterLimit = 0x34u;
    static constexpr ::std::size_t kField_hasNextTag = 0x38u;
    static constexpr ::std::size_t kField_leaveOpen = 0x39u;
    static constexpr ::std::size_t kField_lastTag = 0x3Cu;
    static constexpr ::std::size_t kField_recursionLimit = 0x40u;
    static constexpr ::std::size_t kField_currentLimit = 0x44u;
    static constexpr ::std::size_t kField_totalBytesRetired = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB83B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB841B0u;
    static constexpr ::std::uintptr_t kRva_get_LastTag = 0x1DB841F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1DB84200u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CheckReadEndOfStreamTag = 0x1DB842A0u;
    static constexpr ::std::uintptr_t kRva_PeekTag = 0x1DB84390u;
    static constexpr ::std::uintptr_t kRva_ReadTag = 0x1DB843C0u;
    static constexpr ::std::uintptr_t kRva_SkipLastField = 0x1DB84850u;
    static constexpr ::std::uintptr_t kRva_SkipGroup = 0x1DB84970u;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x1DB84D30u;
    static constexpr ::std::uintptr_t kRva_ReadUInt64 = 0x1DB84FE0u;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x1DB853B0u;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x1DB853C0u;
    static constexpr ::std::uintptr_t kRva_ReadFixed64 = 0x1DB84B00u;
    static constexpr ::std::uintptr_t kRva_ReadFixed32 = 0x1DB84AF0u;
    static constexpr ::std::uintptr_t kRva_ReadBool = 0x1DB85500u;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x1DB85520u;
    static constexpr ::std::uintptr_t kRva_ReadMessage = 0x1DB85C60u;
    static constexpr ::std::uintptr_t kRva_ReadBytes = 0x1DB85F40u;
    static constexpr ::std::uintptr_t kRva_ReadEnum = 0x1DB86080u;
    static constexpr ::std::uintptr_t kRva_ReadLength = 0x1DB84B10u;
    static constexpr ::std::uintptr_t kRva_MaybeConsumeTag = 0x1DB86090u;
    static constexpr ::std::uintptr_t kRva_SlowReadRawVarint32 = 0x1DB860E0u;
    static constexpr ::std::uintptr_t kRva_ReadRawVarint32 = 0x1DB844B0u;
    static constexpr ::std::uintptr_t kRva_ReadRawVarint64 = 0x1DB84FF0u;
    static constexpr ::std::uintptr_t kRva_ReadRawLittleEndian32 = 0x1DB853D0u;
    static constexpr ::std::uintptr_t kRva_ReadRawLittleEndian64 = 0x1DB84D50u;
    static constexpr ::std::uintptr_t kRva_PushLimit = 0x1DB85E60u;
    static constexpr ::std::uintptr_t kRva_RecomputeBufferSizeAfterLimit = 0x1DB865B0u;
    static constexpr ::std::uintptr_t kRva_PopLimit = 0x1DB85F10u;
    static constexpr ::std::uintptr_t kRva_get_ReachedLimit = 0x1DB85EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsAtEnd = 0x1DB84780u;
    static constexpr ::std::uintptr_t kRva_RefillBuffer = 0x1DB865E0u;
    static constexpr ::std::uintptr_t kRva_ReadRawByte = 0x1DB86420u;
    static constexpr ::std::uintptr_t kRva_ReadRawBytes = 0x1DB85730u;
    static constexpr ::std::uintptr_t kRva_SkipRawBytes = 0x1DB84B20u;
    static constexpr ::std::uintptr_t kRva_SkipImpl = 0x1DB86880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodedInputStream_TypeDefinitionIndex = 37397u;
#pragma pack(push, 1)
class CodedInputStream : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* buffer; // 0x10
    ::System::IO::Stream* input; // 0x18
    ::System::Int32 bufferPos; // 0x20
    ::System::Int32 recursionDepth; // 0x24
    ::System::UInt32 nextTag; // 0x28
    ::System::Int32 bufferSize; // 0x2C
    ::System::Int32 sizeLimit; // 0x30
    ::System::Int32 bufferSizeAfterLimit; // 0x34
    ::System::Boolean hasNextTag; // 0x38
    ::System::Boolean leaveOpen; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 lastTag; // 0x3C
    ::System::Int32 recursionLimit; // 0x40
    ::System::Int32 currentLimit; // 0x44
    ::System::Int32 totalBytesRetired; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB83B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_LastTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTag { static constexpr ::std::uintptr_t rva = 0x1DB841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTag"; using Fn = Fn_get_LastTag; };
    ::System::UInt32 get_LastTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_LASTTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_LASTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1DB84200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CheckReadEndOfStreamTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckReadEndOfStreamTag { static constexpr ::std::uintptr_t rva = 0x1DB842A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReadEndOfStreamTag"; using Fn = Fn_CheckReadEndOfStreamTag; };
    ::System::Void CheckReadEndOfStreamTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CHECKREADENDOFSTREAMTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_CHECKREADENDOFSTREAMTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PeekTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PeekTag { static constexpr ::std::uintptr_t rva = 0x1DB84390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekTag"; using Fn = Fn_PeekTag; };
    ::System::UInt32 PeekTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PEEKTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PEEKTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadTag { static constexpr ::std::uintptr_t rva = 0x1DB843C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTag"; using Fn = Fn_ReadTag; };
    ::System::UInt32 ReadTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipLastField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipLastField { static constexpr ::std::uintptr_t rva = 0x1DB84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipLastField"; using Fn = Fn_SkipLastField; };
    ::System::Void SkipLastField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPLASTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPLASTFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SkipGroup { static constexpr ::std::uintptr_t rva = 0x1DB84970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipGroup"; using Fn = Fn_SkipGroup; };
    ::System::Void SkipGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x1DB84D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt64 { static constexpr ::std::uintptr_t rva = 0x1DB84FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt64"; using Fn = Fn_ReadUInt64; };
    ::System::UInt64 ReadUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x1DB853B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x1DB853C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFixed64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFixed64 { static constexpr ::std::uintptr_t rva = 0x1DB84B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFixed64"; using Fn = Fn_ReadFixed64; };
    ::System::UInt64 ReadFixed64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFixed32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFixed32 { static constexpr ::std::uintptr_t rva = 0x1DB84AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFixed32"; using Fn = Fn_ReadFixed32; };
    ::System::UInt32 ReadFixed32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READFIXED32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBool { static constexpr ::std::uintptr_t rva = 0x1DB85500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBool"; using Fn = Fn_ReadBool; };
    ::System::Boolean ReadBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x1DB85520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ReadMessage { static constexpr ::std::uintptr_t rva = 0x1DB85C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadMessage"; using Fn = Fn_ReadMessage; };
    ::System::Void ReadMessage(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBytes = ::MiHoYo::SDK::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBytes { static constexpr ::std::uintptr_t rva = 0x1DB85F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBytes"; using Fn = Fn_ReadBytes; };
    ::MiHoYo::SDK::Protobuf::ByteString* ReadBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadEnum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadEnum { static constexpr ::std::uintptr_t rva = 0x1DB86080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadEnum"; using Fn = Fn_ReadEnum; };
    ::System::Int32 ReadEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLength { static constexpr ::std::uintptr_t rva = 0x1DB84B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLength"; using Fn = Fn_ReadLength; };
    ::System::Int32 ReadLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MaybeConsumeTag = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MaybeConsumeTag { static constexpr ::std::uintptr_t rva = 0x1DB86090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaybeConsumeTag"; using Fn = Fn_MaybeConsumeTag; };
    ::System::Boolean MaybeConsumeTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_MAYBECONSUMETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_MAYBECONSUMETAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SlowReadRawVarint32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_SlowReadRawVarint32 { static constexpr ::std::uintptr_t rva = 0x1DB860E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlowReadRawVarint32"; using Fn = Fn_SlowReadRawVarint32; };
    ::System::UInt32 SlowReadRawVarint32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SLOWREADRAWVARINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SLOWREADRAWVARINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRawVarint32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRawVarint32 { static constexpr ::std::uintptr_t rva = 0x1DB844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawVarint32"; using Fn = Fn_ReadRawVarint32; };
    ::System::UInt32 ReadRawVarint32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRawVarint64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRawVarint64 { static constexpr ::std::uintptr_t rva = 0x1DB84FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawVarint64"; using Fn = Fn_ReadRawVarint64; };
    ::System::UInt64 ReadRawVarint64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWVARINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRawLittleEndian32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRawLittleEndian32 { static constexpr ::std::uintptr_t rva = 0x1DB853D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawLittleEndian32"; using Fn = Fn_ReadRawLittleEndian32; };
    ::System::UInt32 ReadRawLittleEndian32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRawLittleEndian64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRawLittleEndian64 { static constexpr ::std::uintptr_t rva = 0x1DB84D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawLittleEndian64"; using Fn = Fn_ReadRawLittleEndian64; };
    ::System::UInt64 ReadRawLittleEndian64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWLITTLEENDIAN64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushLimit = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushLimit { static constexpr ::std::uintptr_t rva = 0x1DB85E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLimit"; using Fn = Fn_PushLimit; };
    ::System::Int32 PushLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PUSHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_PUSHLIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecomputeBufferSizeAfterLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecomputeBufferSizeAfterLimit { static constexpr ::std::uintptr_t rva = 0x1DB865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecomputeBufferSizeAfterLimit"; using Fn = Fn_RecomputeBufferSizeAfterLimit; };
    ::System::Void RecomputeBufferSizeAfterLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_RECOMPUTEBUFFERSIZEAFTERLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_RECOMPUTEBUFFERSIZEAFTERLIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopLimit { static constexpr ::std::uintptr_t rva = 0x1DB85F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLimit"; using Fn = Fn_PopLimit; };
    ::System::Void PopLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_POPLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_POPLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReachedLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachedLimit { static constexpr ::std::uintptr_t rva = 0x1DB85EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachedLimit"; using Fn = Fn_get_ReachedLimit; };
    ::System::Boolean get_ReachedLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_REACHEDLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_REACHEDLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAtEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAtEnd { static constexpr ::std::uintptr_t rva = 0x1DB84780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAtEnd"; using Fn = Fn_get_IsAtEnd; };
    ::System::Boolean get_IsAtEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_ISATEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_GET_ISATEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefillBuffer = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefillBuffer { static constexpr ::std::uintptr_t rva = 0x1DB865E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefillBuffer"; using Fn = Fn_RefillBuffer; };
    ::System::Boolean RefillBuffer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_REFILLBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_REFILLBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadRawByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRawByte { static constexpr ::std::uintptr_t rva = 0x1DB86420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawByte"; using Fn = Fn_ReadRawByte; };
    ::System::Byte ReadRawByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRawBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadRawBytes { static constexpr ::std::uintptr_t rva = 0x1DB85730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRawBytes"; using Fn = Fn_ReadRawBytes; };
    ::Il2CppArray<::System::Byte>* ReadRawBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_READRAWBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipRawBytes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkipRawBytes { static constexpr ::std::uintptr_t rva = 0x1DB84B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipRawBytes"; using Fn = Fn_SkipRawBytes; };
    ::System::Void SkipRawBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPRAWBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPRAWBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipImpl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SkipImpl { static constexpr ::std::uintptr_t rva = 0x1DB86880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipImpl"; using Fn = Fn_SkipImpl; };
    ::System::Void SkipImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_CODEDINPUTSTREAM_SKIPIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodedInputStream) == 0x50, "CodedInputStream size mismatch");
static_assert(offsetof(CodedInputStream, buffer) == 0x10, "CodedInputStream.buffer offset mismatch");
static_assert(offsetof(CodedInputStream, input) == 0x18, "CodedInputStream.input offset mismatch");
static_assert(offsetof(CodedInputStream, bufferPos) == 0x20, "CodedInputStream.bufferPos offset mismatch");
static_assert(offsetof(CodedInputStream, recursionDepth) == 0x24, "CodedInputStream.recursionDepth offset mismatch");
static_assert(offsetof(CodedInputStream, nextTag) == 0x28, "CodedInputStream.nextTag offset mismatch");
static_assert(offsetof(CodedInputStream, bufferSize) == 0x2C, "CodedInputStream.bufferSize offset mismatch");
static_assert(offsetof(CodedInputStream, sizeLimit) == 0x30, "CodedInputStream.sizeLimit offset mismatch");
static_assert(offsetof(CodedInputStream, bufferSizeAfterLimit) == 0x34, "CodedInputStream.bufferSizeAfterLimit offset mismatch");
static_assert(offsetof(CodedInputStream, hasNextTag) == 0x38, "CodedInputStream.hasNextTag offset mismatch");
static_assert(offsetof(CodedInputStream, leaveOpen) == 0x39, "CodedInputStream.leaveOpen offset mismatch");
static_assert(offsetof(CodedInputStream, lastTag) == 0x3C, "CodedInputStream.lastTag offset mismatch");
static_assert(offsetof(CodedInputStream, recursionLimit) == 0x40, "CodedInputStream.recursionLimit offset mismatch");
static_assert(offsetof(CodedInputStream, currentLimit) == 0x44, "CodedInputStream.currentLimit offset mismatch");
static_assert(offsetof(CodedInputStream, totalBytesRetired) == 0x48, "CodedInputStream.totalBytesRetired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
