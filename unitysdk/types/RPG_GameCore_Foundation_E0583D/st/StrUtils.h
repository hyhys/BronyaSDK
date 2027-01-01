#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_STRUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE3DA40)
#define RPG_STRUTILS_GETBUILDER_OFFSET UNITYSDK_OFFSET(0x1FE3BF70)
#define RPG_STRUTILS_FORMAT_OFFSET UNITYSDK_OFFSET(0x1FE3C120)
#define RPG_STRUTILS_FORMATBYPROVIDER_OFFSET UNITYSDK_OFFSET(0x1FE3C190)
#define RPG_STRUTILS_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE3C200)
#define RPG_STRUTILS_FORMAT_OFFSET_3 UNITYSDK_OFFSET(0x1FE3C270)
#define RPG_STRUTILS_FORMAT_OFFSET_4 UNITYSDK_OFFSET(0x1FE3C2F0)
#define RPG_STRUTILS_CONCAT_OFFSET UNITYSDK_OFFSET(0x1FE3C3B0)
#define RPG_STRUTILS_CONCAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE3C400)
#define RPG_STRUTILS_CONCAT_OFFSET_3 UNITYSDK_OFFSET(0x1FE3C460)
#define RPG_STRUTILS_CONCAT_OFFSET_4 UNITYSDK_OFFSET(0x1FE3C4D0)
#define RPG_STRUTILS_CONCAT_OFFSET_5 UNITYSDK_OFFSET(0x1FE3C550)
#define RPG_STRUTILS_CONCATWITHSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1FE3C5D0)
#define RPG_STRUTILS_CONCAT_OFFSET_6 UNITYSDK_OFFSET(0x1FE3C7E0)
#define RPG_STRUTILS_CONCAT_OFFSET_7 UNITYSDK_OFFSET(0x1FE3C840)
#define RPG_STRUTILS_CONCAT_OFFSET_8 UNITYSDK_OFFSET(0x1FE3C8B0)
#define RPG_STRUTILS_CONCAT_OFFSET_9 UNITYSDK_OFFSET(0x1FE3C930)
#define RPG_STRUTILS_CONCAT_OFFSET_10 UNITYSDK_OFFSET(0x1FE3C9D0)
#define RPG_STRUTILS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE3CA70)
#define RPG_STRUTILS_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1FE3CAF0)
#define RPG_STRUTILS_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1FE3CB70)
#define RPG_STRUTILS_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x1FE3CBF0)
#define RPG_STRUTILS_TOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x1FE3CC70)
#define RPG_STRUTILS_TOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x1FE3CCD0)
#define RPG_STRUTILS_TOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x1FE3CD30)
#define RPG_STRUTILS_TOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x1FE3CD90)
#define RPG_STRUTILS_TOSTRING_OFFSET_9 UNITYSDK_OFFSET(0x1FE3CDF0)
#define RPG_STRUTILS_TOSTRING_OFFSET_10 UNITYSDK_OFFSET(0x1FE3CE60)
#define RPG_STRUTILS_INTERN_OFFSET UNITYSDK_OFFSET(0x1FE3CED0)
#define RPG_STRUTILS_INTERNSTRING_OFFSET UNITYSDK_OFFSET(0x1FE3CEE0)
#define RPG_STRUTILS_CHARATINDEXTOCACHEDSTRING_OFFSET UNITYSDK_OFFSET(0x1FE3CF00)
#define RPG_STRUTILS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1FE3D0F0)
#define RPG_STRUTILS_STARTSWITHOPT_OFFSET UNITYSDK_OFFSET(0x1FE3D130)
#define RPG_STRUTILS_ENDSWITHOPT_OFFSET UNITYSDK_OFFSET(0x1FE3D340)
#define RPG_STRUTILS_WILDCARDMATCH_OFFSET UNITYSDK_OFFSET(0x1FE3D500)
#define RPG_STRUTILS_GETSTABLEHASH_OFFSET UNITYSDK_OFFSET(0x1FE3D790)
#define RPG_STRUTILS_TRYGETSTRINGFROMSTABLEHASH_OFFSET UNITYSDK_OFFSET(0x1FE3D850)
#define RPG_STRUTILS_SUBSTRINGAFTERLAST_OFFSET UNITYSDK_OFFSET(0x1FE3D860)
#define RPG_STRUTILS_SUBSTRINGLAST_OFFSET UNITYSDK_OFFSET(0x1FE3D8B0)

