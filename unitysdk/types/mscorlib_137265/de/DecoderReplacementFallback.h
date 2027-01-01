#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DecoderFallback.h"

#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DC250)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DC260)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_DEFAULTSTRING_OFFSET UNITYSDK_OFFSET(0x1E0DC400)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CREATEFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0DC410)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_MAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0DC4A0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0DC4C0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0DC500)

namespace System::Text {
namespace offsets {
struct DecoderReplacementFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 476u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strDefault = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DC250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DC260u;
    static constexpr ::std::uintptr_t kRva_get_DefaultString = 0x1E0DC400u;
    static constexpr ::std::uintptr_t kRva_CreateFallbackBuffer = 0x1E0DC410u;
    static constexpr int kSlot_CreateFallbackBuffer = 4;
    static constexpr ::std::uintptr_t kRva_get_MaxCharCount = 0x1E0DC4A0u;
    static constexpr int kSlot_get_MaxCharCount = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0DC4C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0DC500u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoderReplacementFallback_TypeDefinitionIndex = 476u;
#pragma pack(push, 1)
class DecoderReplacementFallback : public ::System::Text::DecoderFallback {
public:
    ::System::String* strDefault; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultString { static constexpr ::std::uintptr_t rva = 0x1E0DC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultString"; using Fn = Fn_get_DefaultString; };
    ::System::String* get_DefaultString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_DEFAULTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_DEFAULTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFallbackBuffer = ::System::Text::DecoderFallbackBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateFallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0DC410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateFallbackBuffer"; using Fn = Fn_CreateFallbackBuffer; };
    ::System::Text::DecoderFallbackBuffer* CreateFallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CREATEFALLBACKBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallbackBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_CREATEFALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::DecoderFallbackBuffer* CallVirtual_CreateFallbackBuffer() {
        return ::unitysdk::invoke_virtual<::System::Text::DecoderFallbackBuffer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaxCharCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCharCount { static constexpr ::std::uintptr_t rva = 0x1E0DC4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaxCharCount"; using Fn = Fn_get_MaxCharCount; };
    ::System::Int32 get_MaxCharCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_MAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GET_MAXCHARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxCharCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0DC4C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0DC500u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoderReplacementFallback) == 0x20, "DecoderReplacementFallback size mismatch");
static_assert(offsetof(DecoderReplacementFallback, strDefault) == 0x18, "DecoderReplacementFallback.strDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
