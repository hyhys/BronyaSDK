#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D812B20)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D812CD0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D82F230)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1D82F1B0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1D82F1C0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1D82F1D0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET UNITYSDK_OFFSET(0x1D82F1E0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D82F1F0)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET UNITYSDK_OFFSET(0x1D82F200)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1D82F210)
#define GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET UNITYSDK_OFFSET(0x1D82F220)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct GeneratedClrTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5563u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyNames_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NestedTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Parser_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ClrType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OneofNames_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Extensions_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_NestedEnums_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_EmptyExtensions = 0x199C0u;
    static constexpr ::std::uint32_t kStatic_EmptyNames = 0x199C8u;
    static constexpr ::std::uint32_t kStatic_EmptyCodeInfo = 0x199D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D812B20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D812CD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D82F230u;
    static constexpr ::std::uintptr_t kRva_get_ClrType = 0x1D82F1B0u;
    static constexpr ::std::uintptr_t kRva_set_ClrType = 0x1D82F1C0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1D82F1D0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNames = 0x1D82F1E0u;
    static constexpr ::std::uintptr_t kRva_get_Extensions = 0x1D82F1F0u;
    static constexpr ::std::uintptr_t kRva_get_OneofNames = 0x1D82F200u;
    static constexpr ::std::uintptr_t kRva_get_NestedTypes = 0x1D82F210u;
    static constexpr ::std::uintptr_t kRva_get_NestedEnums = 0x1D82F220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedClrTypeInfo_TypeDefinitionIndex = 5563u;
#pragma pack(push, 1)
class GeneratedClrTypeInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_PropertyNames_k_u_BackingField; // 0x10
    ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* m_NestedTypes_k_u_BackingField; // 0x18
    ::Google::Protobuf::MessageParser* m_Parser_k_u_BackingField; // 0x20
    ::System::Type* m_ClrType_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::String*>* m_OneofNames_k_u_BackingField; // 0x30
    ::Il2CppArray<::Google::Protobuf::Extension*>* m_Extensions_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::Type*>* m_NestedEnums_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Google::Protobuf::Extension*>** StaticGet_EmptyExtensions() noexcept {
        return reinterpret_cast<::Il2CppArray<::Google::Protobuf::Extension*>**>(::Il2CppClass::GetStaticFieldFromIndex(GeneratedClrTypeInfo_TypeDefinitionIndex, 0x199C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EmptyNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GeneratedClrTypeInfo_TypeDefinitionIndex, 0x199C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>** StaticGet_EmptyCodeInfo() noexcept {
        return reinterpret_cast<::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(GeneratedClrTypeInfo_TypeDefinitionIndex, 0x199D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Google::Protobuf::MessageParser*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D812B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Google::Protobuf::MessageParser* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::Google::Protobuf::Extension*>* a6, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Google::Protobuf::MessageParser*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D812CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Type*>* a1, ::Il2CppArray<::Google::Protobuf::Extension*>* a2, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D82F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ClrType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClrType { static constexpr ::std::uintptr_t rva = 0x1D82F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClrType"; using Fn = Fn_get_ClrType; };
    ::System::Type* get_ClrType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClrType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_ClrType { static constexpr ::std::uintptr_t rva = 0x1D82F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClrType"; using Fn = Fn_set_ClrType; };
    ::System::Void set_ClrType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Parser = ::Google::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1D82F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    ::Google::Protobuf::MessageParser* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNames { static constexpr ::std::uintptr_t rva = 0x1D82F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNames"; using Fn = Fn_get_PropertyNames; };
    ::Il2CppArray<::System::String*>* get_PropertyNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extensions = ::Il2CppArray<::Google::Protobuf::Extension*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extensions { static constexpr ::std::uintptr_t rva = 0x1D82F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extensions"; using Fn = Fn_get_Extensions; };
    ::Il2CppArray<::Google::Protobuf::Extension*>* get_Extensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_EXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Google::Protobuf::Extension*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_EXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OneofNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneofNames { static constexpr ::std::uintptr_t rva = 0x1D82F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneofNames"; using Fn = Fn_get_OneofNames; };
    ::Il2CppArray<::System::String*>* get_OneofNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedTypes = ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedTypes { static constexpr ::std::uintptr_t rva = 0x1D82F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedTypes"; using Fn = Fn_get_NestedTypes; };
    ::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* get_NestedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Google::Protobuf::Reflection::GeneratedClrTypeInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedEnums = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedEnums { static constexpr ::std::uintptr_t rva = 0x1D82F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedEnums"; using Fn = Fn_get_NestedEnums; };
    ::Il2CppArray<::System::Type*>* get_NestedEnums(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedClrTypeInfo) == 0x48, "GeneratedClrTypeInfo size mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_PropertyNames_k_u_BackingField) == 0x10, "GeneratedClrTypeInfo.m_PropertyNames_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_NestedTypes_k_u_BackingField) == 0x18, "GeneratedClrTypeInfo.m_NestedTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_Parser_k_u_BackingField) == 0x20, "GeneratedClrTypeInfo.m_Parser_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_ClrType_k_u_BackingField) == 0x28, "GeneratedClrTypeInfo.m_ClrType_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_OneofNames_k_u_BackingField) == 0x30, "GeneratedClrTypeInfo.m_OneofNames_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_Extensions_k_u_BackingField) == 0x38, "GeneratedClrTypeInfo.m_Extensions_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_NestedEnums_k_u_BackingField) == 0x40, "GeneratedClrTypeInfo.m_NestedEnums_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
