#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/me/MemberDescriptor.h"

#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x211996C0)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x211996D0)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_FILLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211998F0)
#define SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21199900)

namespace System::ComponentModel {
namespace offsets {
struct PropertyDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2617u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_editorTypes = 0x60u;
    static constexpr ::std::size_t kField_converter = 0x68u;
    static constexpr ::std::size_t kField_editors = 0x70u;
    static constexpr ::std::size_t kField_editorCount = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211996C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x211996D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_FillAttributes = 0x211998F0u;
    static constexpr int kSlot_FillAttributes = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21199900u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyDescriptor_TypeDefinitionIndex = 2617u;
#pragma pack(push, 1)
class PropertyDescriptor : public ::System::ComponentModel::MemberDescriptor {
public:
    ::Il2CppArray<::System::Type*>* editorTypes; // 0x60
    ::System::ComponentModel::TypeConverter* converter; // 0x68
    ::Il2CppArray<::Il2CppObject*>* editors; // 0x70
    ::System::Int32 editorCount; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211996C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::Attribute*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x211996D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_FillAttributes = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_FillAttributes { static constexpr ::std::uintptr_t rva = 0x211998F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FillAttributes"; using Fn = Fn_FillAttributes; };
    ::System::Void FillAttributes(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_FILLATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_FILLATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillAttributes(::System::Collections::IList* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21199900u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYDESCRIPTOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyDescriptor) == 0x80, "PropertyDescriptor size mismatch");
static_assert(offsetof(PropertyDescriptor, editorTypes) == 0x60, "PropertyDescriptor.editorTypes offset mismatch");
static_assert(offsetof(PropertyDescriptor, converter) == 0x68, "PropertyDescriptor.converter offset mismatch");
static_assert(offsetof(PropertyDescriptor, editors) == 0x70, "PropertyDescriptor.editors offset mismatch");
static_assert(offsetof(PropertyDescriptor, editorCount) == 0x78, "PropertyDescriptor.editorCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
