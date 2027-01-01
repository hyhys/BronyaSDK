#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_COMPONENTMODEL_COMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2118F730)
#define SYSTEM_COMPONENTMODEL_COMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x2118F740)
#define SYSTEM_COMPONENTMODEL_COMPONENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2118EC50)
#define SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTS_OFFSET UNITYSDK_OFFSET(0x2118ED20)
#define SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2118ED30)
#define SYSTEM_COMPONENTMODEL_COMPONENT_GET_SITE_OFFSET UNITYSDK_OFFSET(0x2118EDB0)
#define SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2118EDC0)
#define SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2118EEA0)
#define SYSTEM_COMPONENTMODEL_COMPONENT_GETSERVICE_OFFSET UNITYSDK_OFFSET(0x2118F2A0)
#define SYSTEM_COMPONENTMODEL_COMPONENT_GET_DESIGNMODE_OFFSET UNITYSDK_OFFSET(0x2118F3D0)
#define SYSTEM_COMPONENTMODEL_COMPONENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2118F4C0)

namespace System::ComponentModel {
namespace offsets {
struct Component_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2570u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_events = 0x18u;
    static constexpr ::std::size_t kField_site = 0x20u;
    static constexpr ::std::uint32_t kStatic_EventDisposed = 0x3E590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118F730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2118F740u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2118EC50u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_CanRaiseEvents = 0x2118ED20u;
    static constexpr int kSlot_get_CanRaiseEvents = 8;
    static constexpr ::std::uintptr_t kRva_get_CanRaiseEventsInternal = 0x2118ED30u;
    static constexpr ::std::uintptr_t kRva_get_Site = 0x2118EDB0u;
    static constexpr int kSlot_get_Site = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2118EDC0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2118EEA0u;
    static constexpr int kSlot_Dispose_2 = 10;
    static constexpr ::std::uintptr_t kRva_GetService = 0x2118F2A0u;
    static constexpr int kSlot_GetService = 11;
    static constexpr ::std::uintptr_t kRva_get_DesignMode = 0x2118F3D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2118F4C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Component_TypeDefinitionIndex = 2570u;
#pragma pack(push, 1)
class Component : public ::System::MarshalByRefObject {
public:
    ::System::ComponentModel::EventHandlerList* events; // 0x18
    ::System::ComponentModel::ISite* site; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EventDisposed() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Component_TypeDefinitionIndex, 0x3E590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2118F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2118EC50u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_CanRaiseEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRaiseEvents { static constexpr ::std::uintptr_t rva = 0x2118ED20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanRaiseEvents"; using Fn = Fn_get_CanRaiseEvents; };
    ::System::Boolean get_CanRaiseEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRaiseEvents() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanRaiseEventsInternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRaiseEventsInternal { static constexpr ::std::uintptr_t rva = 0x2118ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRaiseEventsInternal"; using Fn = Fn_get_CanRaiseEventsInternal; };
    ::System::Boolean get_CanRaiseEventsInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTSINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_GET_CANRAISEEVENTSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Site = ::System::ComponentModel::ISite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Site { static constexpr ::std::uintptr_t rva = 0x2118EDB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Site"; using Fn = Fn_get_Site; };
    ::System::ComponentModel::ISite* get_Site(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_GET_SITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ISite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_GET_SITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::ISite* CallVirtual_get_Site() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ISite*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2118EDC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2118EEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetService = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetService { static constexpr ::std::uintptr_t rva = 0x2118F2A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetService"; using Fn = Fn_GetService; };
    ::Il2CppObject* GetService(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_GETSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_GETSERVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetService(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_DesignMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignMode { static constexpr ::std::uintptr_t rva = 0x2118F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignMode"; using Fn = Fn_get_DesignMode; };
    ::System::Boolean get_DesignMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_GET_DESIGNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_GET_DESIGNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2118F4C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_COMPONENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_COMPONENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Component) == 0x28, "Component size mismatch");
static_assert(offsetof(Component, events) == 0x18, "Component.events offset mismatch");
static_assert(offsetof(Component, site) == 0x20, "Component.site offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
