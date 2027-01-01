#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_MODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26C840)
#define SYSTEM_REFLECTION_MODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E26CF50)
#define SYSTEM_REFLECTION_MODULE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E26C850)
#define SYSTEM_REFLECTION_MODULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E26C8A0)
#define SYSTEM_REFLECTION_MODULE_GETMODULEVERSIONID_OFFSET UNITYSDK_OFFSET(0x1E26C8B0)
#define SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_OFFSET UNITYSDK_OFFSET(0x1E26C910)
#define SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_IGNORE_CASE_OFFSET UNITYSDK_OFFSET(0x1E26CB10)
#define SYSTEM_REFLECTION_MODULE_GETGUIDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E26C8F0)
#define SYSTEM_REFLECTION_MODULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E26CCA0)
#define SYSTEM_REFLECTION_MODULE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E26CCB0)
#define SYSTEM_REFLECTION_MODULE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E26CCC0)
#define SYSTEM_REFLECTION_MODULE_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E26CCF0)
#define SYSTEM_REFLECTION_MODULE_GET_SCOPENAME_OFFSET UNITYSDK_OFFSET(0x1E26CDD0)
#define SYSTEM_REFLECTION_MODULE_GET_MODULEVERSIONID_OFFSET UNITYSDK_OFFSET(0x1E26CE10)
#define SYSTEM_REFLECTION_MODULE_CREATENIE_OFFSET UNITYSDK_OFFSET(0x1E26CD30)
#define SYSTEM_REFLECTION_MODULE_ISRESOURCE_OFFSET UNITYSDK_OFFSET(0x1E26CE50)
#define SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26CE90)
#define SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E26CED0)
#define SYSTEM_REFLECTION_MODULE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E26CF10)

