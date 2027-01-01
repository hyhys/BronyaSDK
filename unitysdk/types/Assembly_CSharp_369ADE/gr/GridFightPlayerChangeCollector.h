#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D0A50)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xE5D00D0)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE5D0130)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5D01C0)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5D0970)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ISCHANGED_OFFSET UNITYSDK_OFFSET(0xE5D09C0)

namespace RPG::Client {
namespace offsets {
struct GridFightPlayerChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedProperties = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyNameToProperyType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D0A50u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xE5D00D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE5D0130u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE5D01C0u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE5D0970u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_IsChanged = 0xE5D09C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayerChangeCollector_TypeDefinitionIndex = 67279u;
#pragma pack(push, 1)
class GridFightPlayerChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* ChangedProperties; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::GridFightPlayerPropertyType>* m_PropertyNameToProperyType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xE5D00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE5D0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5D01C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5D0970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_IsChanged = ::System::Boolean (*)(void*, ::RPG::Client::GridFightPlayerPropertyType, const ::MethodInfo*);
    struct Hook_IsChanged { static constexpr ::std::uintptr_t rva = 0xE5D09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChanged"; using Fn = Fn_IsChanged; };
    ::System::Boolean IsChanged(::RPG::Client::GridFightPlayerPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ISCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightPlayerPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGECOLLECTOR_ISCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayerChangeCollector) == 0x20, "GridFightPlayerChangeCollector size mismatch");
static_assert(offsetof(GridFightPlayerChangeCollector, ChangedProperties) == 0x10, "GridFightPlayerChangeCollector.ChangedProperties offset mismatch");
static_assert(offsetof(GridFightPlayerChangeCollector, m_PropertyNameToProperyType) == 0x18, "GridFightPlayerChangeCollector.m_PropertyNameToProperyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
