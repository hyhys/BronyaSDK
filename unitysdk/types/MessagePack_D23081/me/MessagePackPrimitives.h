#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ex/ExtensionHeader.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADARRAYHEADER_OFFSET UNITYSDK_OFFSET(0x1DB565C0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADMAPHEADER_OFFSET UNITYSDK_OFFSET(0x1DB567B0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET UNITYSDK_OFFSET(0x1DB56920)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET_2 UNITYSDK_OFFSET(0x1DB56C70)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADEXTENSIONHEADER_OFFSET UNITYSDK_OFFSET(0x1DB56A10)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBINHEADER_OFFSET UNITYSDK_OFFSET(0x1DB57230)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSTRINGHEADER_OFFSET UNITYSDK_OFFSET(0x1DB57380)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1DB56730)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_2 UNITYSDK_OFFSET(0x1DB57520)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_3 UNITYSDK_OFFSET(0x1DB56770)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_4 UNITYSDK_OFFSET(0x1DB57570)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_5 UNITYSDK_OFFSET(0x1DB571A0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_6 UNITYSDK_OFFSET(0x1DB571E0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_ASSUMESTRUE_OFFSET UNITYSDK_OFFSET(0x1DB57140)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBYTE_OFFSET UNITYSDK_OFFSET(0x1DB575B0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT16_OFFSET UNITYSDK_OFFSET(0x1DB577D0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT32_OFFSET UNITYSDK_OFFSET(0x1DB579F0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT64_OFFSET UNITYSDK_OFFSET(0x1DB57C10)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSBYTE_OFFSET UNITYSDK_OFFSET(0x1DB57E20)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT16_OFFSET UNITYSDK_OFFSET(0x1DB58040)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT32_OFFSET UNITYSDK_OFFSET(0x1DB58260)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT64_OFFSET UNITYSDK_OFFSET(0x1DB58480)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSINGLE_OFFSET UNITYSDK_OFFSET(0x1DB58690)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDOUBLE_OFFSET UNITYSDK_OFFSET(0x1DB58870)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENIL_OFFSET UNITYSDK_OFFSET(0x1DB58A40)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEARRAYHEADER_OFFSET UNITYSDK_OFFSET(0x1DB58A70)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEMAPHEADER_OFFSET UNITYSDK_OFFSET(0x1DB58D50)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET UNITYSDK_OFFSET(0x1DB58EE0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_2 UNITYSDK_OFFSET(0x1DB59080)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_3 UNITYSDK_OFFSET(0x1DB59320)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_4 UNITYSDK_OFFSET(0x1DB59740)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT8_OFFSET UNITYSDK_OFFSET(0x1DB59010)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT16_OFFSET UNITYSDK_OFFSET(0x1DB59290)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT32_OFFSET UNITYSDK_OFFSET(0x1DB59680)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT64_OFFSET UNITYSDK_OFFSET(0x1DB59AB0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_5 UNITYSDK_OFFSET(0x1DB58F70)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_6 UNITYSDK_OFFSET(0x1DB591E0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_7 UNITYSDK_OFFSET(0x1DB59560)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_8 UNITYSDK_OFFSET(0x1DB597D0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT8_OFFSET UNITYSDK_OFFSET(0x1DB59B90)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT16_OFFSET UNITYSDK_OFFSET(0x1DB59C00)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT32_OFFSET UNITYSDK_OFFSET(0x1DB59C90)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT64_OFFSET UNITYSDK_OFFSET(0x1DB59EA0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_9 UNITYSDK_OFFSET(0x1DB5A0B0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_10 UNITYSDK_OFFSET(0x1DB5A180)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_11 UNITYSDK_OFFSET(0x1DB5A200)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_12 UNITYSDK_OFFSET(0x1DB5A240)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_13 UNITYSDK_OFFSET(0x1DB5A2E0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEBINHEADER_OFFSET UNITYSDK_OFFSET(0x1DB5A720)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITESTRINGHEADER_OFFSET UNITYSDK_OFFSET(0x1DB5A910)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEEXTENSIONFORMATHEADER_OFFSET UNITYSDK_OFFSET(0x1DB5AB40)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEFIXINTUNSAFE_OFFSET UNITYSDK_OFFSET(0x1DB59B60)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENEGATIVEFIXINTUNSAFE_OFFSET UNITYSDK_OFFSET(0x1DB58FE0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_THROWUNREACHABLE_OFFSET UNITYSDK_OFFSET(0x1DB5AEF0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1DB58C30)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_2 UNITYSDK_OFFSET(0x1DB58C90)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_3 UNITYSDK_OFFSET(0x1DB59F20)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_4 UNITYSDK_OFFSET(0x1DB59A00)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_5 UNITYSDK_OFFSET(0x1DB59A40)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_6 UNITYSDK_OFFSET(0x1DB59B30)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_35_0_OFFSET UNITYSDK_OFFSET(0x1DB59830)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_43_0_OFFSET UNITYSDK_OFFSET(0x1DB59D50)

