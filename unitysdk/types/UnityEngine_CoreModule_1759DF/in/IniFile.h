#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x2156F2D0)
#define INIPARSEREX_INIFILE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x2156F2B0)
#define INIPARSEREX_INIFILE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x2156F2C0)
#define INIPARSEREX_INIFILE_PARSE_OFFSET UNITYSDK_OFFSET(0x2156F380)
#define INIPARSEREX_INIFILE_ONNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x2156EF90)
#define INIPARSEREX_INIFILE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x2156F6D0)
#define INIPARSEREX_INIFILE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2156F780)
#define INIPARSEREX_INIFILE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2156F7E0)
#define INIPARSEREX_INIFILE_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0x2156F830)
#define INIPARSEREX_INIFILE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2156F840)

namespace IniParserEx {
namespace offsets {
struct IniFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3931u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FilePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Sections_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156F2D0u;
    static constexpr ::std::uintptr_t kRva_get_FilePath = 0x2156F2B0u;
    static constexpr int kSlot_get_FilePath = 5;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x2156F2C0u;
    static constexpr int kSlot_get_Content = 8;
    static constexpr ::std::uintptr_t kRva_Parse = 0x2156F380u;
    static constexpr ::std::uintptr_t kRva_OnNextToken = 0x2156EF90u;
    static constexpr int kSlot_OnNextToken = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x2156F6D0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x2156F780u;
    static constexpr int kSlot_GetEnumerator = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x2156F7E0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 7;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0x2156F830u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2156F840u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFile_TypeDefinitionIndex = 3931u;
#pragma pack(push, 1)
class IniFile : public ::Il2CppObject {
public:
    using Section = ::IniParserEx::IniFile__Section;
    using SectionItem = ::IniParserEx::IniFile__SectionItem;
    using m_GetEnumerator_d_u_11 = ::IniParserEx::IniFile__m_GetEnumerator_d_u_11;
    ::System::String* m_FilePath_k_u_BackingField; // 0x10
    ::System::String* m_Content_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__Section*>* m_Sections_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilePath { static constexpr ::std::uintptr_t rva = 0x2156F2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FilePath"; using Fn = Fn_get_FilePath; };
    ::System::String* get_FilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_GET_FILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_GET_FILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FilePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Content = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x2156F2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::String* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Content() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Parse = ::IniParserEx::IniFile* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x2156F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::IniParserEx::IniFile* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnNextToken = ::System::Void (*)(void*, ::IniParserEx::BaseParser*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_OnNextToken { static constexpr ::std::uintptr_t rva = 0x2156EF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnNextToken"; using Fn = Fn_OnNextToken; };
    ::System::Void OnNextToken(::IniParserEx::BaseParser* a1, ::IniParserEx::Token* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_ONNEXTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::BaseParser*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_ONNEXTTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNextToken(::IniParserEx::BaseParser* a1, ::IniParserEx::Token* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_Item = ::IniParserEx::IniFile__Section* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x2156F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::IniParserEx::IniFile__Section* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__Section* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x2156F780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x2156F7E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Sections = ::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__Section*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0x2156F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__Section*>* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::IniParserEx::IniFile__Section*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2156F840u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFile) == 0x28, "IniFile size mismatch");
static_assert(offsetof(IniFile, m_FilePath_k_u_BackingField) == 0x10, "IniFile.m_FilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IniFile, m_Content_k_u_BackingField) == 0x18, "IniFile.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(IniFile, m_Sections_k_u_BackingField) == 0x20, "IniFile.m_Sections_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
