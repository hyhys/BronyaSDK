#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D84B0)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET UNITYSDK_OFFSET(0x1E1D7950)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET_2 UNITYSDK_OFFSET(0x1E1D7AB0)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E1D7C00)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D7ED0)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETNUMERICVALUE_OFFSET UNITYSDK_OFFSET(0x1E1D7F90)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET UNITYSDK_OFFSET(0x1E1D8040)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D8070)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET UNITYSDK_OFFSET(0x1E1D7F40)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET_2 UNITYSDK_OFFSET(0x1E1D7C70)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET UNITYSDK_OFFSET(0x1E1D8260)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETCATEGORYVALUE_OFFSET UNITYSDK_OFFSET(0x1E1D8320)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_2 UNITYSDK_OFFSET(0x1E1D8290)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_3 UNITYSDK_OFFSET(0x1E1D83E0)
#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISCOMBININGCATEGORY_OFFSET UNITYSDK_OFFSET(0x1E1D8470)

namespace System::Globalization {
namespace offsets {
struct CharUnicodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_pCategoryLevel1Index = 0xEBD0u;
    static constexpr ::std::uint32_t kStatic_s_pNumericValues = 0xEBD8u;
    static constexpr ::std::uint32_t kStatic_s_pDigitValues = 0xEBE0u;
    static constexpr ::std::uint32_t kStatic_s_pCategoriesValue = 0xEBE8u;
    static constexpr ::std::uint32_t kStatic_s_pNumericLevel1Index = 0xEBF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D84B0u;
    static constexpr ::std::uintptr_t kRva_InternalConvertToUtf32 = 0x1E1D7950u;
    static constexpr ::std::uintptr_t kRva_InternalConvertToUtf32_2 = 0x1E1D7AB0u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpace = 0x1E1D7C00u;
    static constexpr ::std::uintptr_t kRva_IsWhiteSpace_2 = 0x1E1D7ED0u;
    static constexpr ::std::uintptr_t kRva_InternalGetNumericValue = 0x1E1D7F90u;
    static constexpr ::std::uintptr_t kRva_GetNumericValue = 0x1E1D8040u;
    static constexpr ::std::uintptr_t kRva_GetNumericValue_2 = 0x1E1D8070u;
    static constexpr ::std::uintptr_t kRva_GetUnicodeCategory = 0x1E1D7F40u;
    static constexpr ::std::uintptr_t kRva_GetUnicodeCategory_2 = 0x1E1D7C70u;
    static constexpr ::std::uintptr_t kRva_InternalGetUnicodeCategory = 0x1E1D8260u;
    static constexpr ::std::uintptr_t kRva_InternalGetCategoryValue = 0x1E1D8320u;
    static constexpr ::std::uintptr_t kRva_InternalGetUnicodeCategory_2 = 0x1E1D8290u;
    static constexpr ::std::uintptr_t kRva_InternalGetUnicodeCategory_3 = 0x1E1D83E0u;
    static constexpr ::std::uintptr_t kRva_IsCombiningCategory = 0x1E1D8470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharUnicodeInfo_TypeDefinitionIndex = 732u;
#pragma pack(push, 1)
class CharUnicodeInfo : public ::Il2CppObject {
public:
    using Debug = ::System::Globalization::CharUnicodeInfo__Debug;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt16>** StaticGet_s_pCategoryLevel1Index() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(CharUnicodeInfo_TypeDefinitionIndex, 0xEBD0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_pNumericValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(CharUnicodeInfo_TypeDefinitionIndex, 0xEBD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt16>** StaticGet_s_pDigitValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(CharUnicodeInfo_TypeDefinitionIndex, 0xEBE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_pCategoriesValue() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(CharUnicodeInfo_TypeDefinitionIndex, 0xEBE8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt16>** StaticGet_s_pNumericLevel1Index() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(CharUnicodeInfo_TypeDefinitionIndex, 0xEBF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalConvertToUtf32 = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalConvertToUtf32 { static constexpr ::std::uintptr_t rva = 0x1E1D7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalConvertToUtf32"; using Fn = Fn_InternalConvertToUtf32; };
    static ::System::Int32 InternalConvertToUtf32(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalConvertToUtf32_2 = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InternalConvertToUtf32_2 { static constexpr ::std::uintptr_t rva = 0x1E1D7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalConvertToUtf32"; using Fn = Fn_InternalConvertToUtf32_2; };
    static ::System::Int32 InternalConvertToUtf32_2(::System::String* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALCONVERTTOUTF32_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsWhiteSpace = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsWhiteSpace { static constexpr ::std::uintptr_t rva = 0x1E1D7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpace"; using Fn = Fn_IsWhiteSpace; };
    static ::System::Boolean IsWhiteSpace(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsWhiteSpace_2 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhiteSpace_2 { static constexpr ::std::uintptr_t rva = 0x1E1D7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteSpace"; using Fn = Fn_IsWhiteSpace_2; };
    static ::System::Boolean IsWhiteSpace_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISWHITESPACE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetNumericValue = ::System::Double (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetNumericValue { static constexpr ::std::uintptr_t rva = 0x1E1D7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetNumericValue"; using Fn = Fn_InternalGetNumericValue; };
    static ::System::Double InternalGetNumericValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETNUMERICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETNUMERICVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumericValue = ::System::Double (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetNumericValue { static constexpr ::std::uintptr_t rva = 0x1E1D8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumericValue"; using Fn = Fn_GetNumericValue; };
    static ::System::Double GetNumericValue(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumericValue_2 = ::System::Double (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumericValue_2 { static constexpr ::std::uintptr_t rva = 0x1E1D8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumericValue"; using Fn = Fn_GetNumericValue_2; };
    static ::System::Double GetNumericValue_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETNUMERICVALUE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnicodeCategory = ::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*);
    struct Hook_GetUnicodeCategory { static constexpr ::std::uintptr_t rva = 0x1E1D7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicodeCategory"; using Fn = Fn_GetUnicodeCategory; };
    static ::System::Globalization::UnicodeCategory GetUnicodeCategory(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnicodeCategory_2 = ::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnicodeCategory_2 { static constexpr ::std::uintptr_t rva = 0x1E1D7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnicodeCategory"; using Fn = Fn_GetUnicodeCategory_2; };
    static ::System::Globalization::UnicodeCategory GetUnicodeCategory_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_GETUNICODECATEGORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalGetUnicodeCategory = ::System::Globalization::UnicodeCategory (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetUnicodeCategory { static constexpr ::std::uintptr_t rva = 0x1E1D8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetUnicodeCategory"; using Fn = Fn_InternalGetUnicodeCategory; };
    static ::System::Globalization::UnicodeCategory InternalGetUnicodeCategory(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetCategoryValue = ::System::Byte (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetCategoryValue { static constexpr ::std::uintptr_t rva = 0x1E1D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetCategoryValue"; using Fn = Fn_InternalGetCategoryValue; };
    static ::System::Byte InternalGetCategoryValue(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETCATEGORYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETCATEGORYVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalGetUnicodeCategory_2 = ::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetUnicodeCategory_2 { static constexpr ::std::uintptr_t rva = 0x1E1D8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetUnicodeCategory"; using Fn = Fn_InternalGetUnicodeCategory_2; };
    static ::System::Globalization::UnicodeCategory InternalGetUnicodeCategory_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalGetUnicodeCategory_3 = ::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InternalGetUnicodeCategory_3 { static constexpr ::std::uintptr_t rva = 0x1E1D83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetUnicodeCategory"; using Fn = Fn_InternalGetUnicodeCategory_3; };
    static ::System::Globalization::UnicodeCategory InternalGetUnicodeCategory_3(::System::String* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::UnicodeCategory (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_INTERNALGETUNICODECATEGORY_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsCombiningCategory = ::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*);
    struct Hook_IsCombiningCategory { static constexpr ::std::uintptr_t rva = 0x1E1D8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCombiningCategory"; using Fn = Fn_IsCombiningCategory; };
    static ::System::Boolean IsCombiningCategory(::System::Globalization::UnicodeCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISCOMBININGCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::UnicodeCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_ISCOMBININGCATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharUnicodeInfo) == 0x10, "CharUnicodeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
