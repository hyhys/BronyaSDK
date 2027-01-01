#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXTPARSINGUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214EE020)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_CTOR_OFFSET UNITYSDK_OFFSET(0x214EE050)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214EE060)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x214EE090)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODECASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x214EE160)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET UNITYSDK_OFFSET(0x214EE240)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET UNITYSDK_OFFSET(0x214D9FD0)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET_2 UNITYSDK_OFFSET(0x214EE2A0)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET_2 UNITYSDK_OFFSET(0x214EE310)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_ISHIGHSURROGATE_OFFSET UNITYSDK_OFFSET(0x214EE3A0)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_ISLOWSURROGATE_OFFSET UNITYSDK_OFFSET(0x214EE3B0)
#define TMPRO_TMP_TEXTPARSINGUTILITIES_CONVERTTOUTF32_OFFSET UNITYSDK_OFFSET(0x214D70B0)

namespace TMPro {
namespace offsets {
struct TMP_TextParsingUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46569u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x4E130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214EE020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214EE050u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214EE060u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x214EE090u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeCaseSensitive = 0x214EE160u;
    static constexpr ::std::uintptr_t kRva_ToLowerASCIIFast = 0x214EE240u;
    static constexpr ::std::uintptr_t kRva_ToUpperASCIIFast = 0x214D9FD0u;
    static constexpr ::std::uintptr_t kRva_ToUpperASCIIFast_2 = 0x214EE2A0u;
    static constexpr ::std::uintptr_t kRva_ToLowerASCIIFast_2 = 0x214EE310u;
    static constexpr ::std::uintptr_t kRva_IsHighSurrogate = 0x214EE3A0u;
    static constexpr ::std::uintptr_t kRva_IsLowSurrogate = 0x214EE3B0u;
    static constexpr ::std::uintptr_t kRva_ConvertToUTF32 = 0x214D70B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_TextParsingUtilities_TypeDefinitionIndex = 46569u;
#pragma pack(push, 1)
class TMP_TextParsingUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_TextParsingUtilities** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_TextParsingUtilities**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_TextParsingUtilities_TypeDefinitionIndex, 0x4E130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214EE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214EE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::TMP_TextParsingUtilities* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214EE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::TMP_TextParsingUtilities* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextParsingUtilities* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x214EE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCodeCaseSensitive = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCodeCaseSensitive { static constexpr ::std::uintptr_t rva = 0x214EE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeCaseSensitive"; using Fn = Fn_GetHashCodeCaseSensitive; };
    static ::System::Int32 GetHashCodeCaseSensitive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODECASESENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_GETHASHCODECASESENSITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLowerASCIIFast = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToLowerASCIIFast { static constexpr ::std::uintptr_t rva = 0x214EE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerASCIIFast"; using Fn = Fn_ToLowerASCIIFast; };
    static ::System::Char ToLowerASCIIFast(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpperASCIIFast = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToUpperASCIIFast { static constexpr ::std::uintptr_t rva = 0x214D9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperASCIIFast"; using Fn = Fn_ToUpperASCIIFast; };
    static ::System::Char ToUpperASCIIFast(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpperASCIIFast_2 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToUpperASCIIFast_2 { static constexpr ::std::uintptr_t rva = 0x214EE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperASCIIFast"; using Fn = Fn_ToUpperASCIIFast_2; };
    static ::System::UInt32 ToUpperASCIIFast_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_TOUPPERASCIIFAST_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLowerASCIIFast_2 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToLowerASCIIFast_2 { static constexpr ::std::uintptr_t rva = 0x214EE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerASCIIFast"; using Fn = Fn_ToLowerASCIIFast_2; };
    static ::System::UInt32 ToLowerASCIIFast_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_TOLOWERASCIIFAST_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHighSurrogate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHighSurrogate { static constexpr ::std::uintptr_t rva = 0x214EE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighSurrogate"; using Fn = Fn_IsHighSurrogate; };
    static ::System::Boolean IsHighSurrogate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_ISHIGHSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_ISHIGHSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLowSurrogate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLowSurrogate { static constexpr ::std::uintptr_t rva = 0x214EE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLowSurrogate"; using Fn = Fn_IsLowSurrogate; };
    static ::System::Boolean IsLowSurrogate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_ISLOWSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_ISLOWSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToUTF32 = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertToUTF32 { static constexpr ::std::uintptr_t rva = 0x214D70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToUTF32"; using Fn = Fn_ConvertToUTF32; };
    static ::System::UInt32 ConvertToUTF32(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTPARSINGUTILITIES_CONVERTTOUTF32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTPARSINGUTILITIES_CONVERTTOUTF32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_TextParsingUtilities) == 0x10, "TMP_TextParsingUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