namespace RPG {
namespace offsets {
struct StrUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Builder = 0x450u;
    static constexpr ::std::uint32_t kStatic_m_CharToStrDict = 0x458u;
    static constexpr ::std::uint32_t kStatic_msMainThreadId = 0x3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE3DA40u;
    static constexpr ::std::uintptr_t kRva_GetBuilder = 0x1FE3BF70u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1FE3C120u;
    static constexpr ::std::uintptr_t kRva_FormatByProvider = 0x1FE3C190u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x1FE3C200u;
    static constexpr ::std::uintptr_t kRva_Format_3 = 0x1FE3C270u;
    static constexpr ::std::uintptr_t kRva_Format_4 = 0x1FE3C2F0u;
    static constexpr ::std::uintptr_t kRva_Concat = 0x1FE3C3B0u;
    static constexpr ::std::uintptr_t kRva_Concat_2 = 0x1FE3C400u;
    static constexpr ::std::uintptr_t kRva_Concat_3 = 0x1FE3C460u;
    static constexpr ::std::uintptr_t kRva_Concat_4 = 0x1FE3C4D0u;
    static constexpr ::std::uintptr_t kRva_Concat_5 = 0x1FE3C550u;
    static constexpr ::std::uintptr_t kRva_ConcatWithSeparator = 0x1FE3C5D0u;
    static constexpr ::std::uintptr_t kRva_Concat_6 = 0x1FE3C7E0u;
    static constexpr ::std::uintptr_t kRva_Concat_7 = 0x1FE3C840u;
    static constexpr ::std::uintptr_t kRva_Concat_8 = 0x1FE3C8B0u;
    static constexpr ::std::uintptr_t kRva_Concat_9 = 0x1FE3C930u;
    static constexpr ::std::uintptr_t kRva_Concat_10 = 0x1FE3C9D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE3CA70u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1FE3CAF0u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x1FE3CB70u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x1FE3CBF0u;
    static constexpr ::std::uintptr_t kRva_ToString_5 = 0x1FE3CC70u;
    static constexpr ::std::uintptr_t kRva_ToString_6 = 0x1FE3CCD0u;
    static constexpr ::std::uintptr_t kRva_ToString_7 = 0x1FE3CD30u;
    static constexpr ::std::uintptr_t kRva_ToString_8 = 0x1FE3CD90u;
    static constexpr ::std::uintptr_t kRva_ToString_9 = 0x1FE3CDF0u;
    static constexpr ::std::uintptr_t kRva_ToString_10 = 0x1FE3CE60u;
    static constexpr ::std::uintptr_t kRva_Intern = 0x1FE3CED0u;
    static constexpr ::std::uintptr_t kRva_InternString = 0x1FE3CEE0u;
    static constexpr ::std::uintptr_t kRva_CharAtIndexToCachedString = 0x1FE3CF00u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1FE3D0F0u;
    static constexpr ::std::uintptr_t kRva_StartsWithOpt = 0x1FE3D130u;
    static constexpr ::std::uintptr_t kRva_EndsWithOpt = 0x1FE3D340u;
    static constexpr ::std::uintptr_t kRva_WildcardMatch = 0x1FE3D500u;
    static constexpr ::std::uintptr_t kRva_GetStableHash = 0x1FE3D790u;
    static constexpr ::std::uintptr_t kRva_TryGetStringFromStableHash = 0x1FE3D850u;
    static constexpr ::std::uintptr_t kRva_SubstringAfterLast = 0x1FE3D860u;
    static constexpr ::std::uintptr_t kRva_SubstringLast = 0x1FE3D8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StrUtils_TypeDefinitionIndex = 6421u;
#pragma pack(push, 1)
class StrUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_m_Builder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(StrUtils_TypeDefinitionIndex, 0x450u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Char, ::System::String*>** StaticGet_m_CharToStrDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Char, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StrUtils_TypeDefinitionIndex, 0x458u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_msMainThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(StrUtils_TypeDefinitionIndex, 0x3B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE3DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetBuilder = ::System::Text::StringBuilder* (*)(const ::MethodInfo*);
    struct Hook_GetBuilder { static constexpr ::std::uintptr_t rva = 0x1FE3BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuilder"; using Fn = Fn_GetBuilder; };
    static ::System::Text::StringBuilder* GetBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_GETBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_GETBUILDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1FE3C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatByProvider = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_FormatByProvider { static constexpr ::std::uintptr_t rva = 0x1FE3C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatByProvider"; using Fn = Fn_FormatByProvider; };
    static ::System::String* FormatByProvider(::System::String* a1, ::Il2CppObject* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_FORMATBYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_FORMATBYPROVIDER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_2 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x1FE3C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    static ::System::String* Format_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_FORMAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_FORMAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_3 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_3 { static constexpr ::std::uintptr_t rva = 0x1FE3C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_3; };
    static ::System::String* Format_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_FORMAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_FORMAT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Format_4 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Format_4 { static constexpr ::std::uintptr_t rva = 0x1FE3C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_4; };
    static ::System::String* Format_4(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_FORMAT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_FORMAT_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat { static constexpr ::std::uintptr_t rva = 0x1FE3C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat; };
    static ::System::String* Concat(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_2 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_2 { static constexpr ::std::uintptr_t rva = 0x1FE3C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_2; };
    static ::System::String* Concat_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Concat_3 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_3 { static constexpr ::std::uintptr_t rva = 0x1FE3C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_3; };
    static ::System::String* Concat_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Concat_4 = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Concat_4 { static constexpr ::std::uintptr_t rva = 0x1FE3C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_4; };
    static ::System::String* Concat_4(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Concat_5 = ::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Concat_5 { static constexpr ::std::uintptr_t rva = 0x1FE3C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_5; };
    static ::System::String* Concat_5(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConcatWithSeparator = ::System::String* (*)(::System::Char, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ConcatWithSeparator { static constexpr ::std::uintptr_t rva = 0x1FE3C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcatWithSeparator"; using Fn = Fn_ConcatWithSeparator; };
    static ::System::String* ConcatWithSeparator(::System::Char a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCATWITHSEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCATWITHSEPARATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_6 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_6 { static constexpr ::std::uintptr_t rva = 0x1FE3C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_6; };
    static ::System::String* Concat_6(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Concat_7 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_7 { static constexpr ::std::uintptr_t rva = 0x1FE3C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_7; };
    static ::System::String* Concat_7(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Concat_8 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_8 { static constexpr ::std::uintptr_t rva = 0x1FE3C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_8; };
    static ::System::String* Concat_8(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_8);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Concat_9 = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Concat_9 { static constexpr ::std::uintptr_t rva = 0x1FE3C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_9; };
    static ::System::String* Concat_9(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_9);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Concat_10 = ::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Concat_10 { static constexpr ::std::uintptr_t rva = 0x1FE3C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Concat"; using Fn = Fn_Concat_10; };
    static ::System::String* Concat_10(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONCAT_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONCAT_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE3CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::System::SByte, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1FE3CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x1FE3CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    static ::System::String* ToString_3(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x1FE3CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    static ::System::String* ToString_4(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_5 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_5 { static constexpr ::std::uintptr_t rva = 0x1FE3CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_5; };
    static ::System::String* ToString_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_6 = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToString_6 { static constexpr ::std::uintptr_t rva = 0x1FE3CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_6; };
    static ::System::String* ToString_6(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_7 = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ToString_7 { static constexpr ::std::uintptr_t rva = 0x1FE3CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_7; };
    static ::System::String* ToString_7(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_8 = ::System::String* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ToString_8 { static constexpr ::std::uintptr_t rva = 0x1FE3CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_8; };
    static ::System::String* ToString_8(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_9 = ::System::String* (*)(::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ToString_9 { static constexpr ::std::uintptr_t rva = 0x1FE3CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_9; };
    static ::System::String* ToString_9(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_9);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString_10 = ::System::String* (*)(::System::Double, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ToString_10 { static constexpr ::std::uintptr_t rva = 0x1FE3CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_10; };
    static ::System::String* ToString_10(::System::Double a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TOSTRING_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TOSTRING_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Intern = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Intern { static constexpr ::std::uintptr_t rva = 0x1FE3CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intern"; using Fn = Fn_Intern; };
    static ::System::String* Intern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_INTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_INTERN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternString = ::System::Void (*)(::System::String**, const ::MethodInfo*);
    struct Hook_InternString { static constexpr ::std::uintptr_t rva = 0x1FE3CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternString"; using Fn = Fn_InternString; };
    static ::System::Void InternString(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_INTERNSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_INTERNSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharAtIndexToCachedString = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharAtIndexToCachedString { static constexpr ::std::uintptr_t rva = 0x1FE3CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharAtIndexToCachedString"; using Fn = Fn_CharAtIndexToCachedString; };
    static ::System::String* CharAtIndexToCachedString(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CHARATINDEXTOCACHEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CHARATINDEXTOCACHEDSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1FE3D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartsWithOpt = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartsWithOpt { static constexpr ::std::uintptr_t rva = 0x1FE3D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWithOpt"; using Fn = Fn_StartsWithOpt; };
    static ::System::Boolean StartsWithOpt(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_STARTSWITHOPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_STARTSWITHOPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndsWithOpt = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EndsWithOpt { static constexpr ::std::uintptr_t rva = 0x1FE3D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWithOpt"; using Fn = Fn_EndsWithOpt; };
    static ::System::Boolean EndsWithOpt(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_ENDSWITHOPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_ENDSWITHOPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WildcardMatch = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WildcardMatch { static constexpr ::std::uintptr_t rva = 0x1FE3D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WildcardMatch"; using Fn = Fn_WildcardMatch; };
    static ::System::Boolean WildcardMatch(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_WILDCARDMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_WILDCARDMATCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStableHash = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetStableHash { static constexpr ::std::uintptr_t rva = 0x1FE3D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStableHash"; using Fn = Fn_GetStableHash; };
    static ::System::Int32 GetStableHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_GETSTABLEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_GETSTABLEHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetStringFromStableHash = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetStringFromStableHash { static constexpr ::std::uintptr_t rva = 0x1FE3D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStringFromStableHash"; using Fn = Fn_TryGetStringFromStableHash; };
    static ::System::String* TryGetStringFromStableHash(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_TRYGETSTRINGFROMSTABLEHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_TRYGETSTRINGFROMSTABLEHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SubstringAfterLast = ::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_SubstringAfterLast { static constexpr ::std::uintptr_t rva = 0x1FE3D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubstringAfterLast"; using Fn = Fn_SubstringAfterLast; };
    static ::System::String* SubstringAfterLast(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_SUBSTRINGAFTERLAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_SUBSTRINGAFTERLAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SubstringLast = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubstringLast { static constexpr ::std::uintptr_t rva = 0x1FE3D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubstringLast"; using Fn = Fn_SubstringLast; };
    static ::System::String* SubstringLast(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_STRUTILS_SUBSTRINGLAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_STRUTILS_SUBSTRINGLAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StrUtils) == 0x10, "StrUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
