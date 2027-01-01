#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E01E440)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETTAILORINGINFO_OFFSET UNITYSDK_OFFSET(0x1E01D3B0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_BUILDTAILORINGTABLES_OFFSET UNITYSDK_OFFSET(0x1E01D410)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_SETCJKREFERENCES_OFFSET UNITYSDK_OFFSET(0x1E01DBA0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1E01DD00)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL1_OFFSET UNITYSDK_OFFSET(0x1E01DD80)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL2_OFFSET UNITYSDK_OFFSET(0x1E01DE00)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL3_OFFSET UNITYSDK_OFFSET(0x1E01DE80)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLE_OFFSET UNITYSDK_OFFSET(0x1E01DF00)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLENONSPACING_OFFSET UNITYSDK_OFFSET(0x1E01E040)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOKANATYPEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x1E01E0E0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOWIDTHCOMPAT_OFFSET UNITYSDK_OFFSET(0x1E01E0F0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_HASSPECIALWEIGHT_OFFSET UNITYSDK_OFFSET(0x1E01E260)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHALFWIDTHKANA_OFFSET UNITYSDK_OFFSET(0x1E01E2C0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHIRAGANA_OFFSET UNITYSDK_OFFSET(0x1E01E2D0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISJAPANESESMALLLETTER_OFFSET UNITYSDK_OFFSET(0x1E01E2E0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x1E01E3A0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETRESOURCE_OFFSET UNITYSDK_OFFSET(0x1E01E3B0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_UINT32FROMBYTEPTR_OFFSET UNITYSDK_OFFSET(0x1E01E410)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJK_OFFSET UNITYSDK_OFFSET(0x1E01E7D0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJKCORE_OFFSET UNITYSDK_OFFSET(0x1E01E8E0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct MSCompatUnicodeTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_forLock = 0x2810u;
    static constexpr ::std::uint32_t kStatic_tailoringArr = 0x2818u;
    static constexpr ::std::uint32_t kStatic_tailoringInfos = 0x2820u;
    static constexpr ::std::uint32_t kStatic_level2 = 0x2630u;
    static constexpr ::std::uint32_t kStatic_ignorableFlags = 0x2638u;
    static constexpr ::std::uint32_t kStatic_cjkKOlv1 = 0x2640u;
    static constexpr ::std::uint32_t kStatic_cjkJAcategory = 0x2648u;
    static constexpr ::std::uint32_t kStatic_cjkCHSlv1 = 0x2650u;
    static constexpr ::std::uint32_t kStatic_cjkKOlv2 = 0x2658u;
    static constexpr ::std::uint32_t kStatic_categories = 0x2660u;
    static constexpr ::std::uint32_t kStatic_cjkKOcategory = 0x2668u;
    static constexpr ::std::uint32_t kStatic_level3 = 0x2670u;
    static constexpr ::std::uint32_t kStatic_level1 = 0x2678u;
    static constexpr ::std::uint32_t kStatic_cjkCHTlv1 = 0x2680u;
    static constexpr ::std::uint32_t kStatic_cjkJAlv1 = 0x2688u;
    static constexpr ::std::uint32_t kStatic_cjkCHScategory = 0x2690u;
    static constexpr ::std::uint32_t kStatic_MaxExpansionLength = 0x2698u;
    static constexpr ::std::uint32_t kStatic_isReady = 0x269Cu;
    static constexpr ::std::uint32_t kStatic_cjkCHTcategory = 0x26A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E01E440u;
    static constexpr ::std::uintptr_t kRva_GetTailoringInfo = 0x1E01D3B0u;
    static constexpr ::std::uintptr_t kRva_BuildTailoringTables = 0x1E01D410u;
    static constexpr ::std::uintptr_t kRva_SetCJKReferences = 0x1E01DBA0u;
    static constexpr ::std::uintptr_t kRva_Category = 0x1E01DD00u;
    static constexpr ::std::uintptr_t kRva_Level1 = 0x1E01DD80u;
    static constexpr ::std::uintptr_t kRva_Level2 = 0x1E01DE00u;
    static constexpr ::std::uintptr_t kRva_Level3 = 0x1E01DE80u;
    static constexpr ::std::uintptr_t kRva_IsIgnorable = 0x1E01DF00u;
    static constexpr ::std::uintptr_t kRva_IsIgnorableNonSpacing = 0x1E01E040u;
    static constexpr ::std::uintptr_t kRva_ToKanaTypeInsensitive = 0x1E01E0E0u;
    static constexpr ::std::uintptr_t kRva_ToWidthCompat = 0x1E01E0F0u;
    static constexpr ::std::uintptr_t kRva_HasSpecialWeight = 0x1E01E260u;
    static constexpr ::std::uintptr_t kRva_IsHalfWidthKana = 0x1E01E2C0u;
    static constexpr ::std::uintptr_t kRva_IsHiragana = 0x1E01E2D0u;
    static constexpr ::std::uintptr_t kRva_IsJapaneseSmallLetter = 0x1E01E2E0u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0x1E01E3A0u;
    static constexpr ::std::uintptr_t kRva_GetResource = 0x1E01E3B0u;
    static constexpr ::std::uintptr_t kRva_UInt32FromBytePtr = 0x1E01E410u;
    static constexpr ::std::uintptr_t kRva_FillCJK = 0x1E01E7D0u;
    static constexpr ::std::uintptr_t kRva_FillCJKCore = 0x1E01E8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MSCompatUnicodeTable_TypeDefinitionIndex = 35u;
