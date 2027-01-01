#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_CORE_OBSERVABLEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3BFE0)
#define SOFA_CORE_OBSERVABLEOBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E3BFF0)
#define SOFA_CORE_OBSERVABLEOBJECT_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20E3BC90)
#define SOFA_CORE_OBSERVABLEOBJECT_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20E3BD10)
#define SOFA_CORE_OBSERVABLEOBJECT_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20E3BD90)
#define SOFA_CORE_OBSERVABLEOBJECT_GETPROPERTYCHANGEDEVENTARGS_OFFSET UNITYSDK_OFFSET(0x20E3BE20)

namespace Sofa::Core {
namespace offsets {
struct ObservableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45906u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyChanged = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_NULL_EVENT_ARGS = 0x3E1A0u;
    static constexpr ::std::uint32_t kStatic_m_PROPERTY_EVENT_ARGS = 0x3E1A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3BFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E3BFF0u;
    static constexpr ::std::uintptr_t kRva_add_PropertyChanged = 0x20E3BC90u;
    static constexpr int kSlot_add_PropertyChanged = 4;
    static constexpr ::std::uintptr_t kRva_remove_PropertyChanged = 0x20E3BD10u;
    static constexpr int kSlot_remove_PropertyChanged = 5;
    static constexpr ::std::uintptr_t kRva_m_OnPropertyChanged = 0x20E3BD90u;
    static constexpr ::std::uintptr_t kRva_m_GetPropertyChangedEventArgs = 0x20E3BE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableObject_TypeDefinitionIndex = 45906u;
#pragma pack(push, 1)
class ObservableObject : public ::Il2CppObject {
public:
    using u_u_c = ::Sofa::Core::ObservableObject__u_u_c;
    ::System::ComponentModel::PropertyChangedEventHandler* PropertyChanged; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::PropertyChangedEventArgs** StaticGet_m_NULL_EVENT_ARGS() noexcept {
        return reinterpret_cast<::System::ComponentModel::PropertyChangedEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableObject_TypeDefinitionIndex, 0x3E1A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_PROPERTY_EVENT_ARGS() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableObject_TypeDefinitionIndex, 0x3E1A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E3BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_add_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20E3BC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_PropertyChanged"; using Fn = Fn_add_PropertyChanged; };
    ::System::Void add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_ADD_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_ADD_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20E3BD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_PropertyChanged"; using Fn = Fn_remove_PropertyChanged; };
    ::System::Void remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_REMOVE_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_REMOVE_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnPropertyChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0x20E3BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropertyChanged"; using Fn = Fn_m_OnPropertyChanged; };
    ::System::Void m_OnPropertyChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPropertyChangedEventArgs = ::System::ComponentModel::PropertyChangedEventArgs* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPropertyChangedEventArgs { static constexpr ::std::uintptr_t rva = 0x20E3BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPropertyChangedEventArgs"; using Fn = Fn_m_GetPropertyChangedEventArgs; };
    static ::System::ComponentModel::PropertyChangedEventArgs* m_GetPropertyChangedEventArgs(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_CORE_OBSERVABLEOBJECT_GETPROPERTYCHANGEDEVENTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyChangedEventArgs* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_CORE_OBSERVABLEOBJECT_GETPROPERTYCHANGEDEVENTARGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObservableObject) == 0x18, "ObservableObject size mismatch");
static_assert(offsetof(ObservableObject, PropertyChanged) == 0x10, "ObservableObject.PropertyChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa::Core
