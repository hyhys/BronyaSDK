#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SROPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0xBA688A0)
#define SROPTIONS_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA68810)
#define SROPTIONS_ONSTARTUP_OFFSET UNITYSDK_OFFSET(0xBA68820)
#define SROPTIONS_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xBA688B0)
#define SROPTIONS_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xBA68930)
#define SROPTIONS_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xBA689B0)
#define SROPTIONS_ADD_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBA68A50)
#define SROPTIONS_REMOVE_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xBA68AD0)
#define SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xBA68B50)
#define SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xBA68BD0)

namespace offsets {
struct SROptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyChanged = 0x10u;
    static constexpr ::std::size_t kField_InterfacePropertyChangedEventHandler = 0x18u;
    static constexpr ::std::uint32_t kStatic__current = 0x13500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA688A0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xBA68810u;
    static constexpr ::std::uintptr_t kRva_OnStartup = 0xBA68820u;
    static constexpr ::std::uintptr_t kRva_add_PropertyChanged = 0xBA688B0u;
    static constexpr ::std::uintptr_t kRva_remove_PropertyChanged = 0xBA68930u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChanged = 0xBA689B0u;
    static constexpr ::std::uintptr_t kRva_add_InterfacePropertyChangedEventHandler = 0xBA68A50u;
    static constexpr ::std::uintptr_t kRva_remove_InterfacePropertyChangedEventHandler = 0xBA68AD0u;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = 0xBA68B50u;
    static constexpr int kSlot_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = 4;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = 0xBA68BD0u;
    static constexpr int kSlot_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SROptions_TypeDefinitionIndex = 47780u;
#pragma pack(push, 1)
class SROptions : public ::Il2CppObject {
public:
    using DisplayNameAttribute = ::SROptions__DisplayNameAttribute;
    using IncrementAttribute = ::SROptions__IncrementAttribute;
    using NumberRangeAttribute = ::SROptions__NumberRangeAttribute;
    using SortAttribute = ::SROptions__SortAttribute;
    ::SROptionsPropertyChanged* PropertyChanged; // 0x10
    ::System::ComponentModel::PropertyChangedEventHandler* InterfacePropertyChangedEventHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SROptions** StaticGet__current() noexcept {
        return reinterpret_cast<::SROptions**>(::Il2CppClass::GetStaticFieldFromIndex(SROptions_TypeDefinitionIndex, 0x13500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA688A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::SROptions* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xBA68810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::SROptions* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SROptions* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnStartup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnStartup { static constexpr ::std::uintptr_t rva = 0xBA68820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartup"; using Fn = Fn_OnStartup; };
    static ::System::Void OnStartup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_ONSTARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_ONSTARTUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_PropertyChanged = ::System::Void (*)(void*, ::SROptionsPropertyChanged*, const ::MethodInfo*);
    struct Hook_add_PropertyChanged { static constexpr ::std::uintptr_t rva = 0xBA688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_PropertyChanged"; using Fn = Fn_add_PropertyChanged; };
    ::System::Void add_PropertyChanged(::SROptionsPropertyChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_ADD_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SROptionsPropertyChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_ADD_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_PropertyChanged = ::System::Void (*)(void*, ::SROptionsPropertyChanged*, const ::MethodInfo*);
    struct Hook_remove_PropertyChanged { static constexpr ::std::uintptr_t rva = 0xBA68930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_PropertyChanged"; using Fn = Fn_remove_PropertyChanged; };
    ::System::Void remove_PropertyChanged(::SROptionsPropertyChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_REMOVE_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SROptionsPropertyChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_REMOVE_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPropertyChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xBA689B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropertyChanged"; using Fn = Fn_OnPropertyChanged; };
    ::System::Void OnPropertyChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_InterfacePropertyChangedEventHandler = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_add_InterfacePropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xBA68A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_InterfacePropertyChangedEventHandler"; using Fn = Fn_add_InterfacePropertyChangedEventHandler; };
    ::System::Void add_InterfacePropertyChangedEventHandler(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_ADD_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_ADD_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_InterfacePropertyChangedEventHandler = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_InterfacePropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xBA68AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_InterfacePropertyChangedEventHandler"; using Fn = Fn_remove_InterfacePropertyChangedEventHandler; };
    ::System::Void remove_InterfacePropertyChangedEventHandler(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_REMOVE_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_REMOVE_INTERFACEPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged { static constexpr ::std::uintptr_t rva = 0xBA68B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ComponentModel.INotifyPropertyChanged.add_PropertyChanged"; using Fn = Fn_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged; };
    ::System::Void System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged { static constexpr ::std::uintptr_t rva = 0xBA68BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.ComponentModel.INotifyPropertyChanged.remove_PropertyChanged"; using Fn = Fn_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged; };
    ::System::Void System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SROptions) == 0x20, "SROptions size mismatch");
static_assert(offsetof(SROptions, PropertyChanged) == 0x10, "SROptions.PropertyChanged offset mismatch");
static_assert(offsetof(SROptions, InterfacePropertyChangedEventHandler) == 0x18, "SROptions.InterfacePropertyChangedEventHandler offset mismatch");
UNITYSDK_DIAG_POP
