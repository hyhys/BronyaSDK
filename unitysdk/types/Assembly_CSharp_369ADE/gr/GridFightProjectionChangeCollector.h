#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DDD00)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE5DDA50)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5DDAE0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5DDC70)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_GET_PROJECTIONADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE5DDCE0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_SET_PROJECTIONADDEDORREMOVED_OFFSET UNITYSDK_OFFSET(0xE5DDCF0)

namespace RPG::Client {
namespace offsets {
struct GridFightProjectionChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosUpdatedProjectionUIDS = 0x10u;
    static constexpr ::std::size_t kField_m_ProjectionAddedOrRemoved_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DDD00u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE5DDA50u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE5DDAE0u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE5DDC70u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_get_ProjectionAddedOrRemoved = 0xE5DDCE0u;
    static constexpr ::std::uintptr_t kRva_set_ProjectionAddedOrRemoved = 0xE5DDCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjectionChangeCollector_TypeDefinitionIndex = 67281u;
#pragma pack(push, 1)
class GridFightProjectionChangeCollector : public ::Il2CppObject {
public:
    ::Il2CppObject* PosUpdatedProjectionUIDS; // 0x10
    ::System::Boolean m_ProjectionAddedOrRemoved_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE5DDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5DDAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5DDC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_ProjectionAddedOrRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProjectionAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE5DDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProjectionAddedOrRemoved"; using Fn = Fn_get_ProjectionAddedOrRemoved; };
    ::System::Boolean get_ProjectionAddedOrRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_GET_PROJECTIONADDEDORREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_GET_PROJECTIONADDEDORREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProjectionAddedOrRemoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ProjectionAddedOrRemoved { static constexpr ::std::uintptr_t rva = 0xE5DDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProjectionAddedOrRemoved"; using Fn = Fn_set_ProjectionAddedOrRemoved; };
    ::System::Void set_ProjectionAddedOrRemoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_SET_PROJECTIONADDEDORREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCHANGECOLLECTOR_SET_PROJECTIONADDEDORREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjectionChangeCollector) == 0x20, "GridFightProjectionChangeCollector size mismatch");
static_assert(offsetof(GridFightProjectionChangeCollector, PosUpdatedProjectionUIDS) == 0x10, "GridFightProjectionChangeCollector.PosUpdatedProjectionUIDS offset mismatch");
static_assert(offsetof(GridFightProjectionChangeCollector, m_ProjectionAddedOrRemoved_k_u_BackingField) == 0x18, "GridFightProjectionChangeCollector.m_ProjectionAddedOrRemoved_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
