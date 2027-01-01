#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODINGHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0E7D10)
#define SYSTEM_TEXT_ENCODINGHELPER_GET_UTF8UNMARKED_OFFSET UNITYSDK_OFFSET(0x1E0E7A10)
#define SYSTEM_TEXT_ENCODINGHELPER_INTERNALCODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E0E7D00)
#define SYSTEM_TEXT_ENCODINGHELPER_GETDEFAULTENCODING_OFFSET UNITYSDK_OFFSET(0x1E0E52F0)
#define SYSTEM_TEXT_ENCODINGHELPER_INVOKEI18N_OFFSET UNITYSDK_OFFSET(0x1E0E2420)

namespace System::Text {
namespace offsets {
struct EncodingHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_i18nAssembly = 0x27C10u;
    static constexpr ::std::uint32_t kStatic_utf8EncodingWithoutMarkers = 0x27C18u;
    static constexpr ::std::uint32_t kStatic_lockobj = 0x27C20u;
    static constexpr ::std::uint32_t kStatic_i18nDisabled = 0x8630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0E7D10u;
    static constexpr ::std::uintptr_t kRva_get_UTF8Unmarked = 0x1E0E7A10u;
    static constexpr ::std::uintptr_t kRva_InternalCodePage = 0x1E0E7D00u;
    static constexpr ::std::uintptr_t kRva_GetDefaultEncoding = 0x1E0E52F0u;
    static constexpr ::std::uintptr_t kRva_InvokeI18N = 0x1E0E2420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncodingHelper_TypeDefinitionIndex = 514u;
#pragma pack(push, 1)
class EncodingHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::Assembly** StaticGet_i18nAssembly() noexcept {
        return reinterpret_cast<::System::Reflection::Assembly**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingHelper_TypeDefinitionIndex, 0x27C10u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_utf8EncodingWithoutMarkers() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingHelper_TypeDefinitionIndex, 0x27C18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_lockobj() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EncodingHelper_TypeDefinitionIndex, 0x27C20u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_i18nDisabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EncodingHelper_TypeDefinitionIndex, 0x8630u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0E7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UTF8Unmarked = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UTF8Unmarked { static constexpr ::std::uintptr_t rva = 0x1E0E7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UTF8Unmarked"; using Fn = Fn_get_UTF8Unmarked; };
    static ::System::Text::Encoding* get_UTF8Unmarked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGHELPER_GET_UTF8UNMARKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGHELPER_GET_UTF8UNMARKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalCodePage = ::System::String* (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_InternalCodePage { static constexpr ::std::uintptr_t rva = 0x1E0E7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCodePage"; using Fn = Fn_InternalCodePage; };
    static ::System::String* InternalCodePage(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGHELPER_INTERNALCODEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGHELPER_INTERNALCODEPAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultEncoding = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultEncoding { static constexpr ::std::uintptr_t rva = 0x1E0E52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultEncoding"; using Fn = Fn_GetDefaultEncoding; };
    static ::System::Text::Encoding* GetDefaultEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGHELPER_GETDEFAULTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGHELPER_GETDEFAULTENCODING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InvokeI18N = ::Il2CppObject* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InvokeI18N { static constexpr ::std::uintptr_t rva = 0x1E0E2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeI18N"; using Fn = Fn_InvokeI18N; };
    static ::Il2CppObject* InvokeI18N(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODINGHELPER_INVOKEI18N_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODINGHELPER_INVOKEI18N_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncodingHelper) == 0x10, "EncodingHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
