#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_STYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x214CB6B0)
#define TMPRO_TMP_STYLE_GET_NORMALSTYLE_OFFSET UNITYSDK_OFFSET(0x214CB620)
#define TMPRO_TMP_STYLE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x214CB710)
#define TMPRO_TMP_STYLE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x214CB720)
#define TMPRO_TMP_STYLE_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x214CB760)
#define TMPRO_TMP_STYLE_SET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x214CB770)
#define TMPRO_TMP_STYLE_GET_STYLEOPENINGDEFINITION_OFFSET UNITYSDK_OFFSET(0x214CB780)
#define TMPRO_TMP_STYLE_GET_STYLECLOSINGDEFINITION_OFFSET UNITYSDK_OFFSET(0x214CB790)
#define TMPRO_TMP_STYLE_GET_STYLEOPENINGTAGARRAY_OFFSET UNITYSDK_OFFSET(0x214CB7A0)
#define TMPRO_TMP_STYLE_GET_STYLECLOSINGTAGARRAY_OFFSET UNITYSDK_OFFSET(0x214CB7B0)
#define TMPRO_TMP_STYLE_REFRESHSTYLE_OFFSET UNITYSDK_OFFSET(0x214CB7C0)

namespace TMPro {
namespace offsets {
struct TMP_Style_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46542u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_HashCode = 0x18u;
    static constexpr ::std::size_t kField_m_OpeningDefinition = 0x20u;
    static constexpr ::std::size_t kField_m_ClosingDefinition = 0x28u;
    static constexpr ::std::size_t kField_m_OpeningTagArray = 0x30u;
    static constexpr ::std::size_t kField_m_ClosingTagArray = 0x38u;
    static constexpr ::std::size_t kField_m_OpeningTagUnicodeArray = 0x40u;
    static constexpr ::std::size_t kField_m_ClosingTagUnicodeArray = 0x48u;
    static constexpr ::std::uint32_t kStatic_k_NormalStyle = 0x4A950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CB6B0u;
    static constexpr ::std::uintptr_t kRva_get_NormalStyle = 0x214CB620u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x214CB710u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x214CB720u;
    static constexpr ::std::uintptr_t kRva_get_hashCode = 0x214CB760u;
    static constexpr ::std::uintptr_t kRva_set_hashCode = 0x214CB770u;
    static constexpr ::std::uintptr_t kRva_get_styleOpeningDefinition = 0x214CB780u;
    static constexpr ::std::uintptr_t kRva_get_styleClosingDefinition = 0x214CB790u;
    static constexpr ::std::uintptr_t kRva_get_styleOpeningTagArray = 0x214CB7A0u;
    static constexpr ::std::uintptr_t kRva_get_styleClosingTagArray = 0x214CB7B0u;
    static constexpr ::std::uintptr_t kRva_RefreshStyle = 0x214CB7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Style_TypeDefinitionIndex = 46542u;
#pragma pack(push, 1)
class TMP_Style : public ::Il2CppObject {
public:
    ::System::String* m_Name; // 0x10
    ::System::Int32 m_HashCode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_OpeningDefinition; // 0x20
    ::System::String* m_ClosingDefinition; // 0x28
    ::Il2CppArray<::System::Int32>* m_OpeningTagArray; // 0x30
    ::Il2CppArray<::System::Int32>* m_ClosingTagArray; // 0x38
    ::Il2CppArray<::System::UInt32>* m_OpeningTagUnicodeArray; // 0x40
    ::Il2CppArray<::System::UInt32>* m_ClosingTagUnicodeArray; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Style** StaticGet_k_NormalStyle() noexcept {
        return reinterpret_cast<::TMPro::TMP_Style**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Style_TypeDefinitionIndex, 0x4A950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_NormalStyle = ::TMPro::TMP_Style* (*)(const ::MethodInfo*);
    struct Hook_get_NormalStyle { static constexpr ::std::uintptr_t rva = 0x214CB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalStyle"; using Fn = Fn_get_NormalStyle; };
    static ::TMPro::TMP_Style* get_NormalStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_NORMALSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Style* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_NORMALSTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x214CB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x214CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_hashCode { static constexpr ::std::uintptr_t rva = 0x214CB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hashCode"; using Fn = Fn_get_hashCode; };
    ::System::Int32 get_hashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_HASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_HASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hashCode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_hashCode { static constexpr ::std::uintptr_t rva = 0x214CB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hashCode"; using Fn = Fn_set_hashCode; };
    ::System::Void set_hashCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_SET_HASHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_SET_HASHCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_styleOpeningDefinition = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styleOpeningDefinition { static constexpr ::std::uintptr_t rva = 0x214CB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleOpeningDefinition"; using Fn = Fn_get_styleOpeningDefinition; };
    ::System::String* get_styleOpeningDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_STYLEOPENINGDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_STYLEOPENINGDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_styleClosingDefinition = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styleClosingDefinition { static constexpr ::std::uintptr_t rva = 0x214CB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleClosingDefinition"; using Fn = Fn_get_styleClosingDefinition; };
    ::System::String* get_styleClosingDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_STYLECLOSINGDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_STYLECLOSINGDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_styleOpeningTagArray = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styleOpeningTagArray { static constexpr ::std::uintptr_t rva = 0x214CB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleOpeningTagArray"; using Fn = Fn_get_styleOpeningTagArray; };
    ::Il2CppArray<::System::Int32>* get_styleOpeningTagArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_STYLEOPENINGTAGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_STYLEOPENINGTAGARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_styleClosingTagArray = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styleClosingTagArray { static constexpr ::std::uintptr_t rva = 0x214CB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleClosingTagArray"; using Fn = Fn_get_styleClosingTagArray; };
    ::Il2CppArray<::System::Int32>* get_styleClosingTagArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_GET_STYLECLOSINGTAGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_GET_STYLECLOSINGTAGARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshStyle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStyle { static constexpr ::std::uintptr_t rva = 0x214CB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStyle"; using Fn = Fn_RefreshStyle; };
    ::System::Void RefreshStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLE_REFRESHSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLE_REFRESHSTYLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Style) == 0x50, "TMP_Style size mismatch");
static_assert(offsetof(TMP_Style, m_Name) == 0x10, "TMP_Style.m_Name offset mismatch");
static_assert(offsetof(TMP_Style, m_HashCode) == 0x18, "TMP_Style.m_HashCode offset mismatch");
static_assert(offsetof(TMP_Style, m_OpeningDefinition) == 0x20, "TMP_Style.m_OpeningDefinition offset mismatch");
static_assert(offsetof(TMP_Style, m_ClosingDefinition) == 0x28, "TMP_Style.m_ClosingDefinition offset mismatch");
static_assert(offsetof(TMP_Style, m_OpeningTagArray) == 0x30, "TMP_Style.m_OpeningTagArray offset mismatch");
static_assert(offsetof(TMP_Style, m_ClosingTagArray) == 0x38, "TMP_Style.m_ClosingTagArray offset mismatch");
static_assert(offsetof(TMP_Style, m_OpeningTagUnicodeArray) == 0x40, "TMP_Style.m_OpeningTagUnicodeArray offset mismatch");
static_assert(offsetof(TMP_Style, m_ClosingTagUnicodeArray) == 0x48, "TMP_Style.m_ClosingTagUnicodeArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
