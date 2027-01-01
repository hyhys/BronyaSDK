#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEEF30)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPENDSOURCE_OFFSET UNITYSDK_OFFSET(0x3EEEF40)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPEND_OFFSET UNITYSDK_OFFSET(0x3EEEF50)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_ENSUREBUFFER_OFFSET UNITYSDK_OFFSET(0x3EEEF60)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EEF020)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEF030)

namespace SimpleJSON {
namespace offsets {
struct SliceJsonParser__SliceToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x0u;
    static constexpr ::std::size_t kField_start = 0x8u;
    static constexpr ::std::size_t kField_length = 0xCu;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_buffered = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEEF30u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_AppendSource = 0x3EEEF40u;
    static constexpr ::std::uintptr_t kRva_Append = 0x3EEEF50u;
    static constexpr ::std::uintptr_t kRva_EnsureBuffer = 0x3EEEF60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EEF020u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEF030u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SliceJsonParser__SliceToken_TypeDefinitionIndex = 10104u;
#pragma pack(push, 1)
struct SliceJsonParser__SliceToken {
    ::System::String* source; // 0x0
    ::System::Int32 start; // 0x8
    ::System::Int32 length; // 0xC
    ::System::Text::StringBuilder* buffer; // 0x10
    ::System::Boolean buffered; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendSource = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendSource { static constexpr ::std::uintptr_t rva = 0x3EEEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendSource"; using Fn = Fn_AppendSource; };
    ::System::Void AppendSource(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPENDSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPENDSOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x3EEEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureBuffer { static constexpr ::std::uintptr_t rva = 0x3EEEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBuffer"; using Fn = Fn_EnsureBuffer; };
    ::System::Void EnsureBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_ENSUREBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_ENSUREBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EEF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEF030u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SliceJsonParser__SliceToken) == 0x20, "SliceJsonParser__SliceToken size mismatch");
static_assert(offsetof(SliceJsonParser__SliceToken, source) == 0x0, "SliceJsonParser__SliceToken.source offset mismatch");
static_assert(offsetof(SliceJsonParser__SliceToken, start) == 0x8, "SliceJsonParser__SliceToken.start offset mismatch");
static_assert(offsetof(SliceJsonParser__SliceToken, length) == 0xC, "SliceJsonParser__SliceToken.length offset mismatch");
static_assert(offsetof(SliceJsonParser__SliceToken, buffer) == 0x10, "SliceJsonParser__SliceToken.buffer offset mismatch");
static_assert(offsetof(SliceJsonParser__SliceToken, buffered) == 0x18, "SliceJsonParser__SliceToken.buffered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
