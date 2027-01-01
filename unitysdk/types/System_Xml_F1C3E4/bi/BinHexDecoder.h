#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/in/IncrementalReadDecoder.h"

#define SYSTEM_XML_BINHEXDECODER_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0x2103D1C0)
#define SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET UNITYSDK_OFFSET(0x2103D1D0)
#define SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_2 UNITYSDK_OFFSET(0x2103D630)
#define SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_3 UNITYSDK_OFFSET(0x2103D3B0)

namespace System::Xml {
namespace offsets {
struct BinHexDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_curIndex = 0x18u;
    static constexpr ::std::size_t kField_hasHalfByteCached = 0x1Cu;
    static constexpr ::std::size_t kField_cachedHalfByte = 0x1Du;
    static constexpr ::std::size_t kField_endIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_IsFull = 0x2103D1C0u;
    static constexpr int kSlot_get_IsFull = 4;
    static constexpr ::std::uintptr_t kRva_Decode = 0x2103D1D0u;
    static constexpr int kSlot_Decode = 5;
    static constexpr ::std::uintptr_t kRva_Decode_2 = 0x2103D630u;
    static constexpr ::std::uintptr_t kRva_Decode_3 = 0x2103D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinHexDecoder_TypeDefinitionIndex = 1790u;
#pragma pack(push, 1)
class BinHexDecoder : public ::System::Xml::IncrementalReadDecoder {
public:
    ::Il2CppArray<::System::Byte>* buffer; // 0x10
    ::System::Int32 curIndex; // 0x18
    ::System::Boolean hasHalfByteCached; // 0x1C
    ::System::Byte cachedHalfByte; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 endIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFull { static constexpr ::std::uintptr_t rva = 0x2103D1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFull"; using Fn = Fn_get_IsFull; };
    ::System::Boolean get_IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXDECODER_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXDECODER_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFull() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Decode = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x2103D1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Int32 Decode(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Decode(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Decode_2 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Char>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Decode_2 { static constexpr ::std::uintptr_t rva = 0x2103D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode_2; };
    static ::Il2CppArray<::System::Byte>* Decode_2(::Il2CppArray<::System::Char>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Char>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Decode_3 = ::System::Void (*)(::System::Char*, ::System::Char*, ::System::Byte*, ::System::Byte*, ::System::Boolean*, ::System::Byte*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Decode_3 { static constexpr ::std::uintptr_t rva = 0x2103D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode_3; };
    static ::System::Void Decode_3(::System::Char* a1, ::System::Char* a2, ::System::Byte* a3, ::System::Byte* a4, ::System::Boolean* a5, ::System::Byte* a6, ::System::Int32* a7, ::System::Int32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::System::Char*, ::System::Byte*, ::System::Byte*, ::System::Boolean*, ::System::Byte*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinHexDecoder) == 0x28, "BinHexDecoder size mismatch");
static_assert(offsetof(BinHexDecoder, buffer) == 0x10, "BinHexDecoder.buffer offset mismatch");
static_assert(offsetof(BinHexDecoder, curIndex) == 0x18, "BinHexDecoder.curIndex offset mismatch");
static_assert(offsetof(BinHexDecoder, hasHalfByteCached) == 0x1C, "BinHexDecoder.hasHalfByteCached offset mismatch");
static_assert(offsetof(BinHexDecoder, cachedHalfByte) == 0x1D, "BinHexDecoder.cachedHalfByte offset mismatch");
static_assert(offsetof(BinHexDecoder, endIndex) == 0x20, "BinHexDecoder.endIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
