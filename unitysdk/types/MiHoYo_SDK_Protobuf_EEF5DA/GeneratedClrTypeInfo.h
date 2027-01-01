#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB9B6E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB9BEF0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBABC20)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1DBABBB0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1DBABBC0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1DBABBD0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET UNITYSDK_OFFSET(0x1DBABBE0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET UNITYSDK_OFFSET(0x1DBABBF0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1DBABC00)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET UNITYSDK_OFFSET(0x1DBABC10)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct GeneratedClrTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37520u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NestedEnums_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NestedTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ClrType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PropertyNames_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Parser_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OneofNames_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_EmptyNames = 0x40170u;
    static constexpr ::std::uint32_t kStatic_EmptyCodeInfo = 0x40178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB9B6E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB9BEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBABC20u;
    static constexpr ::std::uintptr_t kRva_get_ClrType = 0x1DBABBB0u;
    static constexpr ::std::uintptr_t kRva_set_ClrType = 0x1DBABBC0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1DBABBD0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyNames = 0x1DBABBE0u;
    static constexpr ::std::uintptr_t kRva_get_OneofNames = 0x1DBABBF0u;
    static constexpr ::std::uintptr_t kRva_get_NestedTypes = 0x1DBABC00u;
    static constexpr ::std::uintptr_t kRva_get_NestedEnums = 0x1DBABC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedClrTypeInfo_TypeDefinitionIndex = 37520u;
#pragma pack(push, 1)
class GeneratedClrTypeInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* m_NestedEnums_k_u_BackingField; // 0x10
    ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* m_NestedTypes_k_u_BackingField; // 0x18
    ::System::Type* m_ClrType_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::String*>* m_PropertyNames_k_u_BackingField; // 0x28
    ::MiHoYo::SDK::Protobuf::MessageParser* m_Parser_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::String*>* m_OneofNames_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EmptyNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GeneratedClrTypeInfo_TypeDefinitionIndex, 0x40170u));
    }
    [[nodiscard]] static ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>** StaticGet_EmptyCodeInfo() noexcept {
        return reinterpret_cast<::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(GeneratedClrTypeInfo_TypeDefinitionIndex, 0x40178u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::MiHoYo::SDK::Protobuf::MessageParser*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB9B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::MiHoYo::SDK::Protobuf::MessageParser* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::MiHoYo::SDK::Protobuf::MessageParser*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB9BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Type*>* a1, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ClrType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClrType { static constexpr ::std::uintptr_t rva = 0x1DBABBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClrType"; using Fn = Fn_get_ClrType; };
    ::System::Type* get_ClrType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_CLRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClrType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_ClrType { static constexpr ::std::uintptr_t rva = 0x1DBABBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClrType"; using Fn = Fn_set_ClrType; };
    ::System::Void set_ClrType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_SET_CLRTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Parser = ::MiHoYo::SDK::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1DBABBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    ::MiHoYo::SDK::Protobuf::MessageParser* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyNames { static constexpr ::std::uintptr_t rva = 0x1DBABBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyNames"; using Fn = Fn_get_PropertyNames; };
    ::Il2CppArray<::System::String*>* get_PropertyNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_PROPERTYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OneofNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneofNames { static constexpr ::std::uintptr_t rva = 0x1DBABBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneofNames"; using Fn = Fn_get_OneofNames; };
    ::Il2CppArray<::System::String*>* get_OneofNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_ONEOFNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedTypes = ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedTypes { static constexpr ::std::uintptr_t rva = 0x1DBABC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedTypes"; using Fn = Fn_get_NestedTypes; };
    ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* get_NestedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedEnums = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedEnums { static constexpr ::std::uintptr_t rva = 0x1DBABC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedEnums"; using Fn = Fn_get_NestedEnums; };
    ::Il2CppArray<::System::Type*>* get_NestedEnums(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_GENERATEDCLRTYPEINFO_GET_NESTEDENUMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedClrTypeInfo) == 0x40, "GeneratedClrTypeInfo size mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_NestedEnums_k_u_BackingField) == 0x10, "GeneratedClrTypeInfo.m_NestedEnums_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_NestedTypes_k_u_BackingField) == 0x18, "GeneratedClrTypeInfo.m_NestedTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_ClrType_k_u_BackingField) == 0x20, "GeneratedClrTypeInfo.m_ClrType_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_PropertyNames_k_u_BackingField) == 0x28, "GeneratedClrTypeInfo.m_PropertyNames_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_Parser_k_u_BackingField) == 0x30, "GeneratedClrTypeInfo.m_Parser_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedClrTypeInfo, m_OneofNames_k_u_BackingField) == 0x38, "GeneratedClrTypeInfo.m_OneofNames_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
