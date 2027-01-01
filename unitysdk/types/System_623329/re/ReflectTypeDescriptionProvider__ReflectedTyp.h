#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2119FE30)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GET_ISPOPULATED_OFFSET UNITYSDK_OFFSET(0x2119FE80)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2119E690)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x2119F750)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETTYPEFROMNAME_OFFSET UNITYSDK_OFFSET(0x211A1B90)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0x211A05B0)

namespace System::ComponentModel {
namespace offsets {
struct ReflectTypeDescriptionProvider__ReflectedTypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2622u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__editorTypes = 0x10u;
    static constexpr ::std::size_t kField__editors = 0x18u;
    static constexpr ::std::size_t kField__type = 0x20u;
    static constexpr ::std::size_t kField__converter = 0x28u;
    static constexpr ::std::size_t kField__properties = 0x30u;
    static constexpr ::std::size_t kField__events = 0x38u;
    static constexpr ::std::size_t kField__attributes = 0x40u;
    static constexpr ::std::size_t kField__editorCount = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2119FE30u;
    static constexpr ::std::uintptr_t kRva_get_IsPopulated = 0x2119FE80u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x2119E690u;
    static constexpr ::std::uintptr_t kRva_GetConverter = 0x2119F750u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromName = 0x211A1B90u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x211A05B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectTypeDescriptionProvider__ReflectedTypeData_TypeDefinitionIndex = 2622u;
#pragma pack(push, 1)
class ReflectTypeDescriptionProvider__ReflectedTypeData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* _editorTypes; // 0x10
    ::Il2CppArray<::Il2CppObject*>* _editors; // 0x18
    ::System::Type* _type; // 0x20
    ::System::ComponentModel::TypeConverter* _converter; // 0x28
    ::System::ComponentModel::PropertyDescriptorCollection* _properties; // 0x30
    ::System::ComponentModel::EventDescriptorCollection* _events; // 0x38
    ::System::ComponentModel::AttributeCollection* _attributes; // 0x40
    ::System::Int32 _editorCount; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2119FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPopulated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPopulated { static constexpr ::std::uintptr_t rva = 0x2119FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPopulated"; using Fn = Fn_get_IsPopulated; };
    ::System::Boolean get_IsPopulated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GET_ISPOPULATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GET_ISPOPULATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x2119E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    ::System::ComponentModel::AttributeCollection* GetAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConverter = ::System::ComponentModel::TypeConverter* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetConverter { static constexpr ::std::uintptr_t rva = 0x2119F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConverter"; using Fn = Fn_GetConverter; };
    ::System::ComponentModel::TypeConverter* GetConverter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETCONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypeFromName = ::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeFromName { static constexpr ::std::uintptr_t rva = 0x211A1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromName"; using Fn = Fn_GetTypeFromName; };
    ::System::Type* GetTypeFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETTYPEFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_GETTYPEFROMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x211A05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTEDTYPEDATA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectTypeDescriptionProvider__ReflectedTypeData) == 0x50, "ReflectTypeDescriptionProvider__ReflectedTypeData size mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _editorTypes) == 0x10, "ReflectTypeDescriptionProvider__ReflectedTypeData._editorTypes offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _editors) == 0x18, "ReflectTypeDescriptionProvider__ReflectedTypeData._editors offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _type) == 0x20, "ReflectTypeDescriptionProvider__ReflectedTypeData._type offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _converter) == 0x28, "ReflectTypeDescriptionProvider__ReflectedTypeData._converter offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _properties) == 0x30, "ReflectTypeDescriptionProvider__ReflectedTypeData._properties offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _events) == 0x38, "ReflectTypeDescriptionProvider__ReflectedTypeData._events offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _attributes) == 0x40, "ReflectTypeDescriptionProvider__ReflectedTypeData._attributes offset mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider__ReflectedTypeData, _editorCount) == 0x48, "ReflectTypeDescriptionProvider__ReflectedTypeData._editorCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
