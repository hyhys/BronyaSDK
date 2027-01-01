#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJIJGGEANOH_CTOR_OFFSET UNITYSDK_OFFSET(0x17227CA0)
#define FJIJGGEANOH_GET_ORDERS_OFFSET UNITYSDK_OFFSET(0x172279A0)
#define FJIJGGEANOH_SET_ORDERS_OFFSET UNITYSDK_OFFSET(0x172279B0)
#define FJIJGGEANOH_ADD_ONORDERSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0x172279C0)
#define FJIJGGEANOH_REMOVE_ONORDERSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0x17227A40)
#define FJIJGGEANOH_ADD_ONORDERNAVIGATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x17227AC0)
#define FJIJGGEANOH_REMOVE_ONORDERNAVIGATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x17227B40)
#define FJIJGGEANOH_BGKFAKCBKBJ_OFFSET UNITYSDK_OFFSET(0x17227BC0)
#define FJIJGGEANOH_HMAKPHPEBFJ_OFFSET UNITYSDK_OFFSET(0x17227C30)

namespace offsets {
struct FJIJGGEANOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84363u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnOrderSelectRequested = 0x10u;
    static constexpr ::std::size_t kField_m_Orders_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OnOrderNavigateRequested = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17227CA0u;
    static constexpr ::std::uintptr_t kRva_get_Orders = 0x172279A0u;
    static constexpr ::std::uintptr_t kRva_set_Orders = 0x172279B0u;
    static constexpr ::std::uintptr_t kRva_add_OnOrderSelectRequested = 0x172279C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnOrderSelectRequested = 0x17227A40u;
    static constexpr ::std::uintptr_t kRva_add_OnOrderNavigateRequested = 0x17227AC0u;
    static constexpr ::std::uintptr_t kRva_remove_OnOrderNavigateRequested = 0x17227B40u;
    static constexpr ::std::uintptr_t kRva_BGKFAKCBKBJ = 0x17227BC0u;
    static constexpr ::std::uintptr_t kRva_HMAKPHPEBFJ = 0x17227C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIJGGEANOH_TypeDefinitionIndex = 84363u;
#pragma pack(push, 1)
class FJIJGGEANOH : public ::Il2CppObject {
public:
    ::Il2CppObject* OnOrderSelectRequested; // 0x10
    ::Il2CppObject* m_Orders_k_u_BackingField; // 0x18
    ::Il2CppObject* OnOrderNavigateRequested; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17227CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Orders = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Orders { static constexpr ::std::uintptr_t rva = 0x172279A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Orders"; using Fn = Fn_get_Orders; };
    ::Il2CppObject* get_Orders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_GET_ORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_GET_ORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Orders = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Orders { static constexpr ::std::uintptr_t rva = 0x172279B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Orders"; using Fn = Fn_set_Orders; };
    ::System::Void set_Orders(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_SET_ORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_SET_ORDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnOrderSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnOrderSelectRequested { static constexpr ::std::uintptr_t rva = 0x172279C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnOrderSelectRequested"; using Fn = Fn_add_OnOrderSelectRequested; };
    ::System::Void add_OnOrderSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_ADD_ONORDERSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_ADD_ONORDERSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnOrderSelectRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnOrderSelectRequested { static constexpr ::std::uintptr_t rva = 0x17227A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnOrderSelectRequested"; using Fn = Fn_remove_OnOrderSelectRequested; };
    ::System::Void remove_OnOrderSelectRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_REMOVE_ONORDERSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_REMOVE_ONORDERSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnOrderNavigateRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnOrderNavigateRequested { static constexpr ::std::uintptr_t rva = 0x17227AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnOrderNavigateRequested"; using Fn = Fn_add_OnOrderNavigateRequested; };
    ::System::Void add_OnOrderNavigateRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_ADD_ONORDERNAVIGATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_ADD_ONORDERNAVIGATEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnOrderNavigateRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnOrderNavigateRequested { static constexpr ::std::uintptr_t rva = 0x17227B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnOrderNavigateRequested"; using Fn = Fn_remove_OnOrderNavigateRequested; };
    ::System::Void remove_OnOrderNavigateRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_REMOVE_ONORDERNAVIGATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_REMOVE_ONORDERNAVIGATEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGKFAKCBKBJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_BGKFAKCBKBJ { static constexpr ::std::uintptr_t rva = 0x17227BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGKFAKCBKBJ"; using Fn = Fn_BGKFAKCBKBJ; };
    ::System::Void BGKFAKCBKBJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_BGKFAKCBKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_BGKFAKCBKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMAKPHPEBFJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_HMAKPHPEBFJ { static constexpr ::std::uintptr_t rva = 0x17227C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMAKPHPEBFJ"; using Fn = Fn_HMAKPHPEBFJ; };
    ::System::Void HMAKPHPEBFJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIJGGEANOH_HMAKPHPEBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIJGGEANOH_HMAKPHPEBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIJGGEANOH) == 0x28, "FJIJGGEANOH size mismatch");
static_assert(offsetof(FJIJGGEANOH, OnOrderSelectRequested) == 0x10, "FJIJGGEANOH.OnOrderSelectRequested offset mismatch");
static_assert(offsetof(FJIJGGEANOH, m_Orders_k_u_BackingField) == 0x18, "FJIJGGEANOH.m_Orders_k_u_BackingField offset mismatch");
static_assert(offsetof(FJIJGGEANOH, OnOrderNavigateRequested) == 0x20, "FJIJGGEANOH.OnOrderNavigateRequested offset mismatch");
UNITYSDK_DIAG_POP
