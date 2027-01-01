#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1DF370)
#define SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E200290)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GET_INVARIANT_OFFSET UNITYSDK_OFFSET(0x1E1DF2F0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1FE5A0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1FE5C0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E1FE680)
#define SYSTEM_GLOBALIZATION_TEXTINFO_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1FE690)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E1FE730)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET_2 UNITYSDK_OFFSET(0x1E1FE7C0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E1FEA20)
#define SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASEEX_OFFSET UNITYSDK_OFFSET(0x1E1FEC00)
#define SYSTEM_GLOBALIZATION_TEXTINFO_INDEXOFSTRINGORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E1FEC10)
#define SYSTEM_GLOBALIZATION_TEXTINFO_LASTINDEXOFSTRINGORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E1FED90)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x1E1FEEF0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x1E1FEF00)
#define SYSTEM_GLOBALIZATION_TEXTINFO_SETREADONLYSTATE_OFFSET UNITYSDK_OFFSET(0x1E1FEFE0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET UNITYSDK_OFFSET(0x1E1FEFF0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET_2 UNITYSDK_OFFSET(0x1E1FF6E0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERASCIIINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E1FF100)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET UNITYSDK_OFFSET(0x1E1FF870)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET_2 UNITYSDK_OFFSET(0x1E1FFEB0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERASCIIINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E1FF8C0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_ISASCII_OFFSET UNITYSDK_OFFSET(0x1E1FF040)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GET_ISASCIICASINGSAMEASINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E1FF050)
#define SYSTEM_GLOBALIZATION_TEXTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E200040)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E2000B0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E200140)
#define SYSTEM_GLOBALIZATION_TEXTINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E200190)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E2001A0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x1E1FE850)
#define SYSTEM_GLOBALIZATION_TEXTINFO_GETINVARIANTCASEINSENSITIVEHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E2001B0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E1FFF00)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E1FF730)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1E1FF8D0)
#define SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1E1FF110)
#define SYSTEM_GLOBALIZATION_TEXTINFO_INTERNALCOMPARESTRINGORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E1FEAF0)

