#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21197D70)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTEARRAY_OFFSET UNITYSDK_OFFSET(0x21197ED0)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21198C60)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21196990)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x21198DE0)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CHECKATTRIBUTESVALID_OFFSET UNITYSDK_OFFSET(0x21197F40)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CREATEATTRIBUTECOLLECTION_OFFSET UNITYSDK_OFFSET(0x21198DF0)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x21198F00)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211991D0)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILTERATTRIBUTESIFNEEDED_OFFSET UNITYSDK_OFFSET(0x21197FA0)
#define SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21199360)

namespace System::ComponentModel {
namespace offsets {
struct MemberDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2613u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_description = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_attributeCollection = 0x20u;
    static constexpr ::std::size_t kField_displayName = 0x28u;
    static constexpr ::std::size_t kField_lockCookie = 0x30u;
    static constexpr ::std::size_t kField_attributes = 0x38u;
    static constexpr ::std::size_t kField_originalAttributes = 0x40u;
    static constexpr ::std::size_t kField_category = 0x48u;
    static constexpr ::std::size_t kField_metadataVersion = 0x50u;
    static constexpr ::std::size_t kField_attributesFilled = 0x54u;
    static constexpr ::std::size_t kField_attributesFiltered = 0x55u;
    static constexpr ::std::size_t kField_nameHash = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21197D70u;
    static constexpr ::std::uintptr_t kRva_get_AttributeArray = 0x21197ED0u;
    static constexpr int kSlot_get_AttributeArray = 4;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x21198C60u;
    static constexpr int kSlot_get_Attributes = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21196990u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_NameHashCode = 0x21198DE0u;
    static constexpr int kSlot_get_NameHashCode = 7;
    static constexpr ::std::uintptr_t kRva_CheckAttributesValid = 0x21197F40u;
    static constexpr ::std::uintptr_t kRva_CreateAttributeCollection = 0x21198DF0u;
    static constexpr int kSlot_CreateAttributeCollection = 8;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21198F00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_FillAttributes = 0x211991D0u;
    static constexpr int kSlot_FillAttributes = 9;
    static constexpr ::std::uintptr_t kRva_FilterAttributesIfNeeded = 0x21197FA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21199360u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberDescriptor_TypeDefinitionIndex = 2613u;
#pragma pack(push, 1)
class MemberDescriptor : public ::Il2CppObject {
public:
    ::System::String* description; // 0x10
    ::System::String* name; // 0x18
    ::System::ComponentModel::AttributeCollection* attributeCollection; // 0x20
    ::System::String* displayName; // 0x28
    ::Il2CppObject* lockCookie; // 0x30
    ::Il2CppArray<::System::Attribute*>* attributes; // 0x38
    ::Il2CppArray<::System::Attribute*>* originalAttributes; // 0x40
    ::System::String* category; // 0x48
    ::System::Int32 metadataVersion; // 0x50
    ::System::Boolean attributesFilled; // 0x54
    ::System::Boolean attributesFiltered; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Int32 nameHash; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21197D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::Attribute*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AttributeArray = ::Il2CppArray<::System::Attribute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeArray { static constexpr ::std::uintptr_t rva = 0x21197ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttributeArray"; using Fn = Fn_get_AttributeArray; };
    ::Il2CppArray<::System::Attribute*>* get_AttributeArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Attribute*>* CallVirtual_get_AttributeArray() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Attribute*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Attributes = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x21198C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::ComponentModel::AttributeCollection* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::AttributeCollection* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::AttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21196990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_NameHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameHashCode { static constexpr ::std::uintptr_t rva = 0x21198DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NameHashCode"; using Fn = Fn_get_NameHashCode; };
    ::System::Int32 get_NameHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAMEHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GET_NAMEHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NameHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CheckAttributesValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAttributesValid { static constexpr ::std::uintptr_t rva = 0x21197F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAttributesValid"; using Fn = Fn_CheckAttributesValid; };
    ::System::Void CheckAttributesValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CHECKATTRIBUTESVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CHECKATTRIBUTESVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAttributeCollection = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAttributeCollection { static constexpr ::std::uintptr_t rva = 0x21198DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateAttributeCollection"; using Fn = Fn_CreateAttributeCollection; };
    ::System::ComponentModel::AttributeCollection* CreateAttributeCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CREATEATTRIBUTECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_CREATEATTRIBUTECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::AttributeCollection* CallVirtual_CreateAttributeCollection() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::AttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21198F00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_FillAttributes = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_FillAttributes { static constexpr ::std::uintptr_t rva = 0x211991D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FillAttributes"; using Fn = Fn_FillAttributes; };
    ::System::Void FillAttributes(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILLATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILLATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillAttributes(::System::Collections::IList* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FilterAttributesIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FilterAttributesIfNeeded { static constexpr ::std::uintptr_t rva = 0x21197FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterAttributesIfNeeded"; using Fn = Fn_FilterAttributesIfNeeded; };
    ::System::Void FilterAttributesIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILTERATTRIBUTESIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_FILTERATTRIBUTESIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21199360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_MEMBERDESCRIPTOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberDescriptor) == 0x60, "MemberDescriptor size mismatch");
static_assert(offsetof(MemberDescriptor, description) == 0x10, "MemberDescriptor.description offset mismatch");
static_assert(offsetof(MemberDescriptor, name) == 0x18, "MemberDescriptor.name offset mismatch");
static_assert(offsetof(MemberDescriptor, attributeCollection) == 0x20, "MemberDescriptor.attributeCollection offset mismatch");
static_assert(offsetof(MemberDescriptor, displayName) == 0x28, "MemberDescriptor.displayName offset mismatch");
static_assert(offsetof(MemberDescriptor, lockCookie) == 0x30, "MemberDescriptor.lockCookie offset mismatch");
static_assert(offsetof(MemberDescriptor, attributes) == 0x38, "MemberDescriptor.attributes offset mismatch");
static_assert(offsetof(MemberDescriptor, originalAttributes) == 0x40, "MemberDescriptor.originalAttributes offset mismatch");
static_assert(offsetof(MemberDescriptor, category) == 0x48, "MemberDescriptor.category offset mismatch");
static_assert(offsetof(MemberDescriptor, metadataVersion) == 0x50, "MemberDescriptor.metadataVersion offset mismatch");
static_assert(offsetof(MemberDescriptor, attributesFilled) == 0x54, "MemberDescriptor.attributesFilled offset mismatch");
static_assert(offsetof(MemberDescriptor, attributesFiltered) == 0x55, "MemberDescriptor.attributesFiltered offset mismatch");
static_assert(offsetof(MemberDescriptor, nameHash) == 0x58, "MemberDescriptor.nameHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
