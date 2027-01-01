#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallback.h"

#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E00A0)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CREATEFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0E9DE0)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GET_MAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0EA020)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0EA030)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0EA1A0)

namespace System::Text {
namespace offsets {
struct InternalEncoderBestFitFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_arrayBestFit = 0x18u;
    static constexpr ::std::size_t kField_encoding = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E00A0u;
    static constexpr ::std::uintptr_t kRva_CreateFallbackBuffer = 0x1E0E9DE0u;
    static constexpr int kSlot_CreateFallbackBuffer = 4;
    static constexpr ::std::uintptr_t kRva_get_MaxCharCount = 0x1E0EA020u;
    static constexpr int kSlot_get_MaxCharCount = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0EA030u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0EA1A0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalEncoderBestFitFallback_TypeDefinitionIndex = 479u;
#pragma pack(push, 1)
class InternalEncoderBestFitFallback : public ::System::Text::EncoderFallback {
public:
    ::Il2CppArray<::System::Char>* arrayBestFit; // 0x18
    ::System::Text::Encoding* encoding; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFallbackBuffer = ::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateFallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0E9DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateFallbackBuffer"; using Fn = Fn_CreateFallbackBuffer; };
    ::System::Text::EncoderFallbackBuffer* CreateFallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CREATEFALLBACKBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_CREATEFALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::EncoderFallbackBuffer* CallVirtual_CreateFallbackBuffer() {
        return ::unitysdk::invoke_virtual<::System::Text::EncoderFallbackBuffer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaxCharCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCharCount { static constexpr ::std::uintptr_t rva = 0x1E0EA020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaxCharCount"; using Fn = Fn_get_MaxCharCount; };
    ::System::Int32 get_MaxCharCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GET_MAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GET_MAXCHARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxCharCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0EA030u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0EA1A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalEncoderBestFitFallback) == 0x28, "InternalEncoderBestFitFallback size mismatch");
static_assert(offsetof(InternalEncoderBestFitFallback, arrayBestFit) == 0x18, "InternalEncoderBestFitFallback.arrayBestFit offset mismatch");
static_assert(offsetof(InternalEncoderBestFitFallback, encoding) == 0x20, "InternalEncoderBestFitFallback.encoding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
