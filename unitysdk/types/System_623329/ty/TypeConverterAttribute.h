#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x211A4480)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211A44A0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x211A4530)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CCTOR_OFFSET UNITYSDK_OFFSET(0x211A4650)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GET_CONVERTERTYPENAME_OFFSET UNITYSDK_OFFSET(0x211A4570)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x211A4580)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x211A45C0)

namespace System::ComponentModel {
namespace offsets {
struct TypeConverterAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2633u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeName = 0x10u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3F730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211A4480u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211A44A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x211A4530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211A4650u;
    static constexpr ::std::uintptr_t kRva_get_ConverterTypeName = 0x211A4570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x211A4580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x211A45C0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeConverterAttribute_TypeDefinitionIndex = 2633u;
#pragma pack(push, 1)
class TypeConverterAttribute : public ::System::Attribute {
public:
    ::System::String* typeName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::TypeConverterAttribute** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::ComponentModel::TypeConverterAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(TypeConverterAttribute_TypeDefinitionIndex, 0x3F730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211A4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211A44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x211A4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211A4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ConverterTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConverterTypeName { static constexpr ::std::uintptr_t rva = 0x211A4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConverterTypeName"; using Fn = Fn_get_ConverterTypeName; };
    ::System::String* get_ConverterTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GET_CONVERTERTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GET_CONVERTERTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x211A4580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x211A45C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTERATTRIBUTE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeConverterAttribute) == 0x18, "TypeConverterAttribute size mismatch");
static_assert(offsetof(TypeConverterAttribute, typeName) == 0x10, "TypeConverterAttribute.typeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
