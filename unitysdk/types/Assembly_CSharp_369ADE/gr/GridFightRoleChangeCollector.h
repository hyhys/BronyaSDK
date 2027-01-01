#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5ED090)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE5EC950)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5ECAF0)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5ECFC0)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONROLENUMBERCHANGED_OFFSET UNITYSDK_OFFSET(0xE5ED030)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_GET_ROLEADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE5ED070)
#define RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_SET_ROLEADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE5ED080)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67283u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleUpdateUIDs = 0x10u;
    static constexpr ::std::size_t kField_EquipUpdatedRoleUIDs = 0x18u;
    static constexpr ::std::size_t kField_PosUpdatedRoleUIDs = 0x20u;
    static constexpr ::std::size_t kField_TraitUpdatedRoleUIDs = 0x28u;
    static constexpr ::std::size_t kField_m_RoleAddedOrRemoved_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5ED090u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE5EC950u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE5ECAF0u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE5ECFC0u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_OnRoleNumberChanged = 0xE5ED030u;
    static constexpr ::std::uintptr_t kRva_get_RoleAddedOrRemoved = 0xE5ED070u;
    static constexpr ::std::uintptr_t kRva_set_RoleAddedOrRemoved = 0xE5ED080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleChangeCollector_TypeDefinitionIndex = 67283u;
#pragma pack(push, 1)
class GridFightRoleChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* RoleUpdateUIDs; // 0x10
    ::Il2CppObject* EquipUpdatedRoleUIDs; // 0x18
    ::Il2CppObject* PosUpdatedRoleUIDs; // 0x20
    ::Il2CppObject* TraitUpdatedRoleUIDs; // 0x28
    ::System::Boolean m_RoleAddedOrRemoved_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5ED090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE5EC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5ECAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5ECFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OnRoleNumberChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRoleNumberChanged { static constexpr ::std::uintptr_t rva = 0xE5ED030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRoleNumberChanged"; using Fn = Fn_OnRoleNumberChanged; };
    ::System::Void OnRoleNumberChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONROLENUMBERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_ONROLENUMBERCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleAddedOrRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE5ED070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleAddedOrRemoved"; using Fn = Fn_get_RoleAddedOrRemoved; };
    ::System::Boolean get_RoleAddedOrRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_GET_ROLEADDEDORREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_GET_ROLEADDEDORREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleAddedOrRemoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RoleAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE5ED080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleAddedOrRemoved"; using Fn = Fn_set_RoleAddedOrRemoved; };
    ::System::Void set_RoleAddedOrRemoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_SET_ROLEADDEDORREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECHANGECOLLECTOR_SET_ROLEADDEDORREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleChangeCollector) == 0x38, "GridFightRoleChangeCollector size mismatch");
static_assert(offsetof(GridFightRoleChangeCollector, RoleUpdateUIDs) == 0x10, "GridFightRoleChangeCollector.RoleUpdateUIDs offset mismatch");
static_assert(offsetof(GridFightRoleChangeCollector, EquipUpdatedRoleUIDs) == 0x18, "GridFightRoleChangeCollector.EquipUpdatedRoleUIDs offset mismatch");
static_assert(offsetof(GridFightRoleChangeCollector, PosUpdatedRoleUIDs) == 0x20, "GridFightRoleChangeCollector.PosUpdatedRoleUIDs offset mismatch");
static_assert(offsetof(GridFightRoleChangeCollector, TraitUpdatedRoleUIDs) == 0x28, "GridFightRoleChangeCollector.TraitUpdatedRoleUIDs offset mismatch");
static_assert(offsetof(GridFightRoleChangeCollector, m_RoleAddedOrRemoved_k_u_BackingField) == 0x30, "GridFightRoleChangeCollector.m_RoleAddedOrRemoved_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
