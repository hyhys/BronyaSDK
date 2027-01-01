#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Encoding.h"

#define SYSTEM_TEXT_ENCODINGNLS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E7E10)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0E7E20)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0E7FF0)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0E80E0)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0E8220)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0E84B0)
#define SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_3 UNITYSDK_OFFSET(0x1E0E8740)
#define SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0E88C0)
#define SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0E8A90)
#define SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0E8BD0)
#define SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0E8E60)
#define SYSTEM_TEXT_ENCODINGNLS_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0E8FE0)
#define SYSTEM_TEXT_ENCODINGNLS_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1E0E9140)
#define SYSTEM_TEXT_ENCODINGNLS_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1E0E9200)

namespace System::Text {
namespace offsets {
struct EncodingNLS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 495u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E7E10u;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0E7E20u;
    static constexpr int kSlot_GetByteCount = 20;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0E7FF0u;
    static constexpr int kSlot_GetByteCount_2 = 19;
    static constexpr ::std::uintptr_t kRva_GetByteCount_3 = 0x1E0E80E0u;
    static constexpr int kSlot_GetByteCount_3 = 21;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0E8220u;
    static constexpr int kSlot_GetBytes = 27;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0E84B0u;
    static constexpr int kSlot_GetBytes_2 = 25;
    static constexpr ::std::uintptr_t kRva_GetBytes_3 = 0x1E0E8740u;
    static constexpr int kSlot_GetBytes_3 = 29;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0E88C0u;
    static constexpr int kSlot_GetCharCount = 31;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x1E0E8A90u;
    static constexpr int kSlot_GetCharCount_2 = 32;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0E8BD0u;
    static constexpr int kSlot_GetChars = 36;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0E8E60u;
    static constexpr int kSlot_GetChars_2 = 37;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0E8FE0u;
    static constexpr int kSlot_GetString = 46;
    static constexpr ::std::uintptr_t kRva_GetDecoder = 0x1E0E9140u;
    static constexpr int kSlot_GetDecoder = 41;
    static constexpr ::std::uintptr_t kRva_GetEncoder = 0x1E0E9200u;
    static constexpr int kSlot_GetEncoder = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncodingNLS_TypeDefinitionIndex = 495u;
#pragma pack(push, 1)
class EncodingNLS : public ::System::Text::Encoding {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0E7E20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0E7FF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetByteCount_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0E80E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_3; };
    ::System::Int32 GetByteCount_3(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTECOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_3(::System::Char* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_GetBytes = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0E8220u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::System::Int32 GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0E84B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_3 { static constexpr ::std::uintptr_t rva = 0x1E0E8740u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_3; };
    ::System::Int32 GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETBYTES_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0E88C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0E8A90u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::System::Byte* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0E8BD0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4, a5);
    }
    using Fn_GetChars_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0E8E60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::System::Int32 GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3, a4);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0E8FE0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_GetDecoder = ::System::Text::Decoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecoder { static constexpr ::std::uintptr_t rva = 0x1E0E9140u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetDecoder"; using Fn = Fn_GetDecoder; };
    ::System::Text::Decoder* GetDecoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETDECODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Decoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETDECODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Decoder* CallVirtual_GetDecoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Decoder*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetEncoder = ::System::Text::Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEncoder { static constexpr ::std::uintptr_t rva = 0x1E0E9200u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetEncoder"; using Fn = Fn_GetEncoder; };
    ::System::Text::Encoder* GetEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGNLS_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGNLS_GETENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoder* CallVirtual_GetEncoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoder*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncodingNLS) == 0x30, "EncodingNLS size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
