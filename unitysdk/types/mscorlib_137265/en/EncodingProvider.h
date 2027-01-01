#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODINGPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0E96E0)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_3 UNITYSDK_OFFSET(0x1E0E92C0)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_4 UNITYSDK_OFFSET(0x1E0E94D0)
#define SYSTEM_TEXT_ENCODINGPROVIDER_ADDPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E0E0BC0)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E0E1C00)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_2 UNITYSDK_OFFSET(0x1E0E31A0)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_3 UNITYSDK_OFFSET(0x1E0E2E60)
#define SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_4 UNITYSDK_OFFSET(0x1E0E33A0)

namespace System::Text {
namespace offsets {
struct EncodingProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_providers = 0x27D30u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x27D38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0E96E0u;
    static constexpr ::std::uintptr_t kRva_GetEncoding_3 = 0x1E0E92C0u;
    static constexpr int kSlot_GetEncoding_3 = 6;
    static constexpr ::std::uintptr_t kRva_GetEncoding_4 = 0x1E0E94D0u;
    static constexpr int kSlot_GetEncoding_4 = 7;
    static constexpr ::std::uintptr_t kRva_AddProvider = 0x1E0E0BC0u;
    static constexpr ::std::uintptr_t kRva_GetEncodingFromProvider = 0x1E0E1C00u;
    static constexpr ::std::uintptr_t kRva_GetEncodingFromProvider_2 = 0x1E0E31A0u;
    static constexpr ::std::uintptr_t kRva_GetEncodingFromProvider_3 = 0x1E0E2E60u;
    static constexpr ::std::uintptr_t kRva_GetEncodingFromProvider_4 = 0x1E0E33A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncodingProvider_TypeDefinitionIndex = 496u;
#pragma pack(push, 1)
class EncodingProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Text::EncodingProvider*>** StaticGet_s_providers() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Text::EncodingProvider*>**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingProvider_TypeDefinitionIndex, 0x27D30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingProvider_TypeDefinitionIndex, 0x27D38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0E96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEncoding_3 = ::System::Text::Encoding* (*)(void*, ::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncoding_3 { static constexpr ::std::uintptr_t rva = 0x1E0E92C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding_3; };
    ::System::Text::Encoding* GetEncoding_3(::System::String* a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, ::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_GetEncoding_3(::System::String* a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3) {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetEncoding_4 = ::System::Text::Encoding* (*)(void*, ::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncoding_4 { static constexpr ::std::uintptr_t rva = 0x1E0E94D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding_4; };
    ::System::Text::Encoding* GetEncoding_4(::System::Int32 a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, ::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODING_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_GetEncoding_4(::System::Int32 a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3) {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_AddProvider = ::System::Void (*)(::System::Text::EncodingProvider*, const ::MethodInfo*);
    struct Hook_AddProvider { static constexpr ::std::uintptr_t rva = 0x1E0E0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProvider"; using Fn = Fn_AddProvider; };
    static ::System::Void AddProvider(::System::Text::EncodingProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_ADDPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::EncodingProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_ADDPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncodingFromProvider = ::System::Text::Encoding* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetEncodingFromProvider { static constexpr ::std::uintptr_t rva = 0x1E0E1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodingFromProvider"; using Fn = Fn_GetEncodingFromProvider; };
    static ::System::Text::Encoding* GetEncodingFromProvider(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncodingFromProvider_2 = ::System::Text::Encoding* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEncodingFromProvider_2 { static constexpr ::std::uintptr_t rva = 0x1E0E31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodingFromProvider"; using Fn = Fn_GetEncodingFromProvider_2; };
    static ::System::Text::Encoding* GetEncodingFromProvider_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncodingFromProvider_3 = ::System::Text::Encoding* (*)(::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncodingFromProvider_3 { static constexpr ::std::uintptr_t rva = 0x1E0E2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodingFromProvider"; using Fn = Fn_GetEncodingFromProvider_3; };
    static ::System::Text::Encoding* GetEncodingFromProvider_3(::System::Int32 a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Int32, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEncodingFromProvider_4 = ::System::Text::Encoding* (*)(::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*);
    struct Hook_GetEncodingFromProvider_4 { static constexpr ::std::uintptr_t rva = 0x1E0E33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodingFromProvider"; using Fn = Fn_GetEncodingFromProvider_4; };
    static ::System::Text::Encoding* GetEncodingFromProvider_4(::System::String* a1, ::System::Text::EncoderFallback* a2, ::System::Text::DecoderFallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::String*, ::System::Text::EncoderFallback*, ::System::Text::DecoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGPROVIDER_GETENCODINGFROMPROVIDER_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncodingProvider) == 0x10, "EncodingProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
