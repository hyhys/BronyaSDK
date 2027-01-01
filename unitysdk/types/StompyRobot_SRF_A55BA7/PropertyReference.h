#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1BC60)
#define SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F1BEF0)
#define SRF_HELPERS_PROPERTYREFERENCE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20F1B6B0)
#define SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x20F1B6C0)
#define SRF_HELPERS_PROPERTYREFERENCE_ADD_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F1B750)
#define SRF_HELPERS_PROPERTYREFERENCE_REMOVE_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F1BA20)
#define SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x20F1BF40)
#define SRF_HELPERS_PROPERTYREFERENCE_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x20F1BF50)
#define SRF_HELPERS_PROPERTYREFERENCE_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x20F1BF60)
#define SRF_HELPERS_PROPERTYREFERENCE_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x20F1BF70)
#define SRF_HELPERS_PROPERTYREFERENCE_NOTIFYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F1BF80)
#define SRF_HELPERS_PROPERTYREFERENCE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x20F1C090)
#define SRF_HELPERS_PROPERTYREFERENCE_SETVALUE_OFFSET UNITYSDK_OFFSET(0x20F1C0B0)
#define SRF_HELPERS_PROPERTYREFERENCE_ONTARGETPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F1C100)

namespace SRF::Helpers {
namespace offsets {
struct PropertyReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37113u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__property_ = 0x10u;
    static constexpr ::std::size_t kField__attributes = 0x18u;
    static constexpr ::std::size_t kField__valueChangedListeners = 0x20u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__getter = 0x30u;
    static constexpr ::std::size_t kField__target = 0x38u;
    static constexpr ::std::size_t kField__setter = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1BC60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F1BEF0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20F1B6B0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x20F1B6C0u;
    static constexpr ::std::uintptr_t kRva_add_ValueChanged = 0x20F1B750u;
    static constexpr ::std::uintptr_t kRva_remove_ValueChanged = 0x20F1BA20u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x20F1BF40u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0x20F1BF50u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x20F1BF60u;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x20F1BF70u;
    static constexpr ::std::uintptr_t kRva_NotifyValueChanged = 0x20F1BF80u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x20F1C090u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x20F1C0B0u;
    static constexpr ::std::uintptr_t kRva_OnTargetPropertyChanged = 0x20F1C100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyReference_TypeDefinitionIndex = 37113u;
#pragma pack(push, 1)
class PropertyReference : public ::Il2CppObject {
public:
    using u_u_c_u_27_1 = ::SRF::Helpers::PropertyReference__u_u_c_u_27_1;
    using u_u_c_u_DisplayClass13_0_1 = ::SRF::Helpers::PropertyReference__u_u_c_u_DisplayClass13_0_1;
    using u_u_c_u_DisplayClass14_0 = ::SRF::Helpers::PropertyReference__u_u_c_u_DisplayClass14_0;
    ::System::Reflection::PropertyInfo* _property_; // 0x10
    ::Il2CppArray<::System::Attribute*>* _attributes; // 0x18
    ::Il2CppList<::SRF::Helpers::PropertyValueChangedHandler*>* _valueChangedListeners; // 0x20
    ::System::Type* m_PropertyType_k_u_BackingField; // 0x28
    ::Il2CppObject* _getter; // 0x30
    ::Il2CppObject* _target; // 0x38
    ::Il2CppObject* _setter; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F1BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppArray<::System::Attribute*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Target = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20F1B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Il2CppObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x20F1B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::System::String* get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ValueChanged = ::System::Void (*)(void*, ::SRF::Helpers::PropertyValueChangedHandler*, const ::MethodInfo*);
    struct Hook_add_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20F1B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ValueChanged"; using Fn = Fn_add_ValueChanged; };
    ::System::Void add_ValueChanged(::SRF::Helpers::PropertyValueChangedHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_ADD_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::Helpers::PropertyValueChangedHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_ADD_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ValueChanged = ::System::Void (*)(void*, ::SRF::Helpers::PropertyValueChangedHandler*, const ::MethodInfo*);
    struct Hook_remove_ValueChanged { static constexpr ::std::uintptr_t rva = 0x20F1BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ValueChanged"; using Fn = Fn_remove_ValueChanged; };
    ::System::Void remove_ValueChanged(::SRF::Helpers::PropertyValueChangedHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_REMOVE_VALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::Helpers::PropertyValueChangedHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_REMOVE_VALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x20F1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::System::Type* get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0x20F1BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x20F1BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x20F1BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyValueChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyValueChanged { static constexpr ::std::uintptr_t rva = 0x20F1BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyValueChanged"; using Fn = Fn_NotifyValueChanged; };
    ::System::Void NotifyValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_NOTIFYVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_NOTIFYVALUECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x20F1C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x20F1C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTargetPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnTargetPropertyChanged { static constexpr ::std::uintptr_t rva = 0x20F1C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTargetPropertyChanged"; using Fn = Fn_OnTargetPropertyChanged; };
    ::System::Void OnTargetPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_PROPERTYREFERENCE_ONTARGETPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_PROPERTYREFERENCE_ONTARGETPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyReference) == 0x48, "PropertyReference size mismatch");
static_assert(offsetof(PropertyReference, _property_) == 0x10, "PropertyReference._property_ offset mismatch");
static_assert(offsetof(PropertyReference, _attributes) == 0x18, "PropertyReference._attributes offset mismatch");
static_assert(offsetof(PropertyReference, _valueChangedListeners) == 0x20, "PropertyReference._valueChangedListeners offset mismatch");
static_assert(offsetof(PropertyReference, m_PropertyType_k_u_BackingField) == 0x28, "PropertyReference.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyReference, _getter) == 0x30, "PropertyReference._getter offset mismatch");
static_assert(offsetof(PropertyReference, _target) == 0x38, "PropertyReference._target offset mismatch");
static_assert(offsetof(PropertyReference, _setter) == 0x40, "PropertyReference._setter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
