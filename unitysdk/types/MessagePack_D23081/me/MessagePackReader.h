#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ex/ExtensionHeader.h"
#include "unitysdk/types/MessagePack_D23081/ex/ExtensionResult.h"
#include "unitysdk/types/MessagePack_D23081/ni/Nil.h"
#include "unitysdk/types/System_Memory_777F37/SequencePosition.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EAA170)
#define MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EAA2A0)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x2470A20)
#define MESSAGEPACK_MESSAGEPACKREADER_SET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x2470A30)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x3EAA2B0)
#define MESSAGEPACK_MESSAGEPACKREADER_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0x3EAA2C0)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x319C2B0)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x319C340)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_CONSUMED_OFFSET UNITYSDK_OFFSET(0xEF910)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_END_OFFSET UNITYSDK_OFFSET(0x319C2A0)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_ISNIL_OFFSET UNITYSDK_OFFSET(0x3EAA2D0)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTMESSAGEPACKTYPE_OFFSET UNITYSDK_OFFSET(0x3EAA360)
#define MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTCODE_OFFSET UNITYSDK_OFFSET(0x3EAA370)
#define MESSAGEPACK_MESSAGEPACKREADER_CLONE_OFFSET UNITYSDK_OFFSET(0x3EAA400)
#define MESSAGEPACK_MESSAGEPACKREADER_CREATEPEEKREADER_OFFSET UNITYSDK_OFFSET(0x3EAA4B0)
#define MESSAGEPACK_MESSAGEPACKREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x3EAA4D0)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET UNITYSDK_OFFSET(0x3EAA530)
#define MESSAGEPACK_MESSAGEPACKREADER_READNIL_OFFSET UNITYSDK_OFFSET(0x3EAA540)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADNIL_OFFSET UNITYSDK_OFFSET(0x3EAA550)
#define MESSAGEPACK_MESSAGEPACKREADER_READRAW_OFFSET UNITYSDK_OFFSET(0x3EAA5F0)
#define MESSAGEPACK_MESSAGEPACKREADER_READARRAYHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA610)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA620)
#define MESSAGEPACK_MESSAGEPACKREADER_READMAPHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA630)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA640)
#define MESSAGEPACK_MESSAGEPACKREADER_READBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3EAA650)
#define MESSAGEPACK_MESSAGEPACKREADER_READCHAR_OFFSET UNITYSDK_OFFSET(0x3EAA660)
#define MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_OFFSET UNITYSDK_OFFSET(0x3EAA710)
#define MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x3EAA7C0)
#define MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET UNITYSDK_OFFSET(0x3EAA870)
#define MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET_2 UNITYSDK_OFFSET(0x3EAA920)
#define MESSAGEPACK_MESSAGEPACKREADER_READBYTES_OFFSET UNITYSDK_OFFSET(0x3EAA930)
#define MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSEQUENCE_OFFSET UNITYSDK_OFFSET(0x3EAA950)
#define MESSAGEPACK_MESSAGEPACKREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x3EAA970)
#define MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMATHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA980)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_OFFSET UNITYSDK_OFFSET(0x3EAA990)
#define MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMAT_OFFSET UNITYSDK_OFFSET(0x3EAAA30)
#define MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1DB61EB0)
#define MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1DB5E5D0)
#define MESSAGEPACK_MESSAGEPACKREADER_THROWINVALIDCODE_OFFSET UNITYSDK_OFFSET(0x1DB5E0E0)
#define MESSAGEPACK_MESSAGEPACKREADER_THROWINSUFFICIENTBUFFERUNLESS_OFFSET UNITYSDK_OFFSET(0x1DB5D860)
#define MESSAGEPACK_MESSAGEPACKREADER_THROWUNREACHABLE_OFFSET UNITYSDK_OFFSET(0x1DB61F60)
#define MESSAGEPACK_MESSAGEPACKREADER_GETBYTESLENGTH_OFFSET UNITYSDK_OFFSET(0x3EAAA50)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_OFFSET UNITYSDK_OFFSET(0x3EAAB40)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_OFFSET UNITYSDK_OFFSET(0x3EAABE0)
#define MESSAGEPACK_MESSAGEPACKREADER_GETSTRINGLENGTHINBYTES_OFFSET UNITYSDK_OFFSET(0x3EAAC80)
#define MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSLOW_OFFSET UNITYSDK_OFFSET(0x3EAAC90)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTARRAY_OFFSET UNITYSDK_OFFSET(0x3EAACA0)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTMAP_OFFSET UNITYSDK_OFFSET(0x3EAAD30)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET_2 UNITYSDK_OFFSET(0x3EAAD40)
#define MESSAGEPACK_MESSAGEPACKREADER_READBYTE_OFFSET UNITYSDK_OFFSET(0x3EAADB0)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT16_OFFSET UNITYSDK_OFFSET(0x3EAA660)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT32_OFFSET UNITYSDK_OFFSET(0x3EAAE50)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT64_OFFSET UNITYSDK_OFFSET(0x3EAAEF0)
#define MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_OFFSET UNITYSDK_OFFSET(0x3EAAFA0)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT16_OFFSET UNITYSDK_OFFSET(0x3EAB040)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT32_OFFSET UNITYSDK_OFFSET(0x3EAB0F0)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT64_OFFSET UNITYSDK_OFFSET(0x3EAB190)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_G_SLOWPATH_34_0_OFFSET UNITYSDK_OFFSET(0x1DB5E7F0)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_G_SLOWPATH_36_0_OFFSET UNITYSDK_OFFSET(0x1DB5EDD0)
#define MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_G_SLOWPATH_39_0_OFFSET UNITYSDK_OFFSET(0x1DB5F510)
#define MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_G_SLOWPATH_40_0_OFFSET UNITYSDK_OFFSET(0x1DB5F9B0)
#define MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_41_0_OFFSET UNITYSDK_OFFSET(0x1DB5FE50)
#define MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_42_0_OFFSET UNITYSDK_OFFSET(0x1DB602D0)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_G_SLOWPATH_48_0_OFFSET UNITYSDK_OFFSET(0x1DB61800)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_G_SLOWPATH_56_0_OFFSET UNITYSDK_OFFSET(0x1DB61FB0)
#define MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_G_SLOWPATH_57_0_OFFSET UNITYSDK_OFFSET(0x1DB624D0)
#define MESSAGEPACK_MESSAGEPACKREADER_READBYTE_G_SLOWPATH_63_0_OFFSET UNITYSDK_OFFSET(0x1DB629D0)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT16_G_SLOWPATH_64_0_OFFSET UNITYSDK_OFFSET(0x1DB62DA0)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT32_G_SLOWPATH_65_0_OFFSET UNITYSDK_OFFSET(0x1DB63210)
#define MESSAGEPACK_MESSAGEPACKREADER_READUINT64_G_SLOWPATH_66_0_OFFSET UNITYSDK_OFFSET(0x1DB63680)
#define MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_G_SLOWPATH_67_0_OFFSET UNITYSDK_OFFSET(0x1DB63AF0)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT16_G_SLOWPATH_68_0_OFFSET UNITYSDK_OFFSET(0x1DB63F60)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT32_G_SLOWPATH_69_0_OFFSET UNITYSDK_OFFSET(0x1DB643D0)
#define MESSAGEPACK_MESSAGEPACKREADER_READINT64_G_SLOWPATH_70_0_OFFSET UNITYSDK_OFFSET(0x1DB64840)

