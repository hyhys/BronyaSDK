#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE66BD40)
#define RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE66B4D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE66B610)
#define RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE66BCF0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpdatedTraitEffectIDs = 0x10u;
    static constexpr ::std::size_t kField_UpdatedTraitIDs = 0x18u;
    static constexpr ::std::size_t kField_UpdatedUIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66BD40u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE66B4D0u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE66B610u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE66BCF0u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChangeCollector_TypeDefinitionIndex = 67287u;
#pragma pack(push, 1)
class GridFightTraitChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* UpdatedTraitEffectIDs; // 0x10
    ::Il2CppObject* UpdatedTraitIDs; // 0x18
    ::Il2CppObject* UpdatedUIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE66B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE66B610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE66BCF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChangeCollector) == 0x28, "GridFightTraitChangeCollector size mismatch");
static_assert(offsetof(GridFightTraitChangeCollector, UpdatedTraitEffectIDs) == 0x10, "GridFightTraitChangeCollector.UpdatedTraitEffectIDs offset mismatch");
static_assert(offsetof(GridFightTraitChangeCollector, UpdatedTraitIDs) == 0x18, "GridFightTraitChangeCollector.UpdatedTraitIDs offset mismatch");
static_assert(offsetof(GridFightTraitChangeCollector, UpdatedUIDs) == 0x20, "GridFightTraitChangeCollector.UpdatedUIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
