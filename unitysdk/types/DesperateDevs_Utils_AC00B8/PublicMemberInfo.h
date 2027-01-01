#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E75960)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E75C80)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x17E75E20)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17E75F40)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x17E75B00)

namespace DesperateDevs::Utils {
namespace offsets {
struct PublicMemberInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7121u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__propertyInfo = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_attributes = 0x28u;
    static constexpr ::std::size_t kField__fieldInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E75960u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E75C80u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x17E75E20u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x17E75F40u;
    static constexpr ::std::uintptr_t kRva_getAttributes = 0x17E75B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PublicMemberInfo_TypeDefinitionIndex = 7121u;
#pragma pack(push, 1)
class PublicMemberInfo : public ::Il2CppObject {
public:
    ::System::Reflection::PropertyInfo* _propertyInfo; // 0x10
    ::System::Type* type; // 0x18
    ::System::String* name; // 0x20
    ::Il2CppArray<::DesperateDevs::Utils::AttributeInfo*>* attributes; // 0x28
    ::System::Reflection::FieldInfo* _fieldInfo; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E75960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E75C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x17E75E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x17E75F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getAttributes = ::Il2CppArray<::DesperateDevs::Utils::AttributeInfo*>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_getAttributes { static constexpr ::std::uintptr_t rva = 0x17E75B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAttributes"; using Fn = Fn_getAttributes; };
    static ::Il2CppArray<::DesperateDevs::Utils::AttributeInfo*>* getAttributes(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DesperateDevs::Utils::AttributeInfo*>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFO_GETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PublicMemberInfo) == 0x38, "PublicMemberInfo size mismatch");
static_assert(offsetof(PublicMemberInfo, _propertyInfo) == 0x10, "PublicMemberInfo._propertyInfo offset mismatch");
static_assert(offsetof(PublicMemberInfo, type) == 0x18, "PublicMemberInfo.type offset mismatch");
static_assert(offsetof(PublicMemberInfo, name) == 0x20, "PublicMemberInfo.name offset mismatch");
static_assert(offsetof(PublicMemberInfo, attributes) == 0x28, "PublicMemberInfo.attributes offset mismatch");
static_assert(offsetof(PublicMemberInfo, _fieldInfo) == 0x30, "PublicMemberInfo._fieldInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace DesperateDevs::Utils