namespace MessagePack {
namespace offsets {
struct MessagePackPrimitives_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryReadArrayHeader = 0x1DB565C0u;
    static constexpr ::std::uintptr_t kRva_TryReadMapHeader = 0x1DB567B0u;
    static constexpr ::std::uintptr_t kRva_TryReadDateTime = 0x1DB56920u;
    static constexpr ::std::uintptr_t kRva_TryReadDateTime_2 = 0x1DB56C70u;
    static constexpr ::std::uintptr_t kRva_TryReadExtensionHeader = 0x1DB56A10u;
    static constexpr ::std::uintptr_t kRva_TryReadBinHeader = 0x1DB57230u;
    static constexpr ::std::uintptr_t kRva_TryReadStringHeader = 0x1DB57380u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian = 0x1DB56730u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian_2 = 0x1DB57520u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian_3 = 0x1DB56770u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian_4 = 0x1DB57570u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian_5 = 0x1DB571A0u;
    static constexpr ::std::uintptr_t kRva_TryReadBigEndian_6 = 0x1DB571E0u;
    static constexpr ::std::uintptr_t kRva_AssumesTrue = 0x1DB57140u;
    static constexpr ::std::uintptr_t kRva_TryReadByte = 0x1DB575B0u;
    static constexpr ::std::uintptr_t kRva_TryReadUInt16 = 0x1DB577D0u;
    static constexpr ::std::uintptr_t kRva_TryReadUInt32 = 0x1DB579F0u;
    static constexpr ::std::uintptr_t kRva_TryReadUInt64 = 0x1DB57C10u;
    static constexpr ::std::uintptr_t kRva_TryReadSByte = 0x1DB57E20u;
    static constexpr ::std::uintptr_t kRva_TryReadInt16 = 0x1DB58040u;
    static constexpr ::std::uintptr_t kRva_TryReadInt32 = 0x1DB58260u;
    static constexpr ::std::uintptr_t kRva_TryReadInt64 = 0x1DB58480u;
    static constexpr ::std::uintptr_t kRva_TryReadSingle = 0x1DB58690u;
    static constexpr ::std::uintptr_t kRva_TryReadDouble = 0x1DB58870u;
    static constexpr ::std::uintptr_t kRva_TryWriteNil = 0x1DB58A40u;
    static constexpr ::std::uintptr_t kRva_TryWriteArrayHeader = 0x1DB58A70u;
    static constexpr ::std::uintptr_t kRva_TryWriteMapHeader = 0x1DB58D50u;
    static constexpr ::std::uintptr_t kRva_TryWrite = 0x1DB58EE0u;
    static constexpr ::std::uintptr_t kRva_TryWrite_2 = 0x1DB59080u;
    static constexpr ::std::uintptr_t kRva_TryWrite_3 = 0x1DB59320u;
    static constexpr ::std::uintptr_t kRva_TryWrite_4 = 0x1DB59740u;
    static constexpr ::std::uintptr_t kRva_TryWriteInt8 = 0x1DB59010u;
    static constexpr ::std::uintptr_t kRva_TryWriteInt16 = 0x1DB59290u;
    static constexpr ::std::uintptr_t kRva_TryWriteInt32 = 0x1DB59680u;
    static constexpr ::std::uintptr_t kRva_TryWriteInt64 = 0x1DB59AB0u;
    static constexpr ::std::uintptr_t kRva_TryWrite_5 = 0x1DB58F70u;
    static constexpr ::std::uintptr_t kRva_TryWrite_6 = 0x1DB591E0u;
    static constexpr ::std::uintptr_t kRva_TryWrite_7 = 0x1DB59560u;
    static constexpr ::std::uintptr_t kRva_TryWrite_8 = 0x1DB597D0u;
    static constexpr ::std::uintptr_t kRva_TryWriteUInt8 = 0x1DB59B90u;
    static constexpr ::std::uintptr_t kRva_TryWriteUInt16 = 0x1DB59C00u;
    static constexpr ::std::uintptr_t kRva_TryWriteUInt32 = 0x1DB59C90u;
    static constexpr ::std::uintptr_t kRva_TryWriteUInt64 = 0x1DB59EA0u;
    static constexpr ::std::uintptr_t kRva_TryWrite_9 = 0x1DB5A0B0u;
    static constexpr ::std::uintptr_t kRva_TryWrite_10 = 0x1DB5A180u;
    static constexpr ::std::uintptr_t kRva_TryWrite_11 = 0x1DB5A200u;
    static constexpr ::std::uintptr_t kRva_TryWrite_12 = 0x1DB5A240u;
    static constexpr ::std::uintptr_t kRva_TryWrite_13 = 0x1DB5A2E0u;
    static constexpr ::std::uintptr_t kRva_TryWriteBinHeader = 0x1DB5A720u;
    static constexpr ::std::uintptr_t kRva_TryWriteStringHeader = 0x1DB5A910u;
    static constexpr ::std::uintptr_t kRva_TryWriteExtensionFormatHeader = 0x1DB5AB40u;
    static constexpr ::std::uintptr_t kRva_TryWriteFixIntUnsafe = 0x1DB59B60u;
    static constexpr ::std::uintptr_t kRva_TryWriteNegativeFixIntUnsafe = 0x1DB58FE0u;
    static constexpr ::std::uintptr_t kRva_ThrowUnreachable = 0x1DB5AEF0u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian = 0x1DB58C30u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_2 = 0x1DB58C90u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_3 = 0x1DB59F20u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_4 = 0x1DB59A00u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_5 = 0x1DB59A40u;
    static constexpr ::std::uintptr_t kRva_WriteBigEndian_6 = 0x1DB59B30u;
    static constexpr ::std::uintptr_t kRva_m_TryWrite_g_u_SlowPath_35_0 = 0x1DB59830u;
    static constexpr ::std::uintptr_t kRva_m_TryWrite_g_u_SlowPath_43_0 = 0x1DB59D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackPrimitives_TypeDefinitionIndex = 7196u;
#pragma pack(push, 1)
class MessagePackPrimitives : public ::Il2CppObject {
public:
    using DecodeResult = ::MessagePack::MessagePackPrimitives__DecodeResult;
    using Decoders = ::MessagePack::MessagePackPrimitives__Decoders;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryReadArrayHeader = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadArrayHeader { static constexpr ::std::uintptr_t rva = 0x1DB565C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadArrayHeader"; using Fn = Fn_TryReadArrayHeader; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadArrayHeader(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADARRAYHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADARRAYHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadMapHeader = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadMapHeader { static constexpr ::std::uintptr_t rva = 0x1DB567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadMapHeader"; using Fn = Fn_TryReadMapHeader; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadMapHeader(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADMAPHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADMAPHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadDateTime = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::DateTime*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadDateTime { static constexpr ::std::uintptr_t rva = 0x1DB56920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadDateTime"; using Fn = Fn_TryReadDateTime; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadDateTime(::Il2CppObject* a1, ::System::DateTime* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::DateTime*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadDateTime_2 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader, ::System::DateTime*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadDateTime_2 { static constexpr ::std::uintptr_t rva = 0x1DB56C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadDateTime"; using Fn = Fn_TryReadDateTime_2; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadDateTime_2(::Il2CppObject* a1, ::MessagePack::ExtensionHeader a2, ::System::DateTime* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader, ::System::DateTime*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDATETIME_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryReadExtensionHeader = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadExtensionHeader { static constexpr ::std::uintptr_t rva = 0x1DB56A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadExtensionHeader"; using Fn = Fn_TryReadExtensionHeader; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadExtensionHeader(::Il2CppObject* a1, ::MessagePack::ExtensionHeader* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADEXTENSIONHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADEXTENSIONHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadBinHeader = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadBinHeader { static constexpr ::std::uintptr_t rva = 0x1DB57230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBinHeader"; using Fn = Fn_TryReadBinHeader; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadBinHeader(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBINHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBINHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadStringHeader = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadStringHeader { static constexpr ::std::uintptr_t rva = 0x1DB57380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadStringHeader"; using Fn = Fn_TryReadStringHeader; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadStringHeader(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSTRINGHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSTRINGHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadBigEndian = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian { static constexpr ::std::uintptr_t rva = 0x1DB56730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian; };
    static ::System::Boolean TryReadBigEndian(::Il2CppObject* a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryReadBigEndian_2 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian_2 { static constexpr ::std::uintptr_t rva = 0x1DB57520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian_2; };
    static ::System::Boolean TryReadBigEndian_2(::Il2CppObject* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryReadBigEndian_3 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian_3 { static constexpr ::std::uintptr_t rva = 0x1DB56770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian_3; };
    static ::System::Boolean TryReadBigEndian_3(::Il2CppObject* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryReadBigEndian_4 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian_4 { static constexpr ::std::uintptr_t rva = 0x1DB57570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian_4; };
    static ::System::Boolean TryReadBigEndian_4(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryReadBigEndian_5 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian_5 { static constexpr ::std::uintptr_t rva = 0x1DB571A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian_5; };
    static ::System::Boolean TryReadBigEndian_5(::Il2CppObject* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryReadBigEndian_6 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryReadBigEndian_6 { static constexpr ::std::uintptr_t rva = 0x1DB571E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadBigEndian"; using Fn = Fn_TryReadBigEndian_6; };
    static ::System::Boolean TryReadBigEndian_6(::Il2CppObject* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBIGENDIAN_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AssumesTrue = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_AssumesTrue { static constexpr ::std::uintptr_t rva = 0x1DB57140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssumesTrue"; using Fn = Fn_AssumesTrue; };
    static ::System::Void AssumesTrue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_ASSUMESTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_ASSUMESTRUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryReadByte = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Byte*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadByte { static constexpr ::std::uintptr_t rva = 0x1DB575B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadByte"; using Fn = Fn_TryReadByte; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadByte(::Il2CppObject* a1, ::System::Byte* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Byte*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADBYTE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadUInt16 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt16*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadUInt16 { static constexpr ::std::uintptr_t rva = 0x1DB577D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadUInt16"; using Fn = Fn_TryReadUInt16; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadUInt16(::Il2CppObject* a1, ::System::UInt16* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt16*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT16_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadUInt32 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadUInt32 { static constexpr ::std::uintptr_t rva = 0x1DB579F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadUInt32"; using Fn = Fn_TryReadUInt32; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadUInt32(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadUInt64 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadUInt64 { static constexpr ::std::uintptr_t rva = 0x1DB57C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadUInt64"; using Fn = Fn_TryReadUInt64; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadUInt64(::Il2CppObject* a1, ::System::UInt64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::UInt64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADUINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadSByte = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::SByte*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadSByte { static constexpr ::std::uintptr_t rva = 0x1DB57E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadSByte"; using Fn = Fn_TryReadSByte; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadSByte(::Il2CppObject* a1, ::System::SByte* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::SByte*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSBYTE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadInt16 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int16*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadInt16 { static constexpr ::std::uintptr_t rva = 0x1DB58040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadInt16"; using Fn = Fn_TryReadInt16; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadInt16(::Il2CppObject* a1, ::System::Int16* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int16*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT16_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadInt32 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadInt32 { static constexpr ::std::uintptr_t rva = 0x1DB58260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadInt32"; using Fn = Fn_TryReadInt32; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadInt32(::Il2CppObject* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadInt64 = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadInt64 { static constexpr ::std::uintptr_t rva = 0x1DB58480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadInt64"; using Fn = Fn_TryReadInt64; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadInt64(::Il2CppObject* a1, ::System::Int64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadSingle = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Single*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadSingle { static constexpr ::std::uintptr_t rva = 0x1DB58690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadSingle"; using Fn = Fn_TryReadSingle; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadSingle(::Il2CppObject* a1, ::System::Single* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Single*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADSINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryReadDouble = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Double*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryReadDouble { static constexpr ::std::uintptr_t rva = 0x1DB58870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadDouble"; using Fn = Fn_TryReadDouble; };
    static ::MessagePack::MessagePackPrimitives__DecodeResult TryReadDouble(::Il2CppObject* a1, ::System::Double* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(::Il2CppObject*, ::System::Double*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYREADDOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteNil = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteNil { static constexpr ::std::uintptr_t rva = 0x1DB58A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteNil"; using Fn = Fn_TryWriteNil; };
    static ::System::Boolean TryWriteNil(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryWriteArrayHeader = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteArrayHeader { static constexpr ::std::uintptr_t rva = 0x1DB58A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteArrayHeader"; using Fn = Fn_TryWriteArrayHeader; };
    static ::System::Boolean TryWriteArrayHeader(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEARRAYHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEARRAYHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteMapHeader = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteMapHeader { static constexpr ::std::uintptr_t rva = 0x1DB58D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteMapHeader"; using Fn = Fn_TryWriteMapHeader; };
    static ::System::Boolean TryWriteMapHeader(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEMAPHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEMAPHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite = ::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite { static constexpr ::std::uintptr_t rva = 0x1DB58EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite; };
    static ::System::Boolean TryWrite(::Il2CppObject* a1, ::System::SByte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_2 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_2 { static constexpr ::std::uintptr_t rva = 0x1DB59080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_2; };
    static ::System::Boolean TryWrite_2(::Il2CppObject* a1, ::System::Int16 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_3 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_3 { static constexpr ::std::uintptr_t rva = 0x1DB59320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_3; };
    static ::System::Boolean TryWrite_3(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_4 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_4 { static constexpr ::std::uintptr_t rva = 0x1DB59740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_4; };
    static ::System::Boolean TryWrite_4(::Il2CppObject* a1, ::System::Int64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteInt8 = ::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteInt8 { static constexpr ::std::uintptr_t rva = 0x1DB59010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteInt8"; using Fn = Fn_TryWriteInt8; };
    static ::System::Boolean TryWriteInt8(::Il2CppObject* a1, ::System::SByte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT8_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteInt16 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteInt16 { static constexpr ::std::uintptr_t rva = 0x1DB59290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteInt16"; using Fn = Fn_TryWriteInt16; };
    static ::System::Boolean TryWriteInt16(::Il2CppObject* a1, ::System::Int16 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT16_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteInt32 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteInt32 { static constexpr ::std::uintptr_t rva = 0x1DB59680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteInt32"; using Fn = Fn_TryWriteInt32; };
    static ::System::Boolean TryWriteInt32(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteInt64 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteInt64 { static constexpr ::std::uintptr_t rva = 0x1DB59AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteInt64"; using Fn = Fn_TryWriteInt64; };
    static ::System::Boolean TryWriteInt64(::Il2CppObject* a1, ::System::Int64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_5 = ::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_5 { static constexpr ::std::uintptr_t rva = 0x1DB58F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_5; };
    static ::System::Boolean TryWrite_5(::Il2CppObject* a1, ::System::Byte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_6 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_6 { static constexpr ::std::uintptr_t rva = 0x1DB591E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_6; };
    static ::System::Boolean TryWrite_6(::Il2CppObject* a1, ::System::UInt16 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_7 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_7 { static constexpr ::std::uintptr_t rva = 0x1DB59560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_7; };
    static ::System::Boolean TryWrite_7(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_8 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_8 { static constexpr ::std::uintptr_t rva = 0x1DB597D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_8; };
    static ::System::Boolean TryWrite_8(::Il2CppObject* a1, ::System::UInt64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteUInt8 = ::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteUInt8 { static constexpr ::std::uintptr_t rva = 0x1DB59B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteUInt8"; using Fn = Fn_TryWriteUInt8; };
    static ::System::Boolean TryWriteUInt8(::Il2CppObject* a1, ::System::Byte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT8_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteUInt16 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt16, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteUInt16 { static constexpr ::std::uintptr_t rva = 0x1DB59C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteUInt16"; using Fn = Fn_TryWriteUInt16; };
    static ::System::Boolean TryWriteUInt16(::Il2CppObject* a1, ::System::UInt16 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt16, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT16_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteUInt32 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteUInt32 { static constexpr ::std::uintptr_t rva = 0x1DB59C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteUInt32"; using Fn = Fn_TryWriteUInt32; };
    static ::System::Boolean TryWriteUInt32(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteUInt64 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteUInt64 { static constexpr ::std::uintptr_t rva = 0x1DB59EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteUInt64"; using Fn = Fn_TryWriteUInt64; };
    static ::System::Boolean TryWriteUInt64(::Il2CppObject* a1, ::System::UInt64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEUINT64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_9 = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_9 { static constexpr ::std::uintptr_t rva = 0x1DB5A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_9; };
    static ::System::Boolean TryWrite_9(::Il2CppObject* a1, ::System::Single a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_9);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_10 = ::System::Boolean (*)(::Il2CppObject*, ::System::Double, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_10 { static constexpr ::std::uintptr_t rva = 0x1DB5A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_10; };
    static ::System::Boolean TryWrite_10(::Il2CppObject* a1, ::System::Double a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Double, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_10);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_11 = ::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_11 { static constexpr ::std::uintptr_t rva = 0x1DB5A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_11; };
    static ::System::Boolean TryWrite_11(::Il2CppObject* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_11);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_12 = ::System::Boolean (*)(::Il2CppObject*, ::System::Char, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_12 { static constexpr ::std::uintptr_t rva = 0x1DB5A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_12; };
    static ::System::Boolean TryWrite_12(::Il2CppObject* a1, ::System::Char a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_12 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Char, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_12);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWrite_13 = ::System::Boolean (*)(::Il2CppObject*, ::System::DateTime, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWrite_13 { static constexpr ::std::uintptr_t rva = 0x1DB5A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_13; };
    static ::System::Boolean TryWrite_13(::Il2CppObject* a1, ::System::DateTime a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_13 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::DateTime, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_OFFSET_13);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteBinHeader = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteBinHeader { static constexpr ::std::uintptr_t rva = 0x1DB5A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteBinHeader"; using Fn = Fn_TryWriteBinHeader; };
    static ::System::Boolean TryWriteBinHeader(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEBINHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEBINHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteStringHeader = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteStringHeader { static constexpr ::std::uintptr_t rva = 0x1DB5A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteStringHeader"; using Fn = Fn_TryWriteStringHeader; };
    static ::System::Boolean TryWriteStringHeader(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITESTRINGHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITESTRINGHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteExtensionFormatHeader = ::System::Boolean (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteExtensionFormatHeader { static constexpr ::std::uintptr_t rva = 0x1DB5AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteExtensionFormatHeader"; using Fn = Fn_TryWriteExtensionFormatHeader; };
    static ::System::Boolean TryWriteExtensionFormatHeader(::Il2CppObject* a1, ::MessagePack::ExtensionHeader a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEEXTENSIONFORMATHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::MessagePack::ExtensionHeader, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEEXTENSIONFORMATHEADER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteFixIntUnsafe = ::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteFixIntUnsafe { static constexpr ::std::uintptr_t rva = 0x1DB59B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteFixIntUnsafe"; using Fn = Fn_TryWriteFixIntUnsafe; };
    static ::System::Boolean TryWriteFixIntUnsafe(::Il2CppObject* a1, ::System::Byte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEFIXINTUNSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Byte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITEFIXINTUNSAFE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteNegativeFixIntUnsafe = ::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryWriteNegativeFixIntUnsafe { static constexpr ::std::uintptr_t rva = 0x1DB58FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteNegativeFixIntUnsafe"; using Fn = Fn_TryWriteNegativeFixIntUnsafe; };
    static ::System::Boolean TryWriteNegativeFixIntUnsafe(::Il2CppObject* a1, ::System::SByte a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENEGATIVEFIXINTUNSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::SByte, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITENEGATIVEFIXINTUNSAFE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowUnreachable = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_ThrowUnreachable { static constexpr ::std::uintptr_t rva = 0x1DB5AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowUnreachable"; using Fn = Fn_ThrowUnreachable; };
    static ::System::Exception* ThrowUnreachable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_THROWUNREACHABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_THROWUNREACHABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WriteBigEndian = ::System::Void (*)(::Il2CppObject*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteBigEndian { static constexpr ::std::uintptr_t rva = 0x1DB58C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian; };
    static ::System::Void WriteBigEndian(::Il2CppObject* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_2 = ::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteBigEndian_2 { static constexpr ::std::uintptr_t rva = 0x1DB58C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_2; };
    static ::System::Void WriteBigEndian_2(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_3 = ::System::Void (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteBigEndian_3 { static constexpr ::std::uintptr_t rva = 0x1DB59F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_3; };
    static ::System::Void WriteBigEndian_3(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_4 = ::System::Void (*)(::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteBigEndian_4 { static constexpr ::std::uintptr_t rva = 0x1DB59A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_4; };
    static ::System::Void WriteBigEndian_4(::Il2CppObject* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_5 = ::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteBigEndian_5 { static constexpr ::std::uintptr_t rva = 0x1DB59A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_5; };
    static ::System::Void WriteBigEndian_5(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteBigEndian_6 = ::System::Void (*)(::Il2CppObject*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteBigEndian_6 { static constexpr ::std::uintptr_t rva = 0x1DB59B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBigEndian"; using Fn = Fn_WriteBigEndian_6; };
    static ::System::Void WriteBigEndian_6(::Il2CppObject* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_WRITEBIGENDIAN_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_TryWrite_g_u_SlowPath_35_0 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryWrite_g_u_SlowPath_35_0 { static constexpr ::std::uintptr_t rva = 0x1DB59830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryWrite>g__SlowPath|35_0"; using Fn = Fn_m_TryWrite_g_u_SlowPath_35_0; };
    static ::System::Boolean m_TryWrite_g_u_SlowPath_35_0(::Il2CppObject* a1, ::System::Int64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_35_0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryWrite_g_u_SlowPath_43_0 = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_TryWrite_g_u_SlowPath_43_0 { static constexpr ::std::uintptr_t rva = 0x1DB59D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryWrite>g__SlowPath|43_0"; using Fn = Fn_m_TryWrite_g_u_SlowPath_43_0; };
    static ::System::Boolean m_TryWrite_g_u_SlowPath_43_0(::Il2CppObject* a1, ::System::UInt64 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_43_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt64, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_TRYWRITE_G_SLOWPATH_43_0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackPrimitives) == 0x10, "MessagePackPrimitives size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
