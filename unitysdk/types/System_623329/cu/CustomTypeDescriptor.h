#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2118F770)
#define SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2118F780)
#define SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x2118F890)

namespace System::ComponentModel {
namespace offsets {
struct CustomTypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2573u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118F770u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x2118F780u;
    static constexpr int kSlot_GetAttributes = 6;
    static constexpr ::std::uintptr_t kRva_GetConverter = 0x2118F890u;
    static constexpr int kSlot_GetConverter = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomTypeDescriptor_TypeDefinitionIndex = 2573u;
#pragma pack(push, 1)
class CustomTypeDescriptor : public ::Il2CppObject {
public:
    ::System::ComponentModel::ICustomTypeDescriptor* _parent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x2118F780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    ::System::ComponentModel::AttributeCollection* GetAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::AttributeCollection* CallVirtual_GetAttributes() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::AttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetConverter = ::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConverter { static constexpr ::std::uintptr_t rva = 0x2118F890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetConverter"; using Fn = Fn_GetConverter; };
    ::System::ComponentModel::TypeConverter* GetConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_CUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter* CallVirtual_GetConverter() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomTypeDescriptor) == 0x18, "CustomTypeDescriptor size mismatch");
static_assert(offsetof(CustomTypeDescriptor, _parent) == 0x10, "CustomTypeDescriptor._parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
