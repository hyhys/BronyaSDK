#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOOKIBGLODI_CTOR_OFFSET UNITYSDK_OFFSET(0x24706D0)
#define DOOKIBGLODI_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DOOKIBGLODI_SET_POOLID_OFFSET UNITYSDK_OFFSET(0xB540)
#define DOOKIBGLODI_GET_DISHSETID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DOOKIBGLODI_SET_DISHSETID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define DOOKIBGLODI_GET_ORDERTYPE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DOOKIBGLODI_SET_ORDERTYPE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define DOOKIBGLODI_GET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define DOOKIBGLODI_SET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define DOOKIBGLODI_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x15E30)
#define DOOKIBGLODI_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x2470710)
#define DOOKIBGLODI_GET_COMPLEXITY_OFFSET UNITYSDK_OFFSET(0x15E40)
#define DOOKIBGLODI_SET_COMPLEXITY_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define DOOKIBGLODI_GET_COSTADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x191C0)
#define DOOKIBGLODI_SET_COSTADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define DOOKIBGLODI_GET_BUBBLELAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0x191D0)
#define DOOKIBGLODI_SET_BUBBLELAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0x2470720)
#define DOOKIBGLODI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2470730)
#define DOOKIBGLODI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2470740)
#define DOOKIBGLODI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x144B6980)
#define DOOKIBGLODI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x144B69D0)
#define DOOKIBGLODI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2470760)
#define DOOKIBGLODI_EQUALS_OFFSET UNITYSDK_OFFSET(0x2470770)
#define DOOKIBGLODI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x24707F0)
#define DOOKIBGLODI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x2470830)

namespace offsets {
struct DOOKIBGLODI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DishSetID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_OrderType_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_DishIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Complexity_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CostAdjustment_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BubbleLayoutType_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x24706D0u;
    static constexpr ::std::uintptr_t kRva_get_PoolID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PoolID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_DishSetID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_DishSetID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_OrderType = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_OrderType = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_DishIDs = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_DishIDs = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0x2470710u;
    static constexpr ::std::uintptr_t kRva_get_Complexity = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_set_Complexity = 0x30EC0u;
    static constexpr ::std::uintptr_t kRva_get_CostAdjustment = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_set_CostAdjustment = 0x30ED0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleLayoutType = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_set_BubbleLayoutType = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2470730u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x2470740u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x144B6980u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x144B69D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2470760u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2470770u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x24707F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x2470830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOOKIBGLODI_TypeDefinitionIndex = 81432u;
#pragma pack(push, 1)
struct DOOKIBGLODI {
    ::System::UInt32 m_PoolID_k_u_BackingField; // 0x0
    ::System::UInt32 m_DishSetID_k_u_BackingField; // 0x4
    ::System::UInt32 m_OrderType_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppObject* m_DishIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_Weight_k_u_BackingField; // 0x18
    ::System::UInt32 m_Complexity_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CostAdjustment_k_u_BackingField; // 0x20
    ::System::UInt32 m_BubbleLayoutType_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x24706D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_PoolID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolID"; using Fn = Fn_get_PoolID; };
    ::System::UInt32 get_PoolID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoolID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PoolID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoolID"; using Fn = Fn_set_PoolID; };
    ::System::Void set_PoolID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_POOLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_POOLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DishSetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishSetID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishSetID"; using Fn = Fn_get_DishSetID; };
    ::System::UInt32 get_DishSetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_DISHSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_DISHSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishSetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DishSetID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishSetID"; using Fn = Fn_set_DishSetID; };
    ::System::Void set_DishSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_DISHSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_DISHSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderType { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderType"; using Fn = Fn_get_OrderType; };
    ::System::UInt32 get_OrderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_ORDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_ORDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrderType { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderType"; using Fn = Fn_set_OrderType; };
    ::System::Void set_OrderType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_ORDERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_ORDERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DishIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishIDs { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishIDs"; using Fn = Fn_get_DishIDs; };
    ::Il2CppObject* get_DishIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_DISHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_DISHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DishIDs { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishIDs"; using Fn = Fn_set_DishIDs; };
    ::System::Void set_DishIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_DISHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_DISHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::UInt32 get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0x2470710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Complexity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Complexity { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Complexity"; using Fn = Fn_get_Complexity; };
    ::System::UInt32 get_Complexity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_COMPLEXITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_COMPLEXITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Complexity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Complexity { static constexpr ::std::uintptr_t rva = 0x30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Complexity"; using Fn = Fn_set_Complexity; };
    ::System::Void set_Complexity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_COMPLEXITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_COMPLEXITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostAdjustment = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostAdjustment { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostAdjustment"; using Fn = Fn_get_CostAdjustment; };
    ::System::UInt32 get_CostAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_COSTADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_COSTADJUSTMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostAdjustment = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostAdjustment { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostAdjustment"; using Fn = Fn_set_CostAdjustment; };
    ::System::Void set_CostAdjustment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_COSTADJUSTMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_COSTADJUSTMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BubbleLayoutType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleLayoutType { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleLayoutType"; using Fn = Fn_get_BubbleLayoutType; };
    ::System::UInt32 get_BubbleLayoutType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GET_BUBBLELAYOUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GET_BUBBLELAYOUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleLayoutType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BubbleLayoutType { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleLayoutType"; using Fn = Fn_set_BubbleLayoutType; };
    ::System::Void set_BubbleLayoutType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_SET_BUBBLELAYOUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_SET_BUBBLELAYOUTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2470730u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x2470740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::DOOKIBGLODI, ::DOOKIBGLODI, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x144B6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::DOOKIBGLODI a1, ::DOOKIBGLODI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DOOKIBGLODI, ::DOOKIBGLODI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::DOOKIBGLODI, ::DOOKIBGLODI, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x144B69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::DOOKIBGLODI a1, ::DOOKIBGLODI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DOOKIBGLODI, ::DOOKIBGLODI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2470760u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2470770u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DOOKIBGLODI, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x24707F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DOOKIBGLODI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DOOKIBGLODI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DOOKIBGLODI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppObject**, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x2470830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::Il2CppObject** a4, ::System::UInt32* a5, ::System::UInt32* a6, ::System::UInt32* a7, ::System::UInt32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOKIBGLODI_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppObject**, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOKIBGLODI_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOOKIBGLODI) == 0x28, "DOOKIBGLODI size mismatch");
static_assert(offsetof(DOOKIBGLODI, m_PoolID_k_u_BackingField) == 0x0, "DOOKIBGLODI.m_PoolID_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_DishSetID_k_u_BackingField) == 0x4, "DOOKIBGLODI.m_DishSetID_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_OrderType_k_u_BackingField) == 0x8, "DOOKIBGLODI.m_OrderType_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_DishIDs_k_u_BackingField) == 0x10, "DOOKIBGLODI.m_DishIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_Weight_k_u_BackingField) == 0x18, "DOOKIBGLODI.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_Complexity_k_u_BackingField) == 0x1C, "DOOKIBGLODI.m_Complexity_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_CostAdjustment_k_u_BackingField) == 0x20, "DOOKIBGLODI.m_CostAdjustment_k_u_BackingField offset mismatch");
static_assert(offsetof(DOOKIBGLODI, m_BubbleLayoutType_k_u_BackingField) == 0x24, "DOOKIBGLODI.m_BubbleLayoutType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
