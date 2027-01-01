#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE530630)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE52F3C0)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CONTAINSORBTYPE_OFFSET UNITYSDK_OFFSET(0xE52F600)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE52F690)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE52F940)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_ADDORBLIST_OFFSET UNITYSDK_OFFSET(0xE530480)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_REMOVEORBLIST_OFFSET UNITYSDK_OFFSET(0xE530510)
#define RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_UPDATEPRESENTUIDLIST_OFFSET UNITYSDK_OFFSET(0xE5305A0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67277u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RemovePresentUIDs = 0x10u;
    static constexpr ::std::size_t kField_RemoveOrbUIDs = 0x18u;
    static constexpr ::std::size_t kField_UpdatedOrbTypes = 0x20u;
    static constexpr ::std::size_t kField_AddPresentUIDs = 0x28u;
    static constexpr ::std::size_t kField_UpdatePresentUIDs = 0x30u;
    static constexpr ::std::size_t kField_AddOrbUIDs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE530630u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE52F3C0u;
    static constexpr int kSlot_Reset = 6;
    static constexpr ::std::uintptr_t kRva_ContainsOrbType = 0xE52F600u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE52F690u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE52F940u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_get_AddOrbList = 0xE530480u;
    static constexpr ::std::uintptr_t kRva_get_RemoveOrbList = 0xE530510u;
    static constexpr ::std::uintptr_t kRva_get_UpdatePresentUIDList = 0xE5305A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbChangeCollector_TypeDefinitionIndex = 67277u;
#pragma pack(push, 1)
class GridFightOrbChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* RemovePresentUIDs; // 0x10
    ::Il2CppObject* RemoveOrbUIDs; // 0x18
    ::Il2CppObject* UpdatedOrbTypes; // 0x20
    ::Il2CppObject* AddPresentUIDs; // 0x28
    ::Il2CppObject* UpdatePresentUIDs; // 0x30
    ::Il2CppObject* AddOrbUIDs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE530630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE52F3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ContainsOrbType = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_ContainsOrbType { static constexpr ::std::uintptr_t rva = 0xE52F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsOrbType"; using Fn = Fn_ContainsOrbType; };
    ::System::Boolean ContainsOrbType(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CONTAINSORBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_CONTAINSORBTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE52F690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE52F940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_AddOrbList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddOrbList { static constexpr ::std::uintptr_t rva = 0xE530480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddOrbList"; using Fn = Fn_get_AddOrbList; };
    ::Il2CppList<::System::UInt32>* get_AddOrbList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_ADDORBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_ADDORBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemoveOrbList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveOrbList { static constexpr ::std::uintptr_t rva = 0xE530510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveOrbList"; using Fn = Fn_get_RemoveOrbList; };
    ::Il2CppList<::System::UInt32>* get_RemoveOrbList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_REMOVEORBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_REMOVEORBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpdatePresentUIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdatePresentUIDList { static constexpr ::std::uintptr_t rva = 0xE5305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdatePresentUIDList"; using Fn = Fn_get_UpdatePresentUIDList; };
    ::Il2CppList<::System::UInt32>* get_UpdatePresentUIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_UPDATEPRESENTUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBCHANGECOLLECTOR_GET_UPDATEPRESENTUIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbChangeCollector) == 0x40, "GridFightOrbChangeCollector size mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, RemovePresentUIDs) == 0x10, "GridFightOrbChangeCollector.RemovePresentUIDs offset mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, RemoveOrbUIDs) == 0x18, "GridFightOrbChangeCollector.RemoveOrbUIDs offset mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, UpdatedOrbTypes) == 0x20, "GridFightOrbChangeCollector.UpdatedOrbTypes offset mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, AddPresentUIDs) == 0x28, "GridFightOrbChangeCollector.AddPresentUIDs offset mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, UpdatePresentUIDs) == 0x30, "GridFightOrbChangeCollector.UpdatePresentUIDs offset mismatch");
static_assert(offsetof(GridFightOrbChangeCollector, AddOrbUIDs) == 0x38, "GridFightOrbChangeCollector.AddOrbUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
