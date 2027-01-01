#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ex/ExtensionHeader.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EAB260)
#define MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EAB3B0)
#define MESSAGEPACK_MESSAGEPACKWRITER_GET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xEF870)
#define MESSAGEPACK_MESSAGEPACKWRITER_SET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xEF880)
#define MESSAGEPACK_MESSAGEPACKWRITER_GET_OLDSPEC_OFFSET UNITYSDK_OFFSET(0x3EAB450)
#define MESSAGEPACK_MESSAGEPACKWRITER_SET_OLDSPEC_OFFSET UNITYSDK_OFFSET(0x3EAB460)
#define MESSAGEPACK_MESSAGEPACKWRITER_CLONE_OFFSET UNITYSDK_OFFSET(0x3EAB470)
#define MESSAGEPACK_MESSAGEPACKWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x3EA9B80)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITENIL_OFFSET UNITYSDK_OFFSET(0x3EAB5C0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x3EAB5D0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x3EAB600)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET UNITYSDK_OFFSET(0x3EAB610)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET_2 UNITYSDK_OFFSET(0x3EAB650)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET UNITYSDK_OFFSET(0x3EAB660)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET_2 UNITYSDK_OFFSET(0x3EAB660)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x3EAB670)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT8_OFFSET UNITYSDK_OFFSET(0x3EAB680)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x3EAB690)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT8_OFFSET UNITYSDK_OFFSET(0x3EAB6A0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x3EAB6B0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT16_OFFSET UNITYSDK_OFFSET(0x3EAB6C0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x3EAB6D0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT16_OFFSET UNITYSDK_OFFSET(0x3EAB6E0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_5 UNITYSDK_OFFSET(0x3EAB6F0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT32_OFFSET UNITYSDK_OFFSET(0x3EAB700)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_6 UNITYSDK_OFFSET(0x3EAB710)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT32_OFFSET UNITYSDK_OFFSET(0x3EAB720)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_7 UNITYSDK_OFFSET(0x3EAB730)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT64_OFFSET UNITYSDK_OFFSET(0x3EAB740)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_8 UNITYSDK_OFFSET(0x3EAB750)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT64_OFFSET UNITYSDK_OFFSET(0x3EAB760)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_9 UNITYSDK_OFFSET(0x3EAB770)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_10 UNITYSDK_OFFSET(0x3EAB780)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_11 UNITYSDK_OFFSET(0x3EAB790)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_12 UNITYSDK_OFFSET(0x3EAB7A0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_13 UNITYSDK_OFFSET(0x3EAB7B0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_14 UNITYSDK_OFFSET(0x3EAB7C0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_15 UNITYSDK_OFFSET(0x3EAB860)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEBINHEADER_OFFSET UNITYSDK_OFFSET(0x3EAB890)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x3EAB8A0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRINGHEADER_OFFSET UNITYSDK_OFFSET(0x3EAB8D0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_16 UNITYSDK_OFFSET(0x3EAB8E0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEEXTENSIONFORMATHEADER_OFFSET UNITYSDK_OFFSET(0x3EAB8F0)
#define MESSAGEPACK_MESSAGEPACKWRITER_GETSPAN_OFFSET UNITYSDK_OFFSET(0x3EA9A90)
#define MESSAGEPACK_MESSAGEPACKWRITER_ADVANCE_OFFSET UNITYSDK_OFFSET(0x3EA9B90)
#define MESSAGEPACK_MESSAGEPACKWRITER_FLUSHANDGETARRAY_OFFSET UNITYSDK_OFFSET(0x3EAB900)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1DB71EB0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET_2 UNITYSDK_OFFSET(0x1DB71EC0)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_PREPARESPAN_OFFSET UNITYSDK_OFFSET(0x3EAB910)
#define MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_POSTENCODING_OFFSET UNITYSDK_OFFSET(0x3EAB920)
#define MESSAGEPACK_MESSAGEPACKWRITER_GETENCODEDLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB72310)
#define MESSAGEPACK_MESSAGEPACKWRITER_ASSUMESTRUE_OFFSET UNITYSDK_OFFSET(0x1DB701D0)

