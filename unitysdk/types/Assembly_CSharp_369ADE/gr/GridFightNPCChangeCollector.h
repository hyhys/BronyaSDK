#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE52F020)
#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE52ED70)
#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE52EE00)
#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE52EF90)
#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_GET_NPCADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE52F000)
#define RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_SET_NPCADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE52F010)

namespace RPG::Client {
namespace offsets {
struct GridFightNPCChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosUpdatedNPCUIDs = 0x10u;
    static constexpr ::std::size_t kField_m_NPCAddedOrRemoved_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52F020u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE52ED70u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE52EE00u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE52EF90u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_get_NPCAddedOrRemoved = 0xE52F000u;
    static constexpr ::std::uintptr_t kRva_set_NPCAddedOrRemoved = 0xE52F010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightNPCChangeCollector_TypeDefinitionIndex = 67276u;
#pragma pack(push, 1)
class GridFightNPCChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* PosUpdatedNPCUIDs; // 0x10
    ::System::Boolean m_NPCAddedOrRemoved_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE52ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE52EE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE52EF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_NPCAddedOrRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE52F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCAddedOrRemoved"; using Fn = Fn_get_NPCAddedOrRemoved; };
    ::System::Boolean get_NPCAddedOrRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_GET_NPCADDEDORREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_GET_NPCADDEDORREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCAddedOrRemoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NPCAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE52F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCAddedOrRemoved"; using Fn = Fn_set_NPCAddedOrRemoved; };
    ::System::Void set_NPCAddedOrRemoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_SET_NPCADDEDORREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTNPCCHANGECOLLECTOR_SET_NPCADDEDORREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightNPCChangeCollector) == 0x20, "GridFightNPCChangeCollector size mismatch");
static_assert(offsetof(GridFightNPCChangeCollector, PosUpdatedNPCUIDs) == 0x10, "GridFightNPCChangeCollector.PosUpdatedNPCUIDs offset mismatch");
static_assert(offsetof(GridFightNPCChangeCollector, m_NPCAddedOrRemoved_k_u_BackingField) == 0x18, "GridFightNPCChangeCollector.m_NPCAddedOrRemoved_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