namespace System::Reflection {
namespace offsets {
struct Module_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 610u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__impl = 0x10u;
    static constexpr ::std::size_t kField_assembly = 0x18u;
    static constexpr ::std::size_t kField_fqname = 0x20u;
    static constexpr ::std::size_t kField_name = 0x28u;
    static constexpr ::std::size_t kField_scopename = 0x30u;
    static constexpr ::std::size_t kField_is_resource = 0x38u;
    static constexpr ::std::size_t kField_token = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_FilterTypeName = 0x1A930u;
    static constexpr ::std::uint32_t kStatic_FilterTypeNameIgnoreCase = 0x1A938u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26C840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E26CF50u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E26C850u;
    static constexpr int kSlot_GetObjectData = 8;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E26C8A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetModuleVersionId = 0x1E26C8B0u;
    static constexpr int kSlot_GetModuleVersionId = 9;
    static constexpr ::std::uintptr_t kRva_filter_by_type_name = 0x1E26C910u;
    static constexpr ::std::uintptr_t kRva_filter_by_type_name_ignore_case = 0x1E26CB10u;
    static constexpr ::std::uintptr_t kRva_GetGuidInternal = 0x1E26C8F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E26CCA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E26CCB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E26CCC0u;
    static constexpr ::std::uintptr_t kRva_get_Assembly = 0x1E26CCF0u;
    static constexpr int kSlot_get_Assembly = 10;
    static constexpr ::std::uintptr_t kRva_get_ScopeName = 0x1E26CDD0u;
    static constexpr int kSlot_get_ScopeName = 11;
    static constexpr ::std::uintptr_t kRva_get_ModuleVersionId = 0x1E26CE10u;
    static constexpr int kSlot_get_ModuleVersionId = 12;
    static constexpr ::std::uintptr_t kRva_CreateNIE = 0x1E26CD30u;
    static constexpr ::std::uintptr_t kRva_IsResource = 0x1E26CE50u;
    static constexpr int kSlot_IsResource = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E26CE90u;
    static constexpr int kSlot_GetCustomAttributes = 14;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E26CED0u;
    static constexpr int kSlot_GetCustomAttributes_2 = 15;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E26CF10u;
    static constexpr int kSlot_IsDefined = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Module_TypeDefinitionIndex = 610u;
#pragma pack(push, 1)
class Module : public ::Il2CppObject {
public:
    ::System::IntPtr _impl; // 0x10
    ::System::Reflection::Assembly* assembly; // 0x18
    ::System::String* fqname; // 0x20
    ::System::String* name; // 0x28
    ::System::String* scopename; // 0x30
    ::System::Boolean is_resource; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 token; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::TypeFilter** StaticGet_FilterTypeName() noexcept {
        return reinterpret_cast<::System::Reflection::TypeFilter**>(::Il2CppClass::GetStaticFieldFromIndex(Module_TypeDefinitionIndex, 0x1A930u));
    }
    [[nodiscard]] static ::System::Reflection::TypeFilter** StaticGet_FilterTypeNameIgnoreCase() noexcept {
        return reinterpret_cast<::System::Reflection::TypeFilter**>(::Il2CppClass::GetStaticFieldFromIndex(Module_TypeDefinitionIndex, 0x1A938u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E26CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E26C850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E26C8A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetModuleVersionId = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_GetModuleVersionId { static constexpr ::std::uintptr_t rva = 0x1E26C8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetModuleVersionId"; using Fn = Fn_GetModuleVersionId; };
    ::System::Guid GetModuleVersionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETMODULEVERSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETMODULEVERSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Guid CallVirtual_GetModuleVersionId() {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_filter_by_type_name = ::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_filter_by_type_name { static constexpr ::std::uintptr_t rva = 0x1E26C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "filter_by_type_name"; using Fn = Fn_filter_by_type_name; };
    static ::System::Boolean filter_by_type_name(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_filter_by_type_name_ignore_case = ::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_filter_by_type_name_ignore_case { static constexpr ::std::uintptr_t rva = 0x1E26CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "filter_by_type_name_ignore_case"; using Fn = Fn_filter_by_type_name_ignore_case; };
    static ::System::Boolean filter_by_type_name_ignore_case(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_IGNORE_CASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_FILTER_BY_TYPE_NAME_IGNORE_CASE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGuidInternal = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuidInternal { static constexpr ::std::uintptr_t rva = 0x1E26C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuidInternal"; using Fn = Fn_GetGuidInternal; };
    ::System::String* GetGuidInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETGUIDINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETGUIDINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E26CCA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E26CCB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::Module*, ::System::Reflection::Module*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E26CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::Module* a1, ::System::Reflection::Module* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Module*, ::System::Reflection::Module*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Assembly = ::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assembly { static constexpr ::std::uintptr_t rva = 0x1E26CCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Assembly"; using Fn = Fn_get_Assembly; };
    ::System::Reflection::Assembly* get_Assembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GET_ASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GET_ASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_get_Assembly() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ScopeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScopeName { static constexpr ::std::uintptr_t rva = 0x1E26CDD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ScopeName"; using Fn = Fn_get_ScopeName; };
    ::System::String* get_ScopeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GET_SCOPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GET_SCOPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ScopeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ModuleVersionId = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleVersionId { static constexpr ::std::uintptr_t rva = 0x1E26CE10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ModuleVersionId"; using Fn = Fn_get_ModuleVersionId; };
    ::System::Guid get_ModuleVersionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GET_MODULEVERSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GET_MODULEVERSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Guid CallVirtual_get_ModuleVersionId() {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CreateNIE = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateNIE { static constexpr ::std::uintptr_t rva = 0x1E26CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNIE"; using Fn = Fn_CreateNIE; };
    static ::System::Exception* CreateNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_CREATENIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_CREATENIE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsResource = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsResource { static constexpr ::std::uintptr_t rva = 0x1E26CE50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsResource"; using Fn = Fn_IsResource; };
    ::System::Boolean IsResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_ISRESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_ISRESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsResource() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E26CE90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E26CED0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E26CF10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MODULE_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MODULE_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Module) == 0x40, "Module size mismatch");
static_assert(offsetof(Module, _impl) == 0x10, "Module._impl offset mismatch");
static_assert(offsetof(Module, assembly) == 0x18, "Module.assembly offset mismatch");
static_assert(offsetof(Module, fqname) == 0x20, "Module.fqname offset mismatch");
static_assert(offsetof(Module, name) == 0x28, "Module.name offset mismatch");
static_assert(offsetof(Module, scopename) == 0x30, "Module.scopename offset mismatch");
static_assert(offsetof(Module, is_resource) == 0x38, "Module.is_resource offset mismatch");
static_assert(offsetof(Module, token) == 0x3C, "Module.token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