namespace MessagePack {
namespace offsets {
struct MessagePackWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7256u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_writer = 0x0u;
    static constexpr ::std::size_t kField_m_CancellationToken_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OldSpec_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EAB260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EAB3B0u;
    static constexpr ::std::uintptr_t kRva_get_CancellationToken = 0xEF870u;
    static constexpr ::std::uintptr_t kRva_set_CancellationToken = 0xEF880u;
    static constexpr ::std::uintptr_t kRva_get_OldSpec = 0x3EAB450u;
    static constexpr ::std::uintptr_t kRva_set_OldSpec = 0x3EAB460u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x3EAB470u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x3EA9B80u;
    static constexpr ::std::uintptr_t kRva_WriteNil = 0x3EAB5C0u;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x3EAB5D0u;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x3EAB600u;
    static constexpr ::std::uintptr_t kRva_WriteArrayHeader = 0x3EAB610u;
    static constexpr ::std::uintptr_t kRva_WriteArrayHeader_2 = 0x3EAB650u;
    static constexpr ::std::uintptr_t kRva_WriteMapHeader = 0x3EAB660u;
    static constexpr ::std::uintptr_t kRva_WriteMapHeader_2 = 0x3EAB660u;
    static constexpr ::std::uintptr_t kRva_Write = 0x3EAB670u;
    static constexpr ::std::uintptr_t kRva_WriteUInt8 = 0x3EAB680u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x3EAB690u;
    static constexpr ::std::uintptr_t kRva_WriteInt8 = 0x3EAB6A0u;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x3EAB6B0u;
    static constexpr ::std::uintptr_t kRva_WriteUInt16 = 0x3EAB6C0u;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x3EAB6D0u;
    static constexpr ::std::uintptr_t kRva_WriteInt16 = 0x3EAB6E0u;
    static constexpr ::std::uintptr_t kRva_Write_5 = 0x3EAB6F0u;
    static constexpr ::std::uintptr_t kRva_WriteUInt32 = 0x3EAB700u;
    static constexpr ::std::uintptr_t kRva_Write_6 = 0x3EAB710u;
    static constexpr ::std::uintptr_t kRva_WriteInt32 = 0x3EAB720u;
    static constexpr ::std::uintptr_t kRva_Write_7 = 0x3EAB730u;
    static constexpr ::std::uintptr_t kRva_WriteUInt64 = 0x3EAB740u;
    static constexpr ::std::uintptr_t kRva_Write_8 = 0x3EAB750u;
    static constexpr ::std::uintptr_t kRva_WriteInt64 = 0x3EAB760u;
    static constexpr ::std::uintptr_t kRva_Write_9 = 0x3EAB770u;
    static constexpr ::std::uintptr_t kRva_Write_10 = 0x3EAB780u;
    static constexpr ::std::uintptr_t kRva_Write_11 = 0x3EAB790u;
    static constexpr ::std::uintptr_t kRva_Write_12 = 0x3EAB7A0u;
    static constexpr ::std::uintptr_t kRva_Write_13 = 0x3EAB7B0u;
    static constexpr ::std::uintptr_t kRva_Write_14 = 0x3EAB7C0u;
    static constexpr ::std::uintptr_t kRva_Write_15 = 0x3EAB860u;
    static constexpr ::std::uintptr_t kRva_WriteBinHeader = 0x3EAB890u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x3EAB8A0u;
    static constexpr ::std::uintptr_t kRva_WriteStringHeader = 0x3EAB8D0u;
    static constexpr ::std::uintptr_t kRva_Write_16 = 0x3EAB8E0u;
    static constexpr ::std::uintptr_t kRva_WriteExtensionFormatHeader = 0x3EAB8F0u;
    static constexpr ::std::uintptr_t kRva_GetSpan = 0x3EA9A90u;
    static constexpr ::std::uintptr_t kRva_Advance = 0x3EA9B90u;
    static constexpr ::std::uintptr_t kRva_FlushAndGetArray = 0x3EAB900u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian = 0x1DB71EB0u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_2 = 0x1DB71EC0u;
    static constexpr ::std::uintptr_t kRva_WriteString_PrepareSpan = 0x3EAB910u;
    static constexpr ::std::uintptr_t kRva_WriteString_PostEncoding = 0x3EAB920u;
    static constexpr ::std::uintptr_t kRva_GetEncodedLength = 0x1DB72310u;
    static constexpr ::std::uintptr_t kRva_AssumesTrue = 0x1DB701D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackWriter_TypeDefinitionIndex = 7256u;
#pragma pack(push, 1)
struct MessagePackWriter {
    ::std::uint8_t writer[0x58]; // 0x0 (opaque: MessagePack.BufferWriter)
    ::System::Threading::CancellationToken m_CancellationToken_k_u_BackingField; // 0x58
    ::System::Boolean m_OldSpec_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EAB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EAB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MessagePack::SequencePool* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::SequencePool*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CancellationToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancellationToken { static constexpr ::std::uintptr_t rva = 0xEF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancellationToken"; using Fn = Fn_get_CancellationToken; };
    ::System::Threading::CancellationToken get_CancellationToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_GET_CANCELLATIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_GET_CANCELLATIONTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancellationToken = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_set_CancellationToken { static constexpr ::std::uintptr_t rva = 0xEF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancellationToken"; using Fn = Fn_set_CancellationToken; };
    ::System::Void set_CancellationToken(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_SET_CANCELLATIONTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_SET_CANCELLATIONTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldSpec = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldSpec { static constexpr ::std::uintptr_t rva = 0x3EAB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldSpec"; using Fn = Fn_get_OldSpec; };
    ::System::Boolean get_OldSpec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_GET_OLDSPEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_GET_OLDSPEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldSpec = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OldSpec { static constexpr ::std::uintptr_t rva = 0x3EAB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldSpec"; using Fn = Fn_set_OldSpec; };
    ::System::Void set_OldSpec(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_SET_OLDSPEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_SET_OLDSPEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::MessagePack::MessagePackWriter (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x3EAB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MessagePack::MessagePackWriter Clone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_CLONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackWriter (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_CLONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x3EA9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteNil = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteNil { static constexpr ::std::uintptr_t rva = 0x3EAB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNil"; using Fn = Fn_WriteNil; };
    ::System::Void WriteNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITENIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITENIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x3EAB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x3EAB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayHeader = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteArrayHeader { static constexpr ::std::uintptr_t rva = 0x3EAB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayHeader"; using Fn = Fn_WriteArrayHeader; };
    ::System::Void WriteArrayHeader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayHeader_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteArrayHeader_2 { static constexpr ::std::uintptr_t rva = 0x3EAB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayHeader"; using Fn = Fn_WriteArrayHeader_2; };
    ::System::Void WriteArrayHeader_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEARRAYHEADER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMapHeader = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteMapHeader { static constexpr ::std::uintptr_t rva = 0x3EAB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMapHeader"; using Fn = Fn_WriteMapHeader; };
    ::System::Void WriteMapHeader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMapHeader_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteMapHeader_2 { static constexpr ::std::uintptr_t rva = 0x3EAB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMapHeader"; using Fn = Fn_WriteMapHeader_2; };
    ::System::Void WriteMapHeader_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEMAPHEADER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x3EAB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteUInt8 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteUInt8 { static constexpr ::std::uintptr_t rva = 0x3EAB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt8"; using Fn = Fn_WriteUInt8; };
    ::System::Void WriteUInt8(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x3EAB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt8 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_WriteInt8 { static constexpr ::std::uintptr_t rva = 0x3EAB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt8"; using Fn = Fn_WriteInt8; };
    ::System::Void WriteInt8(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x3EAB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteUInt16 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteUInt16 { static constexpr ::std::uintptr_t rva = 0x3EAB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt16"; using Fn = Fn_WriteUInt16; };
    ::System::Void WriteUInt16(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT16_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x3EAB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt16 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteInt16 { static constexpr ::std::uintptr_t rva = 0x3EAB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt16"; using Fn = Fn_WriteInt16; };
    ::System::Void WriteInt16(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT16_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_5 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Write_5 { static constexpr ::std::uintptr_t rva = 0x3EAB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_5; };
    ::System::Void Write_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteUInt32 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteUInt32 { static constexpr ::std::uintptr_t rva = 0x3EAB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt32"; using Fn = Fn_WriteUInt32; };
    ::System::Void WriteUInt32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_6 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_6 { static constexpr ::std::uintptr_t rva = 0x3EAB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_6; };
    ::System::Void Write_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt32 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteInt32 { static constexpr ::std::uintptr_t rva = 0x3EAB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt32"; using Fn = Fn_WriteInt32; };
    ::System::Void WriteInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_7 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Write_7 { static constexpr ::std::uintptr_t rva = 0x3EAB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_7; };
    ::System::Void Write_7(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteUInt64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteUInt64 { static constexpr ::std::uintptr_t rva = 0x3EAB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUInt64"; using Fn = Fn_WriteUInt64; };
    ::System::Void WriteUInt64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEUINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_8 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Write_8 { static constexpr ::std::uintptr_t rva = 0x3EAB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_8; };
    ::System::Void Write_8(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteInt64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteInt64 { static constexpr ::std::uintptr_t rva = 0x3EAB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInt64"; using Fn = Fn_WriteInt64; };
    ::System::Void WriteInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_9 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Write_9 { static constexpr ::std::uintptr_t rva = 0x3EAB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_9; };
    ::System::Void Write_9(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_10 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write_10 { static constexpr ::std::uintptr_t rva = 0x3EAB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_10; };
    ::System::Void Write_10(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_11 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Write_11 { static constexpr ::std::uintptr_t rva = 0x3EAB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_11; };
    ::System::Void Write_11(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_12 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_Write_12 { static constexpr ::std::uintptr_t rva = 0x3EAB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_12; };
    ::System::Void Write_12(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_13 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_Write_13 { static constexpr ::std::uintptr_t rva = 0x3EAB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_13; };
    ::System::Void Write_13(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_14 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Write_14 { static constexpr ::std::uintptr_t rva = 0x3EAB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_14; };
    ::System::Void Write_14(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_15 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write_15 { static constexpr ::std::uintptr_t rva = 0x3EAB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_15; };
    ::System::Void Write_15(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteBinHeader = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBinHeader { static constexpr ::std::uintptr_t rva = 0x3EAB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBinHeader"; using Fn = Fn_WriteBinHeader; };
    ::System::Void WriteBinHeader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEBINHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEBINHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x3EAB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteStringHeader = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteStringHeader { static constexpr ::std::uintptr_t rva = 0x3EAB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringHeader"; using Fn = Fn_WriteStringHeader; };
    ::System::Void WriteStringHeader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRINGHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRINGHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Write_16 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_16 { static constexpr ::std::uintptr_t rva = 0x3EAB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_16; };
    ::System::Void Write_16(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteExtensionFormatHeader = ::System::Void (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*);
    struct Hook_WriteExtensionFormatHeader { static constexpr ::std::uintptr_t rva = 0x3EAB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteExtensionFormatHeader"; using Fn = Fn_WriteExtensionFormatHeader; };
    ::System::Void WriteExtensionFormatHeader(::MessagePack::ExtensionHeader a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEEXTENSIONFORMATHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEEXTENSIONFORMATHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpan = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpan { static constexpr ::std::uintptr_t rva = 0x3EA9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpan"; using Fn = Fn_GetSpan; };
    ::Il2CppObject* GetSpan(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_GETSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_GETSPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Advance = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0x3EA9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Void Advance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_ADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_ADVANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FlushAndGetArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_FlushAndGetArray { static constexpr ::std::uintptr_t rva = 0x3EAB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushAndGetArray"; using Fn = Fn_FlushAndGetArray; };
    ::Il2CppArray<::System::Byte>* FlushAndGetArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_FLUSHANDGETARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_FLUSHANDGETARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteBigEndian = ::System::Void (*)(::System::UInt16, ::System::Byte*, const ::MethodInfo*);
    struct Hook_WriteBigEndian { static constexpr ::std::uintptr_t rva = 0x1DB71EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian; };
    static ::System::Void WriteBigEndian(::System::UInt16 a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_2 = ::System::Void (*)(::System::UInt32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_WriteBigEndian_2 { static constexpr ::std::uintptr_t rva = 0x1DB71EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_2; };
    static ::System::Void WriteBigEndian_2(::System::UInt32 a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITEBIGENDIAN_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteString_PrepareSpan = ::System::Byte* (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_WriteString_PrepareSpan { static constexpr ::std::uintptr_t rva = 0x3EAB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString_PrepareSpan"; using Fn = Fn_WriteString_PrepareSpan; };
    ::System::Byte* WriteString_PrepareSpan(::System::Int32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_PREPARESPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_PREPARESPAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteString_PostEncoding = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteString_PostEncoding { static constexpr ::std::uintptr_t rva = 0x3EAB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString_PostEncoding"; using Fn = Fn_WriteString_PostEncoding; };
    ::System::Void WriteString_PostEncoding(::System::Byte* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_POSTENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_WRITESTRING_POSTENCODING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEncodedLength = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetEncodedLength { static constexpr ::std::uintptr_t rva = 0x1DB72310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodedLength"; using Fn = Fn_GetEncodedLength; };
    static ::System::Int32 GetEncodedLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_GETENCODEDLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_GETENCODEDLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AssumesTrue = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_AssumesTrue { static constexpr ::std::uintptr_t rva = 0x1DB701D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssumesTrue"; using Fn = Fn_AssumesTrue; };
    static ::System::Void AssumesTrue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKWRITER_ASSUMESTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKWRITER_ASSUMESTRUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackWriter) == 0x68, "MessagePackWriter size mismatch");
static_assert(offsetof(MessagePackWriter, writer) == 0x0, "MessagePackWriter.writer offset mismatch");
static_assert(offsetof(MessagePackWriter, m_CancellationToken_k_u_BackingField) == 0x58, "MessagePackWriter.m_CancellationToken_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackWriter, m_OldSpec_k_u_BackingField) == 0x60, "MessagePackWriter.m_OldSpec_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