namespace System::Globalization {
namespace offsets {
struct TextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 766u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_cultureName = 0x10u;
    static constexpr ::std::size_t kField_customCultureName = 0x18u;
    static constexpr ::std::size_t kField_m_listSeparator = 0x20u;
    static constexpr ::std::size_t kField_m_textInfoName = 0x28u;
    static constexpr ::std::size_t kField_m_cultureData = 0x30u;
    static constexpr ::std::size_t kField_m_win32LangID = 0x38u;
    static constexpr ::std::size_t kField_m_isReadOnly = 0x3Cu;
    static constexpr ::std::size_t kField_m_useUserOverride = 0x3Du;
    static constexpr ::std::size_t kField_m_IsAsciiCasingSameAsInvariant = 0x3Eu;
    static constexpr ::std::size_t kField_m_nDataItem = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_Invariant = 0x109D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1DF370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E200290u;
    static constexpr ::std::uintptr_t kRva_get_Invariant = 0x1E1DF2F0u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E1FE5A0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1FE5C0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized_2 = 0x1E1FE680u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E1FE690u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOrdinalIgnoreCase = 0x1E1FE730u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOrdinalIgnoreCase_2 = 0x1E1FE7C0u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinalIgnoreCase = 0x1E1FEA20u;
    static constexpr ::std::uintptr_t kRva_CompareOrdinalIgnoreCaseEx = 0x1E1FEC00u;
    static constexpr ::std::uintptr_t kRva_IndexOfStringOrdinalIgnoreCase = 0x1E1FEC10u;
    static constexpr ::std::uintptr_t kRva_LastIndexOfStringOrdinalIgnoreCase = 0x1E1FED90u;
    static constexpr ::std::uintptr_t kRva_get_CultureName = 0x1E1FEEF0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E1FEF00u;
    static constexpr int kSlot_Clone = 6;
    static constexpr ::std::uintptr_t kRva_SetReadOnlyState = 0x1E1FEFE0u;
    static constexpr ::std::uintptr_t kRva_ToLower = 0x1E1FEFF0u;
    static constexpr int kSlot_ToLower = 7;
    static constexpr ::std::uintptr_t kRva_ToLower_2 = 0x1E1FF6E0u;
    static constexpr int kSlot_ToLower_2 = 8;
    static constexpr ::std::uintptr_t kRva_ToLowerAsciiInvariant = 0x1E1FF100u;
    static constexpr ::std::uintptr_t kRva_ToUpper = 0x1E1FF870u;
    static constexpr int kSlot_ToUpper = 9;
    static constexpr ::std::uintptr_t kRva_ToUpper_2 = 0x1E1FFEB0u;
    static constexpr int kSlot_ToUpper_2 = 10;
    static constexpr ::std::uintptr_t kRva_ToUpperAsciiInvariant = 0x1E1FF8C0u;
    static constexpr ::std::uintptr_t kRva_IsAscii = 0x1E1FF040u;
    static constexpr ::std::uintptr_t kRva_get_IsAsciiCasingSameAsInvariant = 0x1E1FF050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E200040u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E2000B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E200140u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E200190u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 5;
    static constexpr ::std::uintptr_t kRva_GetCaseInsensitiveHashCode = 0x1E2001A0u;
    static constexpr ::std::uintptr_t kRva_GetCaseInsensitiveHashCode_2 = 0x1E1FE850u;
    static constexpr ::std::uintptr_t kRva_GetInvariantCaseInsensitiveHashCode = 0x1E2001B0u;
    static constexpr ::std::uintptr_t kRva_ToUpperInternal = 0x1E1FFF00u;
    static constexpr ::std::uintptr_t kRva_ToLowerInternal = 0x1E1FF730u;
    static constexpr ::std::uintptr_t kRva_ToUpperInternal_2 = 0x1E1FF8D0u;
    static constexpr ::std::uintptr_t kRva_ToLowerInternal_2 = 0x1E1FF110u;
    static constexpr ::std::uintptr_t kRva_InternalCompareStringOrdinalIgnoreCase = 0x1E1FEAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextInfo_TypeDefinitionIndex = 766u;
#pragma pack(push, 1)
class TextInfo : public ::Il2CppObject {
public:
    ::System::String* m_cultureName; // 0x10
    ::System::String* customCultureName; // 0x18
    ::System::String* m_listSeparator; // 0x20
    ::System::String* m_textInfoName; // 0x28
    ::System::Globalization::CultureData* m_cultureData; // 0x30
    ::System::Int32 m_win32LangID; // 0x38
    ::System::Boolean m_isReadOnly; // 0x3C
    ::System::Boolean m_useUserOverride; // 0x3D
    ::std::uint8_t m_IsAsciiCasingSameAsInvariant[0x2]; // 0x3E (opaque: System.Nullable<System.Boolean>)
    ::System::Int32 m_nDataItem; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::TextInfo** StaticGet_s_Invariant() noexcept {
        return reinterpret_cast<::System::Globalization::TextInfo**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfo_TypeDefinitionIndex, 0x109D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::CultureData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1DF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::CultureData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E200290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Invariant = ::System::Globalization::TextInfo* (*)(const ::MethodInfo*);
    struct Hook_get_Invariant { static constexpr ::std::uintptr_t rva = 0x1E1DF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Invariant"; using Fn = Fn_get_Invariant; };
    static ::System::Globalization::TextInfo* get_Invariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GET_INVARIANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TextInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GET_INVARIANT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E1FE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1FE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserialized_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized_2 { static constexpr ::std::uintptr_t rva = 0x1E1FE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized_2; };
    ::System::Void OnDeserialized_2(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_ONDESERIALIZED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E1FE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCodeOrdinalIgnoreCase = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCodeOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E1FE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOrdinalIgnoreCase"; using Fn = Fn_GetHashCodeOrdinalIgnoreCase; };
    static ::System::Int32 GetHashCodeOrdinalIgnoreCase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCodeOrdinalIgnoreCase_2 = ::System::Int32 (*)(::System::String*, ::System::Boolean, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetHashCodeOrdinalIgnoreCase_2 { static constexpr ::std::uintptr_t rva = 0x1E1FE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOrdinalIgnoreCase"; using Fn = Fn_GetHashCodeOrdinalIgnoreCase_2; };
    static ::System::Int32 GetHashCodeOrdinalIgnoreCase_2(::System::String* a1, ::System::Boolean a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Boolean, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODEORDINALIGNORECASE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareOrdinalIgnoreCase = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E1FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinalIgnoreCase"; using Fn = Fn_CompareOrdinalIgnoreCase; };
    static ::System::Int32 CompareOrdinalIgnoreCase(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareOrdinalIgnoreCaseEx = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareOrdinalIgnoreCaseEx { static constexpr ::std::uintptr_t rva = 0x1E1FEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinalIgnoreCaseEx"; using Fn = Fn_CompareOrdinalIgnoreCaseEx; };
    static ::System::Int32 CompareOrdinalIgnoreCaseEx(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_COMPAREORDINALIGNORECASEEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IndexOfStringOrdinalIgnoreCase = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfStringOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E1FEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfStringOrdinalIgnoreCase"; using Fn = Fn_IndexOfStringOrdinalIgnoreCase; };
    static ::System::Int32 IndexOfStringOrdinalIgnoreCase(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_INDEXOFSTRINGORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_INDEXOFSTRINGORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LastIndexOfStringOrdinalIgnoreCase = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastIndexOfStringOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E1FED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastIndexOfStringOrdinalIgnoreCase"; using Fn = Fn_LastIndexOfStringOrdinalIgnoreCase; };
    static ::System::Int32 LastIndexOfStringOrdinalIgnoreCase(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_LASTINDEXOFSTRINGORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_LASTINDEXOFSTRINGORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CultureName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CultureName { static constexpr ::std::uintptr_t rva = 0x1E1FEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CultureName"; using Fn = Fn_get_CultureName; };
    ::System::String* get_CultureName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GET_CULTURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GET_CULTURENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E1FEF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetReadOnlyState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReadOnlyState { static constexpr ::std::uintptr_t rva = 0x1E1FEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadOnlyState"; using Fn = Fn_SetReadOnlyState; };
    ::System::Void SetReadOnlyState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_SETREADONLYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_SETREADONLYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToLower = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ToLower { static constexpr ::std::uintptr_t rva = 0x1E1FEFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower; };
    ::System::Char ToLower(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_ToLower(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ToLower_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToLower_2 { static constexpr ::std::uintptr_t rva = 0x1E1FF6E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToLower"; using Fn = Fn_ToLower_2; };
    ::System::String* ToLower_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToLower_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToLowerAsciiInvariant = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToLowerAsciiInvariant { static constexpr ::std::uintptr_t rva = 0x1E1FF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerAsciiInvariant"; using Fn = Fn_ToLowerAsciiInvariant; };
    static ::System::Char ToLowerAsciiInvariant(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERASCIIINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERASCIIINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpper = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ToUpper { static constexpr ::std::uintptr_t rva = 0x1E1FF870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper; };
    ::System::Char ToUpper(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_ToUpper(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToUpper_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToUpper_2 { static constexpr ::std::uintptr_t rva = 0x1E1FFEB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ToUpper"; using Fn = Fn_ToUpper_2; };
    ::System::String* ToUpper_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToUpper_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ToUpperAsciiInvariant = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToUpperAsciiInvariant { static constexpr ::std::uintptr_t rva = 0x1E1FF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperAsciiInvariant"; using Fn = Fn_ToUpperAsciiInvariant; };
    static ::System::Char ToUpperAsciiInvariant(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERASCIIINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERASCIIINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAscii = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsAscii { static constexpr ::std::uintptr_t rva = 0x1E1FF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAscii"; using Fn = Fn_IsAscii; };
    static ::System::Boolean IsAscii(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_ISASCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_ISASCII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsAsciiCasingSameAsInvariant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAsciiCasingSameAsInvariant { static constexpr ::std::uintptr_t rva = 0x1E1FF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAsciiCasingSameAsInvariant"; using Fn = Fn_get_IsAsciiCasingSameAsInvariant; };
    ::System::Boolean get_IsAsciiCasingSameAsInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GET_ISASCIICASINGSAMEASINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GET_ISASCIICASINGSAMEASINVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E200040u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E2000B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E200140u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E200190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetCaseInsensitiveHashCode = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCaseInsensitiveHashCode { static constexpr ::std::uintptr_t rva = 0x1E2001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaseInsensitiveHashCode"; using Fn = Fn_GetCaseInsensitiveHashCode; };
    ::System::Int32 GetCaseInsensitiveHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaseInsensitiveHashCode_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::Boolean, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetCaseInsensitiveHashCode_2 { static constexpr ::std::uintptr_t rva = 0x1E1FE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaseInsensitiveHashCode"; using Fn = Fn_GetCaseInsensitiveHashCode_2; };
    ::System::Int32 GetCaseInsensitiveHashCode_2(::System::String* a1, ::System::Boolean a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Boolean, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETCASEINSENSITIVEHASHCODE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInvariantCaseInsensitiveHashCode = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInvariantCaseInsensitiveHashCode { static constexpr ::std::uintptr_t rva = 0x1E2001B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvariantCaseInsensitiveHashCode"; using Fn = Fn_GetInvariantCaseInsensitiveHashCode; };
    ::System::Int32 GetInvariantCaseInsensitiveHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_GETINVARIANTCASEINSENSITIVEHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_GETINVARIANTCASEINSENSITIVEHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUpperInternal = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToUpperInternal { static constexpr ::std::uintptr_t rva = 0x1E1FFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperInternal"; using Fn = Fn_ToUpperInternal; };
    ::System::String* ToUpperInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToLowerInternal = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToLowerInternal { static constexpr ::std::uintptr_t rva = 0x1E1FF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerInternal"; using Fn = Fn_ToLowerInternal; };
    ::System::String* ToLowerInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUpperInternal_2 = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ToUpperInternal_2 { static constexpr ::std::uintptr_t rva = 0x1E1FF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperInternal"; using Fn = Fn_ToUpperInternal_2; };
    ::System::Char ToUpperInternal_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOUPPERINTERNAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToLowerInternal_2 = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ToLowerInternal_2 { static constexpr ::std::uintptr_t rva = 0x1E1FF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerInternal"; using Fn = Fn_ToLowerInternal_2; };
    ::System::Char ToLowerInternal_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_TOLOWERINTERNAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalCompareStringOrdinalIgnoreCase = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalCompareStringOrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E1FEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCompareStringOrdinalIgnoreCase"; using Fn = Fn_InternalCompareStringOrdinalIgnoreCase; };
    static ::System::Int32 InternalCompareStringOrdinalIgnoreCase(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFO_INTERNALCOMPARESTRINGORDINALIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFO_INTERNALCOMPARESTRINGORDINALIGNORECASE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextInfo) == 0x48, "TextInfo size mismatch");
static_assert(offsetof(TextInfo, m_cultureName) == 0x10, "TextInfo.m_cultureName offset mismatch");
static_assert(offsetof(TextInfo, customCultureName) == 0x18, "TextInfo.customCultureName offset mismatch");
static_assert(offsetof(TextInfo, m_listSeparator) == 0x20, "TextInfo.m_listSeparator offset mismatch");
static_assert(offsetof(TextInfo, m_textInfoName) == 0x28, "TextInfo.m_textInfoName offset mismatch");
static_assert(offsetof(TextInfo, m_cultureData) == 0x30, "TextInfo.m_cultureData offset mismatch");
static_assert(offsetof(TextInfo, m_win32LangID) == 0x38, "TextInfo.m_win32LangID offset mismatch");
static_assert(offsetof(TextInfo, m_isReadOnly) == 0x3C, "TextInfo.m_isReadOnly offset mismatch");
static_assert(offsetof(TextInfo, m_useUserOverride) == 0x3D, "TextInfo.m_useUserOverride offset mismatch");
static_assert(offsetof(TextInfo, m_IsAsciiCasingSameAsInvariant) == 0x3E, "TextInfo.m_IsAsciiCasingSameAsInvariant offset mismatch");
static_assert(offsetof(TextInfo, m_nDataItem) == 0x40, "TextInfo.m_nDataItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