#pragma pack(push, 1)
class MSCompatUnicodeTable : public ::Il2CppObject {
public:
    using u_u_c = ::Mono::Globalization::Unicode::MSCompatUnicodeTable__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_forLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2810u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_tailoringArr() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2818u));
    }
    [[nodiscard]] static ::Il2CppArray<::Mono::Globalization::Unicode::TailoringInfo*>** StaticGet_tailoringInfos() noexcept {
        return reinterpret_cast<::Il2CppArray<::Mono::Globalization::Unicode::TailoringInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2820u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_level2() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2630u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_ignorableFlags() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2638u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkKOlv1() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2640u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkJAcategory() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2648u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkCHSlv1() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2650u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkKOlv2() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2658u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_categories() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2660u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkKOcategory() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2668u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_level3() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2670u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_level1() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2678u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkCHTlv1() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2680u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkJAlv1() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2688u));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkCHScategory() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2690u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxExpansionLength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x2698u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isReady() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x269Cu));
    }
    [[nodiscard]] static ::System::Byte** StaticGet_cjkCHTcategory() noexcept {
        return reinterpret_cast<::System::Byte**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable_TypeDefinitionIndex, 0x26A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E01E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTailoringInfo = ::Mono::Globalization::Unicode::TailoringInfo* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTailoringInfo { static constexpr ::std::uintptr_t rva = 0x1E01D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTailoringInfo"; using Fn = Fn_GetTailoringInfo; };
    static ::Mono::Globalization::Unicode::TailoringInfo* GetTailoringInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETTAILORINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Globalization::Unicode::TailoringInfo* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETTAILORINGINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildTailoringTables = ::System::Void (*)(::System::Globalization::CultureInfo*, ::Mono::Globalization::Unicode::TailoringInfo*, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>**, ::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>**, const ::MethodInfo*);
    struct Hook_BuildTailoringTables { static constexpr ::std::uintptr_t rva = 0x1E01D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildTailoringTables"; using Fn = Fn_BuildTailoringTables; };
    static ::System::Void BuildTailoringTables(::System::Globalization::CultureInfo* a1, ::Mono::Globalization::Unicode::TailoringInfo* a2, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>** a3, ::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_BUILDTAILORINGTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Globalization::CultureInfo*, ::Mono::Globalization::Unicode::TailoringInfo*, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>**, ::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_BUILDTAILORINGTABLES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCJKReferences = ::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*);
    struct Hook_SetCJKReferences { static constexpr ::std::uintptr_t rva = 0x1E01DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCJKReferences"; using Fn = Fn_SetCJKReferences; };
    static ::System::Void SetCJKReferences(::System::String* a1, ::Mono::Globalization::Unicode::CodePointIndexer** a2, ::System::Byte** a3, ::System::Byte** a4, ::Mono::Globalization::Unicode::CodePointIndexer** a5, ::System::Byte** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_SETCJKREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_SETCJKREFERENCES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Category = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Category { static constexpr ::std::uintptr_t rva = 0x1E01DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Category"; using Fn = Fn_Category; };
    static ::System::Byte Category(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Level1 = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Level1 { static constexpr ::std::uintptr_t rva = 0x1E01DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Level1"; using Fn = Fn_Level1; };
    static ::System::Byte Level1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Level2 = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Level2 { static constexpr ::std::uintptr_t rva = 0x1E01DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Level2"; using Fn = Fn_Level2; };
    static ::System::Byte Level2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Level3 = ::System::Byte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Level3 { static constexpr ::std::uintptr_t rva = 0x1E01DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Level3"; using Fn = Fn_Level3; };
    static ::System::Byte Level3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIgnorable = ::System::Boolean (*)(::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_IsIgnorable { static constexpr ::std::uintptr_t rva = 0x1E01DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnorable"; using Fn = Fn_IsIgnorable; };
    static ::System::Boolean IsIgnorable(::System::Int32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsIgnorableNonSpacing = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsIgnorableNonSpacing { static constexpr ::std::uintptr_t rva = 0x1E01E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnorableNonSpacing"; using Fn = Fn_IsIgnorableNonSpacing; };
    static ::System::Boolean IsIgnorableNonSpacing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLENONSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLENONSPACING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToKanaTypeInsensitive = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToKanaTypeInsensitive { static constexpr ::std::uintptr_t rva = 0x1E01E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToKanaTypeInsensitive"; using Fn = Fn_ToKanaTypeInsensitive; };
    static ::System::Int32 ToKanaTypeInsensitive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOKANATYPEINSENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOKANATYPEINSENSITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToWidthCompat = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToWidthCompat { static constexpr ::std::uintptr_t rva = 0x1E01E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToWidthCompat"; using Fn = Fn_ToWidthCompat; };
    static ::System::Int32 ToWidthCompat(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOWIDTHCOMPAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOWIDTHCOMPAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasSpecialWeight = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HasSpecialWeight { static constexpr ::std::uintptr_t rva = 0x1E01E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpecialWeight"; using Fn = Fn_HasSpecialWeight; };
    static ::System::Boolean HasSpecialWeight(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_HASSPECIALWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_HASSPECIALWEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHalfWidthKana = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHalfWidthKana { static constexpr ::std::uintptr_t rva = 0x1E01E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHalfWidthKana"; using Fn = Fn_IsHalfWidthKana; };
    static ::System::Boolean IsHalfWidthKana(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHALFWIDTHKANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHALFWIDTHKANA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHiragana = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHiragana { static constexpr ::std::uintptr_t rva = 0x1E01E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHiragana"; using Fn = Fn_IsHiragana; };
    static ::System::Boolean IsHiragana(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHIRAGANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHIRAGANA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsJapaneseSmallLetter = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsJapaneseSmallLetter { static constexpr ::std::uintptr_t rva = 0x1E01E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsJapaneseSmallLetter"; using Fn = Fn_IsJapaneseSmallLetter; };
    static ::System::Boolean IsJapaneseSmallLetter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISJAPANESESMALLLETTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISJAPANESESMALLLETTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0x1E01E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    static ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GET_ISREADY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResource = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResource { static constexpr ::std::uintptr_t rva = 0x1E01E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResource"; using Fn = Fn_GetResource; };
    static ::System::IntPtr GetResource(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETRESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETRESOURCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UInt32FromBytePtr = ::System::UInt32 (*)(::System::Byte*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UInt32FromBytePtr { static constexpr ::std::uintptr_t rva = 0x1E01E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UInt32FromBytePtr"; using Fn = Fn_UInt32FromBytePtr; };
    static ::System::UInt32 UInt32FromBytePtr(::System::Byte* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_UINT32FROMBYTEPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Byte*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_UINT32FROMBYTEPTR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FillCJK = ::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*);
    struct Hook_FillCJK { static constexpr ::std::uintptr_t rva = 0x1E01E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillCJK"; using Fn = Fn_FillCJK; };
    static ::System::Void FillCJK(::System::String* a1, ::Mono::Globalization::Unicode::CodePointIndexer** a2, ::System::Byte** a3, ::System::Byte** a4, ::Mono::Globalization::Unicode::CodePointIndexer** a5, ::System::Byte** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FillCJKCore = ::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*);
    struct Hook_FillCJKCore { static constexpr ::std::uintptr_t rva = 0x1E01E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillCJKCore"; using Fn = Fn_FillCJKCore; };
    static ::System::Void FillCJKCore(::System::String* a1, ::Mono::Globalization::Unicode::CodePointIndexer** a2, ::System::Byte** a3, ::System::Byte** a4, ::Mono::Globalization::Unicode::CodePointIndexer** a5, ::System::Byte** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJKCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, ::System::Byte**, ::Mono::Globalization::Unicode::CodePointIndexer**, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJKCORE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MSCompatUnicodeTable) == 0x10, "MSCompatUnicodeTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