namespace MessagePack {
namespace offsets {
struct MessagePackReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7223u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reader = 0x0u;
    static constexpr ::std::size_t kField_m_CancellationToken_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Depth_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EAA170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EAA2A0u;
    static constexpr ::std::uintptr_t kRva_get_CancellationToken = 0x2470A20u;
    static constexpr ::std::uintptr_t kRva_set_CancellationToken = 0x2470A30u;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0x3EAA2B0u;
    static constexpr ::std::uintptr_t kRva_set_Depth = 0x3EAA2C0u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x319C2B0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x319C340u;
    static constexpr ::std::uintptr_t kRva_get_Consumed = 0xEF910u;
    static constexpr ::std::uintptr_t kRva_get_End = 0x319C2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNil = 0x3EAA2D0u;
    static constexpr ::std::uintptr_t kRva_get_NextMessagePackType = 0x3EAA360u;
    static constexpr ::std::uintptr_t kRva_get_NextCode = 0x3EAA370u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x3EAA400u;
    static constexpr ::std::uintptr_t kRva_CreatePeekReader = 0x3EAA4B0u;
    static constexpr ::std::uintptr_t kRva_Skip = 0x3EAA4D0u;
    static constexpr ::std::uintptr_t kRva_TrySkip = 0x3EAA530u;
    static constexpr ::std::uintptr_t kRva_ReadNil = 0x3EAA540u;
    static constexpr ::std::uintptr_t kRva_TryReadNil = 0x3EAA550u;
    static constexpr ::std::uintptr_t kRva_ReadRaw = 0x3EAA5F0u;
    static constexpr ::std::uintptr_t kRva_ReadArrayHeader = 0x3EAA610u;
    static constexpr ::std::uintptr_t kRva_TryReadArrayHeader = 0x3EAA620u;
    static constexpr ::std::uintptr_t kRva_ReadMapHeader = 0x3EAA630u;
    static constexpr ::std::uintptr_t kRva_TryReadMapHeader = 0x3EAA640u;
    static constexpr ::std::uintptr_t kRva_ReadBoolean = 0x3EAA650u;
    static constexpr ::std::uintptr_t kRva_ReadChar = 0x3EAA660u;
    static constexpr ::std::uintptr_t kRva_ReadSingle = 0x3EAA710u;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x3EAA7C0u;
    static constexpr ::std::uintptr_t kRva_ReadDateTime = 0x3EAA870u;
    static constexpr ::std::uintptr_t kRva_ReadDateTime_2 = 0x3EAA920u;
    static constexpr ::std::uintptr_t kRva_ReadBytes = 0x3EAA930u;
    static constexpr ::std::uintptr_t kRva_ReadStringSequence = 0x3EAA950u;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x3EAA970u;
    static constexpr ::std::uintptr_t kRva_ReadExtensionFormatHeader = 0x3EAA980u;
    static constexpr ::std::uintptr_t kRva_TryReadExtensionFormatHeader = 0x3EAA990u;
    static constexpr ::std::uintptr_t kRva_ReadExtensionFormat = 0x3EAAA30u;
    static constexpr ::std::uintptr_t kRva_ThrowNotEnoughBytesException = 0x1DB61EB0u;
    static constexpr ::std::uintptr_t kRva_ThrowNotEnoughBytesException_2 = 0x1DB5E5D0u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidCode = 0x1DB5E0E0u;
    static constexpr ::std::uintptr_t kRva_ThrowInsufficientBufferUnless = 0x1DB5D860u;
    static constexpr ::std::uintptr_t kRva_ThrowUnreachable = 0x1DB61F60u;
    static constexpr ::std::uintptr_t kRva_GetBytesLength = 0x3EAAA50u;
    static constexpr ::std::uintptr_t kRva_TryGetBytesLength = 0x3EAAB40u;
    static constexpr ::std::uintptr_t kRva_TryGetStringLengthInBytes = 0x3EAABE0u;
    static constexpr ::std::uintptr_t kRva_GetStringLengthInBytes = 0x3EAAC80u;
    static constexpr ::std::uintptr_t kRva_ReadStringSlow = 0x3EAAC90u;
    static constexpr ::std::uintptr_t kRva_TrySkipNextArray = 0x3EAACA0u;
    static constexpr ::std::uintptr_t kRva_TrySkipNextMap = 0x3EAAD30u;
    static constexpr ::std::uintptr_t kRva_TrySkip_2 = 0x3EAAD40u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x3EAADB0u;
    static constexpr ::std::uintptr_t kRva_ReadUInt16 = 0x3EAA660u;
    static constexpr ::std::uintptr_t kRva_ReadUInt32 = 0x3EAAE50u;
    static constexpr ::std::uintptr_t kRva_ReadUInt64 = 0x3EAAEF0u;
    static constexpr ::std::uintptr_t kRva_ReadSByte = 0x3EAAFA0u;
    static constexpr ::std::uintptr_t kRva_ReadInt16 = 0x3EAB040u;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x3EAB0F0u;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x3EAB190u;
    static constexpr ::std::uintptr_t kRva_m_TryReadArrayHeader_g_u_SlowPath_34_0 = 0x1DB5E7F0u;
    static constexpr ::std::uintptr_t kRva_m_TryReadMapHeader_g_u_SlowPath_36_0 = 0x1DB5EDD0u;
    static constexpr ::std::uintptr_t kRva_m_ReadSingle_g_u_SlowPath_39_0 = 0x1DB5F510u;
    static constexpr ::std::uintptr_t kRva_m_ReadDouble_g_u_SlowPath_40_0 = 0x1DB5F9B0u;
    static constexpr ::std::uintptr_t kRva_m_ReadDateTime_g_u_SlowPath_41_0 = 0x1DB5FE50u;
    static constexpr ::std::uintptr_t kRva_m_ReadDateTime_g_u_SlowPath_42_0 = 0x1DB602D0u;
    static constexpr ::std::uintptr_t kRva_m_TryReadExtensionFormatHeader_g_u_SlowPath_48_0 = 0x1DB61800u;
    static constexpr ::std::uintptr_t kRva_m_TryGetBytesLength_g_u_SlowPath_56_0 = 0x1DB61FB0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetStringLengthInBytes_g_u_SlowPath_57_0 = 0x1DB624D0u;
    static constexpr ::std::uintptr_t kRva_m_ReadByte_g_u_SlowPath_63_0 = 0x1DB629D0u;
    static constexpr ::std::uintptr_t kRva_m_ReadUInt16_g_u_SlowPath_64_0 = 0x1DB62DA0u;
    static constexpr ::std::uintptr_t kRva_m_ReadUInt32_g_u_SlowPath_65_0 = 0x1DB63210u;
    static constexpr ::std::uintptr_t kRva_m_ReadUInt64_g_u_SlowPath_66_0 = 0x1DB63680u;
    static constexpr ::std::uintptr_t kRva_m_ReadSByte_g_u_SlowPath_67_0 = 0x1DB63AF0u;
    static constexpr ::std::uintptr_t kRva_m_ReadInt16_g_u_SlowPath_68_0 = 0x1DB63F60u;
    static constexpr ::std::uintptr_t kRva_m_ReadInt32_g_u_SlowPath_69_0 = 0x1DB643D0u;
    static constexpr ::std::uintptr_t kRva_m_ReadInt64_g_u_SlowPath_70_0 = 0x1DB64840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackReader_TypeDefinitionIndex = 7223u;
#pragma pack(push, 1)
struct MessagePackReader {
    ::std::uint8_t reader[0x90]; // 0x0 (opaque: MessagePack.SequenceReader<System.Byte>)
    ::System::Threading::CancellationToken m_CancellationToken_k_u_BackingField; // 0x90
    ::System::Int32 m_Depth_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EAA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EAA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancellationToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancellationToken { static constexpr ::std::uintptr_t rva = 0x2470A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancellationToken"; using Fn = Fn_get_CancellationToken; };
    ::System::Threading::CancellationToken get_CancellationToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_CANCELLATIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_CANCELLATIONTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancellationToken = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_set_CancellationToken { static constexpr ::std::uintptr_t rva = 0x2470A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancellationToken"; using Fn = Fn_set_CancellationToken; };
    ::System::Void set_CancellationToken(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_SET_CANCELLATIONTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_SET_CANCELLATIONTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0x3EAA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Depth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Depth { static constexpr ::std::uintptr_t rva = 0x3EAA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Depth"; using Fn = Fn_set_Depth; };
    ::System::Void set_Depth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_SET_DEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_SET_DEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sequence = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x319C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::Il2CppObject* get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_SEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::System::SequencePosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x319C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::SequencePosition get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SequencePosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Consumed = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Consumed { static constexpr ::std::uintptr_t rva = 0xEF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Consumed"; using Fn = Fn_get_Consumed; };
    ::System::Int64 get_Consumed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_CONSUMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_CONSUMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_End = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_End { static constexpr ::std::uintptr_t rva = 0x319C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_End"; using Fn = Fn_get_End; };
    ::System::Boolean get_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNil { static constexpr ::std::uintptr_t rva = 0x3EAA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNil"; using Fn = Fn_get_IsNil; };
    ::System::Boolean get_IsNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_ISNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_ISNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextMessagePackType = ::MessagePack::MessagePackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextMessagePackType { static constexpr ::std::uintptr_t rva = 0x3EAA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextMessagePackType"; using Fn = Fn_get_NextMessagePackType; };
    ::MessagePack::MessagePackType get_NextMessagePackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTMESSAGEPACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTMESSAGEPACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextCode = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextCode { static constexpr ::std::uintptr_t rva = 0x3EAA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextCode"; using Fn = Fn_get_NextCode; };
    ::System::Byte get_NextCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GET_NEXTCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::MessagePack::MessagePackReader (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x3EAA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MessagePack::MessagePackReader Clone(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_CLONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackReader (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_CLONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePeekReader = ::MessagePack::MessagePackReader (*)(void*, const ::MethodInfo*);
    struct Hook_CreatePeekReader { static constexpr ::std::uintptr_t rva = 0x3EAA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePeekReader"; using Fn = Fn_CreatePeekReader; };
    ::MessagePack::MessagePackReader CreatePeekReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_CREATEPEEKREADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackReader (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_CREATEPEEKREADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x3EAA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySkip { static constexpr ::std::uintptr_t rva = 0x3EAA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySkip"; using Fn = Fn_TrySkip; };
    ::System::Boolean TrySkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNil = ::MessagePack::Nil (*)(void*, const ::MethodInfo*);
    struct Hook_ReadNil { static constexpr ::std::uintptr_t rva = 0x3EAA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNil"; using Fn = Fn_ReadNil; };
    ::MessagePack::Nil ReadNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Nil (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReadNil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReadNil { static constexpr ::std::uintptr_t rva = 0x3EAA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadNil"; using Fn = Fn_TryReadNil; };
    ::System::Boolean TryReadNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadRaw = ::Il2CppObject* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadRaw { static constexpr ::std::uintptr_t rva = 0x3EAA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRaw"; using Fn = Fn_ReadRaw; };
    ::Il2CppObject* ReadRaw(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READRAW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READRAW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadArrayHeader = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadArrayHeader { static constexpr ::std::uintptr_t rva = 0x3EAA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadArrayHeader"; using Fn = Fn_ReadArrayHeader; };
    ::System::Int32 ReadArrayHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READARRAYHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READARRAYHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReadArrayHeader = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadArrayHeader { static constexpr ::std::uintptr_t rva = 0x3EAA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadArrayHeader"; using Fn = Fn_TryReadArrayHeader; };
    ::System::Boolean TryReadArrayHeader(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadMapHeader = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadMapHeader { static constexpr ::std::uintptr_t rva = 0x3EAA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadMapHeader"; using Fn = Fn_ReadMapHeader; };
    ::System::Int32 ReadMapHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READMAPHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READMAPHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReadMapHeader = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadMapHeader { static constexpr ::std::uintptr_t rva = 0x3EAA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadMapHeader"; using Fn = Fn_TryReadMapHeader; };
    ::System::Boolean TryReadMapHeader(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBoolean { static constexpr ::std::uintptr_t rva = 0x3EAA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBoolean"; using Fn = Fn_ReadBoolean; };
    ::System::Boolean ReadBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_ReadChar { static constexpr ::std::uintptr_t rva = 0x3EAA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadChar"; using Fn = Fn_ReadChar; };
    ::System::Char ReadChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadSingle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSingle { static constexpr ::std::uintptr_t rva = 0x3EAA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSingle"; using Fn = Fn_ReadSingle; };
    ::System::Single ReadSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x3EAA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDateTime { static constexpr ::std::uintptr_t rva = 0x3EAA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDateTime"; using Fn = Fn_ReadDateTime; };
    ::System::DateTime ReadDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadDateTime_2 = ::System::DateTime (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*);
    struct Hook_ReadDateTime_2 { static constexpr ::std::uintptr_t rva = 0x3EAA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDateTime"; using Fn = Fn_ReadDateTime_2; };
    ::System::DateTime ReadDateTime_2(::MessagePack::ExtensionHeader a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::MessagePack::ExtensionHeader, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBytes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBytes { static constexpr ::std::uintptr_t rva = 0x3EAA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBytes"; using Fn = Fn_ReadBytes; };
    ::Il2CppObject* ReadBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadStringSequence = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadStringSequence { static constexpr ::std::uintptr_t rva = 0x3EAA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStringSequence"; using Fn = Fn_ReadStringSequence; };
    ::Il2CppObject* ReadStringSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x3EAA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadExtensionFormatHeader = ::MessagePack::ExtensionHeader (*)(void*, const ::MethodInfo*);
    struct Hook_ReadExtensionFormatHeader { static constexpr ::std::uintptr_t rva = 0x3EAA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadExtensionFormatHeader"; using Fn = Fn_ReadExtensionFormatHeader; };
    ::MessagePack::ExtensionHeader ReadExtensionFormatHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMATHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::ExtensionHeader (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMATHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReadExtensionFormatHeader = ::System::Boolean (*)(void*, ::MessagePack::ExtensionHeader*, const ::MethodInfo*);
    struct Hook_TryReadExtensionFormatHeader { static constexpr ::std::uintptr_t rva = 0x3EAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadExtensionFormatHeader"; using Fn = Fn_TryReadExtensionFormatHeader; };
    ::System::Boolean TryReadExtensionFormatHeader(::MessagePack::ExtensionHeader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MessagePack::ExtensionHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadExtensionFormat = ::MessagePack::ExtensionResult (*)(void*, const ::MethodInfo*);
    struct Hook_ReadExtensionFormat { static constexpr ::std::uintptr_t rva = 0x3EAAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadExtensionFormat"; using Fn = Fn_ReadExtensionFormat; };
    ::MessagePack::ExtensionResult ReadExtensionFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::ExtensionResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READEXTENSIONFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowNotEnoughBytesException = ::System::IO::EndOfStreamException* (*)(const ::MethodInfo*);
    struct Hook_ThrowNotEnoughBytesException { static constexpr ::std::uintptr_t rva = 0x1DB61EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowNotEnoughBytesException"; using Fn = Fn_ThrowNotEnoughBytesException; };
    static ::System::IO::EndOfStreamException* ThrowNotEnoughBytesException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::EndOfStreamException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ThrowNotEnoughBytesException_2 = ::System::IO::EndOfStreamException* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_ThrowNotEnoughBytesException_2 { static constexpr ::std::uintptr_t rva = 0x1DB5E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowNotEnoughBytesException"; using Fn = Fn_ThrowNotEnoughBytesException_2; };
    static ::System::IO::EndOfStreamException* ThrowNotEnoughBytesException_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::EndOfStreamException* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_THROWNOTENOUGHBYTESEXCEPTION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowInvalidCode = ::System::Exception* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ThrowInvalidCode { static constexpr ::std::uintptr_t rva = 0x1DB5E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidCode"; using Fn = Fn_ThrowInvalidCode; };
    static ::System::Exception* ThrowInvalidCode(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_THROWINVALIDCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_THROWINVALIDCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowInsufficientBufferUnless = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ThrowInsufficientBufferUnless { static constexpr ::std::uintptr_t rva = 0x1DB5D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInsufficientBufferUnless"; using Fn = Fn_ThrowInsufficientBufferUnless; };
    static ::System::Void ThrowInsufficientBufferUnless(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_THROWINSUFFICIENTBUFFERUNLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_THROWINSUFFICIENTBUFFERUNLESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowUnreachable = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_ThrowUnreachable { static constexpr ::std::uintptr_t rva = 0x1DB61F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnreachable"; using Fn = Fn_ThrowUnreachable; };
    static ::System::Exception* ThrowUnreachable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_THROWUNREACHABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_THROWUNREACHABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBytesLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytesLength { static constexpr ::std::uintptr_t rva = 0x3EAAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesLength"; using Fn = Fn_GetBytesLength; };
    ::System::UInt32 GetBytesLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GETBYTESLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GETBYTESLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetBytesLength = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetBytesLength { static constexpr ::std::uintptr_t rva = 0x3EAAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBytesLength"; using Fn = Fn_TryGetBytesLength; };
    ::System::Boolean TryGetBytesLength(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetStringLengthInBytes = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetStringLengthInBytes { static constexpr ::std::uintptr_t rva = 0x3EAABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStringLengthInBytes"; using Fn = Fn_TryGetStringLengthInBytes; };
    ::System::Boolean TryGetStringLengthInBytes(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStringLengthInBytes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStringLengthInBytes { static constexpr ::std::uintptr_t rva = 0x3EAAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringLengthInBytes"; using Fn = Fn_GetStringLengthInBytes; };
    ::System::UInt32 GetStringLengthInBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_GETSTRINGLENGTHINBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_GETSTRINGLENGTHINBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadStringSlow = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReadStringSlow { static constexpr ::std::uintptr_t rva = 0x3EAAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStringSlow"; using Fn = Fn_ReadStringSlow; };
    ::System::String* ReadStringSlow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSTRINGSLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySkipNextArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySkipNextArray { static constexpr ::std::uintptr_t rva = 0x3EAACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySkipNextArray"; using Fn = Fn_TrySkipNextArray; };
    ::System::Boolean TrySkipNextArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySkipNextMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySkipNextMap { static constexpr ::std::uintptr_t rva = 0x3EAAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySkipNextMap"; using Fn = Fn_TrySkipNextMap; };
    ::System::Boolean TrySkipNextMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYSKIPNEXTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySkip_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySkip_2 { static constexpr ::std::uintptr_t rva = 0x3EAAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySkip"; using Fn = Fn_TrySkip_2; };
    ::System::Boolean TrySkip_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYSKIP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x3EAADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Byte ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadUInt16 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt16 { static constexpr ::std::uintptr_t rva = 0x3EAA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt16"; using Fn = Fn_ReadUInt16; };
    ::System::UInt16 ReadUInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadUInt32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt32 { static constexpr ::std::uintptr_t rva = 0x3EAAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt32"; using Fn = Fn_ReadUInt32; };
    ::System::UInt32 ReadUInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt64 { static constexpr ::std::uintptr_t rva = 0x3EAAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt64"; using Fn = Fn_ReadUInt64; };
    ::System::UInt64 ReadUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadSByte = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSByte { static constexpr ::std::uintptr_t rva = 0x3EAAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSByte"; using Fn = Fn_ReadSByte; };
    ::System::SByte ReadSByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt16 = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt16 { static constexpr ::std::uintptr_t rva = 0x3EAB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt16"; using Fn = Fn_ReadInt16; };
    ::System::Int16 ReadInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x3EAB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x3EAB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryReadArrayHeader_g_u_SlowPath_34_0 = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryReadArrayHeader_g_u_SlowPath_34_0 { static constexpr ::std::uintptr_t rva = 0x1DB5E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryReadArrayHeader>g__SlowPath|34_0"; using Fn = Fn_m_TryReadArrayHeader_g_u_SlowPath_34_0; };
    static ::System::Boolean m_TryReadArrayHeader_g_u_SlowPath_34_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_G_SLOWPATH_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADARRAYHEADER_G_SLOWPATH_34_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_TryReadMapHeader_g_u_SlowPath_36_0 = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryReadMapHeader_g_u_SlowPath_36_0 { static constexpr ::std::uintptr_t rva = 0x1DB5EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryReadMapHeader>g__SlowPath|36_0"; using Fn = Fn_m_TryReadMapHeader_g_u_SlowPath_36_0; };
    static ::System::Boolean m_TryReadMapHeader_g_u_SlowPath_36_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_G_SLOWPATH_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADMAPHEADER_G_SLOWPATH_36_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadSingle_g_u_SlowPath_39_0 = ::System::Single (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadSingle_g_u_SlowPath_39_0 { static constexpr ::std::uintptr_t rva = 0x1DB5F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadSingle>g__SlowPath|39_0"; using Fn = Fn_m_ReadSingle_g_u_SlowPath_39_0; };
    static ::System::Single m_ReadSingle_g_u_SlowPath_39_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Single a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_G_SLOWPATH_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSINGLE_G_SLOWPATH_39_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadDouble_g_u_SlowPath_40_0 = ::System::Double (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Double, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadDouble_g_u_SlowPath_40_0 { static constexpr ::std::uintptr_t rva = 0x1DB5F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadDouble>g__SlowPath|40_0"; using Fn = Fn_m_ReadDouble_g_u_SlowPath_40_0; };
    static ::System::Double m_ReadDouble_g_u_SlowPath_40_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Double a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_G_SLOWPATH_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Double, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDOUBLE_G_SLOWPATH_40_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadDateTime_g_u_SlowPath_41_0 = ::System::DateTime (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::DateTime, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadDateTime_g_u_SlowPath_41_0 { static constexpr ::std::uintptr_t rva = 0x1DB5FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadDateTime>g__SlowPath|41_0"; using Fn = Fn_m_ReadDateTime_g_u_SlowPath_41_0; };
    static ::System::DateTime m_ReadDateTime_g_u_SlowPath_41_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::DateTime a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::DateTime, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_41_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadDateTime_g_u_SlowPath_42_0 = ::System::DateTime (*)(::MessagePack::MessagePackReader*, ::MessagePack::ExtensionHeader, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::DateTime, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadDateTime_g_u_SlowPath_42_0 { static constexpr ::std::uintptr_t rva = 0x1DB602D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadDateTime>g__SlowPath|42_0"; using Fn = Fn_m_ReadDateTime_g_u_SlowPath_42_0; };
    static ::System::DateTime m_ReadDateTime_g_u_SlowPath_42_0(::MessagePack::MessagePackReader* a1, ::MessagePack::ExtensionHeader a2, ::MessagePack::MessagePackPrimitives__DecodeResult a3, ::System::DateTime a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::MessagePack::MessagePackReader*, ::MessagePack::ExtensionHeader, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::DateTime, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READDATETIME_G_SLOWPATH_42_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TryReadExtensionFormatHeader_g_u_SlowPath_48_0 = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::MessagePack::ExtensionHeader*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryReadExtensionFormatHeader_g_u_SlowPath_48_0 { static constexpr ::std::uintptr_t rva = 0x1DB61800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryReadExtensionFormatHeader>g__SlowPath|48_0"; using Fn = Fn_m_TryReadExtensionFormatHeader_g_u_SlowPath_48_0; };
    static ::System::Boolean m_TryReadExtensionFormatHeader_g_u_SlowPath_48_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::MessagePack::ExtensionHeader* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_G_SLOWPATH_48_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::MessagePack::ExtensionHeader*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYREADEXTENSIONFORMATHEADER_G_SLOWPATH_48_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_TryGetBytesLength_g_u_SlowPath_56_0 = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Boolean, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryGetBytesLength_g_u_SlowPath_56_0 { static constexpr ::std::uintptr_t rva = 0x1DB61FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetBytesLength>g__SlowPath|56_0"; using Fn = Fn_m_TryGetBytesLength_g_u_SlowPath_56_0; };
    static ::System::Boolean m_TryGetBytesLength_g_u_SlowPath_56_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Boolean a3, ::System::UInt32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_G_SLOWPATH_56_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Boolean, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYGETBYTESLENGTH_G_SLOWPATH_56_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TryGetStringLengthInBytes_g_u_SlowPath_57_0 = ::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryGetStringLengthInBytes_g_u_SlowPath_57_0 { static constexpr ::std::uintptr_t rva = 0x1DB624D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetStringLengthInBytes>g__SlowPath|57_0"; using Fn = Fn_m_TryGetStringLengthInBytes_g_u_SlowPath_57_0; };
    static ::System::Boolean m_TryGetStringLengthInBytes_g_u_SlowPath_57_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::UInt32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_G_SLOWPATH_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_TRYGETSTRINGLENGTHINBYTES_G_SLOWPATH_57_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadByte_g_u_SlowPath_63_0 = ::System::Byte (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Byte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadByte_g_u_SlowPath_63_0 { static constexpr ::std::uintptr_t rva = 0x1DB629D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadByte>g__SlowPath|63_0"; using Fn = Fn_m_ReadByte_g_u_SlowPath_63_0; };
    static ::System::Byte m_ReadByte_g_u_SlowPath_63_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Byte a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READBYTE_G_SLOWPATH_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Byte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READBYTE_G_SLOWPATH_63_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadUInt16_g_u_SlowPath_64_0 = ::System::UInt16 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadUInt16_g_u_SlowPath_64_0 { static constexpr ::std::uintptr_t rva = 0x1DB62DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadUInt16>g__SlowPath|64_0"; using Fn = Fn_m_ReadUInt16_g_u_SlowPath_64_0; };
    static ::System::UInt16 m_ReadUInt16_g_u_SlowPath_64_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::UInt16 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT16_G_SLOWPATH_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT16_G_SLOWPATH_64_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadUInt32_g_u_SlowPath_65_0 = ::System::UInt32 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadUInt32_g_u_SlowPath_65_0 { static constexpr ::std::uintptr_t rva = 0x1DB63210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadUInt32>g__SlowPath|65_0"; using Fn = Fn_m_ReadUInt32_g_u_SlowPath_65_0; };
    static ::System::UInt32 m_ReadUInt32_g_u_SlowPath_65_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::UInt32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT32_G_SLOWPATH_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT32_G_SLOWPATH_65_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadUInt64_g_u_SlowPath_66_0 = ::System::UInt64 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadUInt64_g_u_SlowPath_66_0 { static constexpr ::std::uintptr_t rva = 0x1DB63680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadUInt64>g__SlowPath|66_0"; using Fn = Fn_m_ReadUInt64_g_u_SlowPath_66_0; };
    static ::System::UInt64 m_ReadUInt64_g_u_SlowPath_66_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::UInt64 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READUINT64_G_SLOWPATH_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::UInt64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READUINT64_G_SLOWPATH_66_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadSByte_g_u_SlowPath_67_0 = ::System::SByte (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::SByte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadSByte_g_u_SlowPath_67_0 { static constexpr ::std::uintptr_t rva = 0x1DB63AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadSByte>g__SlowPath|67_0"; using Fn = Fn_m_ReadSByte_g_u_SlowPath_67_0; };
    static ::System::SByte m_ReadSByte_g_u_SlowPath_67_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::SByte a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_G_SLOWPATH_67_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::SByte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READSBYTE_G_SLOWPATH_67_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadInt16_g_u_SlowPath_68_0 = ::System::Int16 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadInt16_g_u_SlowPath_68_0 { static constexpr ::std::uintptr_t rva = 0x1DB63F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadInt16>g__SlowPath|68_0"; using Fn = Fn_m_ReadInt16_g_u_SlowPath_68_0; };
    static ::System::Int16 m_ReadInt16_g_u_SlowPath_68_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Int16 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT16_G_SLOWPATH_68_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT16_G_SLOWPATH_68_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadInt32_g_u_SlowPath_69_0 = ::System::Int32 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadInt32_g_u_SlowPath_69_0 { static constexpr ::std::uintptr_t rva = 0x1DB643D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadInt32>g__SlowPath|69_0"; using Fn = Fn_m_ReadInt32_g_u_SlowPath_69_0; };
    static ::System::Int32 m_ReadInt32_g_u_SlowPath_69_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT32_G_SLOWPATH_69_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT32_G_SLOWPATH_69_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReadInt64_g_u_SlowPath_70_0 = ::System::Int64 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ReadInt64_g_u_SlowPath_70_0 { static constexpr ::std::uintptr_t rva = 0x1DB64840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReadInt64>g__SlowPath|70_0"; using Fn = Fn_m_ReadInt64_g_u_SlowPath_70_0; };
    static ::System::Int64 m_ReadInt64_g_u_SlowPath_70_0(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackPrimitives__DecodeResult a2, ::System::Int64 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKREADER_READINT64_G_SLOWPATH_70_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::MessagePack::MessagePackReader*, ::MessagePack::MessagePackPrimitives__DecodeResult, ::System::Int64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKREADER_READINT64_G_SLOWPATH_70_0_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackReader) == 0xA0, "MessagePackReader size mismatch");
static_assert(offsetof(MessagePackReader, reader) == 0x0, "MessagePackReader.reader offset mismatch");
static_assert(offsetof(MessagePackReader, m_CancellationToken_k_u_BackingField) == 0x90, "MessagePackReader.m_CancellationToken_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackReader, m_Depth_k_u_BackingField) == 0x98, "MessagePackReader.m_Depth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
