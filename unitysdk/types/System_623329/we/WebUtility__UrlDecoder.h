#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBUTILITY_URLDECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21250F70)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_FLUSHBYTES_OFFSET UNITYSDK_OFFSET(0x212511C0)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_ADDCHAR_OFFSET UNITYSDK_OFFSET(0x21251040)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_ADDBYTE_OFFSET UNITYSDK_OFFSET(0x21250FE0)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x21251090)

namespace System::Net {
namespace offsets {
struct WebUtility__UrlDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2774u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__charBuffer = 0x10u;
    static constexpr ::std::size_t kField__byteBuffer = 0x18u;
    static constexpr ::std::size_t kField__encoding = 0x20u;
    static constexpr ::std::size_t kField__bufferSize = 0x28u;
    static constexpr ::std::size_t kField__numChars = 0x2Cu;
    static constexpr ::std::size_t kField__numBytes = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21250F70u;
    static constexpr ::std::uintptr_t kRva_FlushBytes = 0x212511C0u;
    static constexpr ::std::uintptr_t kRva_AddChar = 0x21251040u;
    static constexpr ::std::uintptr_t kRva_AddByte = 0x21250FE0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x21251090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebUtility__UrlDecoder_TypeDefinitionIndex = 2774u;
#pragma pack(push, 1)
class WebUtility__UrlDecoder : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* _charBuffer; // 0x10
    ::Il2CppArray<::System::Byte>* _byteBuffer; // 0x18
    ::System::Text::Encoding* _encoding; // 0x20
    ::System::Int32 _bufferSize; // 0x28
    ::System::Int32 _numChars; // 0x2C
    ::System::Int32 _numBytes; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21250F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushBytes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBytes { static constexpr ::std::uintptr_t rva = 0x212511C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushBytes"; using Fn = Fn_FlushBytes; };
    ::System::Void FlushBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODER_FLUSHBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODER_FLUSHBYTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_AddChar { static constexpr ::std::uintptr_t rva = 0x21251040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChar"; using Fn = Fn_AddChar; };
    ::System::Void AddChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODER_ADDCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODER_ADDCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_AddByte { static constexpr ::std::uintptr_t rva = 0x21250FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByte"; using Fn = Fn_AddByte; };
    ::System::Void AddByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODER_ADDBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODER_ADDBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x21251090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODER_GETSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebUtility__UrlDecoder) == 0x38, "WebUtility__UrlDecoder size mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _charBuffer) == 0x10, "WebUtility__UrlDecoder._charBuffer offset mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _byteBuffer) == 0x18, "WebUtility__UrlDecoder._byteBuffer offset mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _encoding) == 0x20, "WebUtility__UrlDecoder._encoding offset mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _bufferSize) == 0x28, "WebUtility__UrlDecoder._bufferSize offset mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _numChars) == 0x2C, "WebUtility__UrlDecoder._numChars offset mismatch");
static_assert(offsetof(WebUtility__UrlDecoder, _numBytes) == 0x30, "WebUtility__UrlDecoder._numBytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
