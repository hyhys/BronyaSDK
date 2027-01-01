#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D73C0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xE5D72A0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5D72E0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE5D7340)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_GET_PRAYQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xE5D73A0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_SET_PRAYQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xE5D73B0)

namespace RPG::Client {
namespace offsets {
struct GridFightPrayQuestChangeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67280u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrayQuestUpdated_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D73C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE5D72A0u;
    static constexpr int kSlot_Reset = 6;
    static constexpr ::std::uintptr_t kRva_OnPropertyChangedEventHandler = 0xE5D72E0u;
    static constexpr int kSlot_OnPropertyChangedEventHandler = 4;
    static constexpr ::std::uintptr_t kRva_OnCollectionChangedEventHandler = 0xE5D7340u;
    static constexpr int kSlot_OnCollectionChangedEventHandler = 5;
    static constexpr ::std::uintptr_t kRva_get_PrayQuestUpdated = 0xE5D73A0u;
    static constexpr ::std::uintptr_t kRva_set_PrayQuestUpdated = 0xE5D73B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrayQuestChangeCollector_TypeDefinitionIndex = 67280u;
#pragma pack(push, 1)
class GridFightPrayQuestChangeCollector : public ::Il2CppObject {
public:
    ::System::Boolean m_PrayQuestUpdated_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE5D72A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5D72E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPropertyChangedEventHandler"; using Fn = Fn_OnPropertyChangedEventHandler; };
    ::System::Void OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnCollectionChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_OnCollectionChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE5D7340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCollectionChangedEventHandler"; using Fn = Fn_OnCollectionChangedEventHandler; };
    ::System::Void OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_ONCOLLECTIONCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCollectionChangedEventHandler(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_PrayQuestUpdated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrayQuestUpdated { static constexpr ::std::uintptr_t rva = 0xE5D73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrayQuestUpdated"; using Fn = Fn_get_PrayQuestUpdated; };
    ::System::Boolean get_PrayQuestUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_GET_PRAYQUESTUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_GET_PRAYQUESTUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrayQuestUpdated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrayQuestUpdated { static constexpr ::std::uintptr_t rva = 0xE5D73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrayQuestUpdated"; using Fn = Fn_set_PrayQuestUpdated; };
    ::System::Void set_PrayQuestUpdated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_SET_PRAYQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTCHANGECOLLECTOR_SET_PRAYQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrayQuestChangeCollector) == 0x18, "GridFightPrayQuestChangeCollector size mismatch");
static_assert(offsetof(GridFightPrayQuestChangeCollector, m_PrayQuestUpdated_k_u_BackingField) == 0x10, "GridFightPrayQuestChangeCollector.m_PrayQuestUpdated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
