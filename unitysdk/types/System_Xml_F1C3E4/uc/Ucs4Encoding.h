#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Encoding.h"

#define SYSTEM_XML_UCS4ENCODING_CTOR_OFFSET UNITYSDK_OFFSET(0x210E9390)
#define SYSTEM_XML_UCS4ENCODING_GET_WEBNAME_OFFSET UNITYSDK_OFFSET(0x210E8A60)
#define SYSTEM_XML_UCS4ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x210E8AE0)
#define SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x210E8AF0)
#define SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x210E8B50)
#define SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x210E8B70)
#define SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x210E8B80)
#define SYSTEM_XML_UCS4ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x210E8B90)
#define SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x210E8BA0)
#define SYSTEM_XML_UCS4ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x210E8BD0)
#define SYSTEM_XML_UCS4ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x210E8BF0)
#define SYSTEM_XML_UCS4ENCODING_GET_CODEPAGE_OFFSET UNITYSDK_OFFSET(0x210E8C00)
#define SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x210E8C10)
#define SYSTEM_XML_UCS4ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x210E8C40)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x210E8C50)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_BIGENDIAN_OFFSET UNITYSDK_OFFSET(0x210E8E20)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_2143_OFFSET UNITYSDK_OFFSET(0x210E8FF0)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_3412_OFFSET UNITYSDK_OFFSET(0x210E91C0)

namespace System::Xml {
namespace offsets {
struct Ucs4Encoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1952u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ucs4Decoder = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E9390u;
    static constexpr ::std::uintptr_t kRva_get_WebName = 0x210E8A60u;
    static constexpr int kSlot_get_WebName = 10;
    static constexpr ::std::uintptr_t kRva_GetDecoder = 0x210E8AE0u;
    static constexpr int kSlot_GetDecoder = 41;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x210E8AF0u;
    static constexpr int kSlot_GetByteCount = 20;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x210E8B50u;
    static constexpr int kSlot_GetByteCount_2 = 18;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x210E8B70u;
    static constexpr int kSlot_GetBytes = 26;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x210E8B80u;
    static constexpr int kSlot_GetBytes_2 = 25;
    static constexpr ::std::uintptr_t kRva_GetMaxByteCount = 0x210E8B90u;
    static constexpr int kSlot_GetMaxByteCount = 43;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x210E8BA0u;
    static constexpr int kSlot_GetCharCount = 31;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x210E8BD0u;
    static constexpr int kSlot_GetChars = 36;
    static constexpr ::std::uintptr_t kRva_GetMaxCharCount = 0x210E8BF0u;
    static constexpr int kSlot_GetMaxCharCount = 44;
    static constexpr ::std::uintptr_t kRva_get_CodePage = 0x210E8C00u;
    static constexpr int kSlot_get_CodePage = 39;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x210E8C10u;
    static constexpr int kSlot_GetCharCount_2 = 30;
    static constexpr ::std::uintptr_t kRva_GetEncoder = 0x210E8C40u;
    static constexpr int kSlot_GetEncoder = 42;
    static constexpr ::std::uintptr_t kRva_get_UCS4_Littleendian = 0x210E8C50u;
    static constexpr ::std::uintptr_t kRva_get_UCS4_Bigendian = 0x210E8E20u;
    static constexpr ::std::uintptr_t kRva_get_UCS4_2143 = 0x210E8FF0u;
    static constexpr ::std::uintptr_t kRva_get_UCS4_3412 = 0x210E91C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ucs4Encoding_TypeDefinitionIndex = 1952u;
#pragma pack(push, 1)
class Ucs4Encoding : public ::System::Text::Encoding {
public:
    ::System::Xml::Ucs4Decoder* ucs4Decoder; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebName { static constexpr ::std::uintptr_t rva = 0x210E8A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_WebName"; using Fn = Fn_get_WebName; };
    ::System::String* get_WebName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_WEBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_WEBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WebName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetDecoder = ::System::Text::Decoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecoder { static constexpr ::std::uintptr_t rva = 0x210E8AE0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetDecoder"; using Fn = Fn_GetDecoder; };
    ::System::Text::Decoder* GetDecoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETDECODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Decoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETDECODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Decoder* CallVirtual_GetDecoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Decoder*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x210E8AF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x210E8B50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x210E8B70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x210E8B80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3, a4, a5);
    }
    using Fn_GetMaxByteCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxByteCount { static constexpr ::std::uintptr_t rva = 0x210E8B90u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetMaxByteCount"; using Fn = Fn_GetMaxByteCount; };
    ::System::Int32 GetMaxByteCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETMAXBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETMAXBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxByteCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x210E8BA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x210E8BD0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4, a5);
    }
    using Fn_GetMaxCharCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCharCount { static constexpr ::std::uintptr_t rva = 0x210E8BF0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetMaxCharCount"; using Fn = Fn_GetMaxCharCount; };
    ::System::Int32 GetMaxCharCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETMAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETMAXCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxCharCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_get_CodePage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodePage { static constexpr ::std::uintptr_t rva = 0x210E8C00u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_CodePage"; using Fn = Fn_get_CodePage; };
    ::System::Int32 get_CodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_CODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_CODEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CodePage() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x210E8C10u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetEncoder = ::System::Text::Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEncoder { static constexpr ::std::uintptr_t rva = 0x210E8C40u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetEncoder"; using Fn = Fn_GetEncoder; };
    ::System::Text::Encoder* GetEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GETENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoder* CallVirtual_GetEncoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoder*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_UCS4_Littleendian = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UCS4_Littleendian { static constexpr ::std::uintptr_t rva = 0x210E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCS4_Littleendian"; using Fn = Fn_get_UCS4_Littleendian; };
    static ::System::Text::Encoding* get_UCS4_Littleendian(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_UCS4_LITTLEENDIAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_UCS4_LITTLEENDIAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UCS4_Bigendian = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UCS4_Bigendian { static constexpr ::std::uintptr_t rva = 0x210E8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCS4_Bigendian"; using Fn = Fn_get_UCS4_Bigendian; };
    static ::System::Text::Encoding* get_UCS4_Bigendian(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_UCS4_BIGENDIAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_UCS4_BIGENDIAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UCS4_2143 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UCS4_2143 { static constexpr ::std::uintptr_t rva = 0x210E8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCS4_2143"; using Fn = Fn_get_UCS4_2143; };
    static ::System::Text::Encoding* get_UCS4_2143(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_UCS4_2143_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_UCS4_2143_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UCS4_3412 = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UCS4_3412 { static constexpr ::std::uintptr_t rva = 0x210E91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UCS4_3412"; using Fn = Fn_get_UCS4_3412; };
    static ::System::Text::Encoding* get_UCS4_3412(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING_GET_UCS4_3412_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING_GET_UCS4_3412_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ucs4Encoding) == 0x38, "Ucs4Encoding size mismatch");
static_assert(offsetof(Ucs4Encoding, ucs4Decoder) == 0x30, "Ucs4Encoding.ucs4Decoder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
