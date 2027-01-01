#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NABBMLGAIBK_CTOR_OFFSET UNITYSDK_OFFSET(0x26F00)
#define NABBMLGAIBK_GET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NABBMLGAIBK_SET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xB540)
#define NABBMLGAIBK_GET_ORDERTYPE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NABBMLGAIBK_SET_ORDERTYPE_OFFSET UNITYSDK_OFFSET(0xFF70)
#define NABBMLGAIBK_GET_PATIENCE_OFFSET UNITYSDK_OFFSET(0x1D20)
#define NABBMLGAIBK_SET_PATIENCE_OFFSET UNITYSDK_OFFSET(0x27040)
#define NABBMLGAIBK_GET_ACTUALPATIENCE_OFFSET UNITYSDK_OFFSET(0x1C80)
#define NABBMLGAIBK_SET_ACTUALPATIENCE_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define NABBMLGAIBK_GET_CONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define NABBMLGAIBK_SET_CONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define NABBMLGAIBK_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define NABBMLGAIBK_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x9B00)
#define NABBMLGAIBK_GET_BEHAVIORCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xB300)
#define NABBMLGAIBK_SET_BEHAVIORCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xB310)
#define NABBMLGAIBK_GET_CALMMOTIONID_OFFSET UNITYSDK_OFFSET(0xB320)
#define NABBMLGAIBK_SET_CALMMOTIONID_OFFSET UNITYSDK_OFFSET(0xB330)
#define NABBMLGAIBK_GET_ANGRYMOTIONID_OFFSET UNITYSDK_OFFSET(0x1E450)
#define NABBMLGAIBK_SET_ANGRYMOTIONID_OFFSET UNITYSDK_OFFSET(0x27050)
#define NABBMLGAIBK_GET_EMOJIBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x27060)
#define NABBMLGAIBK_SET_EMOJIBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x27080)
#define NABBMLGAIBK_GET_TALKBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E490)
#define NABBMLGAIBK_SET_TALKBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x27090)
#define NABBMLGAIBK_GET_TALKBUBBLEOFFSETR_OFFSET UNITYSDK_OFFSET(0x270A0)
#define NABBMLGAIBK_SET_TALKBUBBLEOFFSETR_OFFSET UNITYSDK_OFFSET(0x270C0)
#define NABBMLGAIBK_GET_COINBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x270D0)
#define NABBMLGAIBK_SET_COINBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x270F0)
#define NABBMLGAIBK_GET_EMOTIONBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x27100)
#define NABBMLGAIBK_SET_EMOTIONBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0x27120)
#define NABBMLGAIBK_GET_APPEARLEVELIDLIST_OFFSET UNITYSDK_OFFSET(0x27130)
#define NABBMLGAIBK_SET_APPEARLEVELIDLIST_OFFSET UNITYSDK_OFFSET(0x27140)
#define NABBMLGAIBK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x27150)
#define NABBMLGAIBK_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x27160)
#define NABBMLGAIBK_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCAB2110)
#define NABBMLGAIBK_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCAB21E0)
#define NABBMLGAIBK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x27180)
#define NABBMLGAIBK_EQUALS_OFFSET UNITYSDK_OFFSET(0x27190)
#define NABBMLGAIBK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x273B0)
#define NABBMLGAIBK_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x27420)

namespace offsets {
struct NABBMLGAIBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81433u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomerID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_OrderType_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Patience_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ActualPatience_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_ConfigEntityPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_JsonPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BehaviorConfigPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CalmMotionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AngryMotionID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EmojiBubbleOffset_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TalkBubbleOffset_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TalkBubbleOffsetR_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CoinBubbleOffset_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_EmotionBubbleOffset_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_AppearLevelIDList_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x26F00u;
    static constexpr ::std::uintptr_t kRva_get_CustomerID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_CustomerID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_OrderType = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_OrderType = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_Patience = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_Patience = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_ActualPatience = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_ActualPatience = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigEntityPath = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigEntityPath = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_JsonPath = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorConfigPath = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_BehaviorConfigPath = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_CalmMotionID = 0xB320u;
    static constexpr ::std::uintptr_t kRva_set_CalmMotionID = 0xB330u;
    static constexpr ::std::uintptr_t kRva_get_AngryMotionID = 0x1E450u;
    static constexpr ::std::uintptr_t kRva_set_AngryMotionID = 0x27050u;
    static constexpr ::std::uintptr_t kRva_get_EmojiBubbleOffset = 0x27060u;
    static constexpr ::std::uintptr_t kRva_set_EmojiBubbleOffset = 0x27080u;
    static constexpr ::std::uintptr_t kRva_get_TalkBubbleOffset = 0x1E490u;
    static constexpr ::std::uintptr_t kRva_set_TalkBubbleOffset = 0x27090u;
    static constexpr ::std::uintptr_t kRva_get_TalkBubbleOffsetR = 0x270A0u;
    static constexpr ::std::uintptr_t kRva_set_TalkBubbleOffsetR = 0x270C0u;
    static constexpr ::std::uintptr_t kRva_get_CoinBubbleOffset = 0x270D0u;
    static constexpr ::std::uintptr_t kRva_set_CoinBubbleOffset = 0x270F0u;
    static constexpr ::std::uintptr_t kRva_get_EmotionBubbleOffset = 0x27100u;
    static constexpr ::std::uintptr_t kRva_set_EmotionBubbleOffset = 0x27120u;
    static constexpr ::std::uintptr_t kRva_get_AppearLevelIDList = 0x27130u;
    static constexpr ::std::uintptr_t kRva_set_AppearLevelIDList = 0x27140u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x27150u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x27160u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCAB2110u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCAB21E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x27180u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x27190u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x273B0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x27420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NABBMLGAIBK_TypeDefinitionIndex = 81433u;
#pragma pack(push, 1)
struct NABBMLGAIBK {
    ::System::UInt32 m_CustomerID_k_u_BackingField; // 0x0
    ::System::UInt32 m_OrderType_k_u_BackingField; // 0x4
    ::System::Single m_Patience_k_u_BackingField; // 0x8
    ::System::Single m_ActualPatience_k_u_BackingField; // 0xC
    ::System::String* m_ConfigEntityPath_k_u_BackingField; // 0x10
    ::System::String* m_JsonPath_k_u_BackingField; // 0x18
    ::System::String* m_BehaviorConfigPath_k_u_BackingField; // 0x20
    ::System::UInt32 m_CalmMotionID_k_u_BackingField; // 0x28
    ::System::UInt32 m_AngryMotionID_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector3 m_EmojiBubbleOffset_k_u_BackingField; // 0x30
    ::UnityEngine::Vector3 m_TalkBubbleOffset_k_u_BackingField; // 0x3C
    ::UnityEngine::Vector3 m_TalkBubbleOffsetR_k_u_BackingField; // 0x48
    ::UnityEngine::Vector3 m_CoinBubbleOffset_k_u_BackingField; // 0x54
    ::UnityEngine::Vector3 m_EmotionBubbleOffset_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppList<::System::UInt32>* m_AppearLevelIDList_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x26F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::UInt32 a8, ::System::UInt32 a9, ::UnityEngine::Vector3 a10, ::UnityEngine::Vector3 a11, ::UnityEngine::Vector3 a12, ::UnityEngine::Vector3 a13, ::UnityEngine::Vector3 a14, ::Il2CppList<::System::UInt32>* a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_get_CustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerID"; using Fn = Fn_get_CustomerID; };
    ::System::UInt32 get_CustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_CUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_CUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CustomerID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomerID"; using Fn = Fn_set_CustomerID; };
    ::System::Void set_CustomerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_CUSTOMERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_CUSTOMERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderType { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderType"; using Fn = Fn_get_OrderType; };
    ::System::UInt32 get_OrderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_ORDERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_ORDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrderType { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderType"; using Fn = Fn_set_OrderType; };
    ::System::Void set_OrderType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_ORDERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_ORDERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Patience = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Patience { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Patience"; using Fn = Fn_get_Patience; };
    ::System::Single get_Patience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_PATIENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_PATIENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Patience = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Patience { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Patience"; using Fn = Fn_set_Patience; };
    ::System::Void set_Patience(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_PATIENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_PATIENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActualPatience = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualPatience { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualPatience"; using Fn = Fn_get_ActualPatience; };
    ::System::Single get_ActualPatience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_ACTUALPATIENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_ACTUALPATIENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActualPatience = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ActualPatience { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActualPatience"; using Fn = Fn_set_ActualPatience; };
    ::System::Void set_ActualPatience(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_ACTUALPATIENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_ACTUALPATIENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigEntityPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigEntityPath { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigEntityPath"; using Fn = Fn_get_ConfigEntityPath; };
    ::System::String* get_ConfigEntityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_CONFIGENTITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_CONFIGENTITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigEntityPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConfigEntityPath { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigEntityPath"; using Fn = Fn_set_ConfigEntityPath; };
    ::System::Void set_ConfigEntityPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_CONFIGENTITYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_CONFIGENTITYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonPath { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonPath"; using Fn = Fn_set_JsonPath; };
    ::System::Void set_JsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_JSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_JSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BehaviorConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorConfigPath { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorConfigPath"; using Fn = Fn_get_BehaviorConfigPath; };
    ::System::String* get_BehaviorConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_BEHAVIORCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_BEHAVIORCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BehaviorConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BehaviorConfigPath { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BehaviorConfigPath"; using Fn = Fn_set_BehaviorConfigPath; };
    ::System::Void set_BehaviorConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_BEHAVIORCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_BEHAVIORCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CalmMotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalmMotionID { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalmMotionID"; using Fn = Fn_get_CalmMotionID; };
    ::System::UInt32 get_CalmMotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_CALMMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_CALMMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CalmMotionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CalmMotionID { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CalmMotionID"; using Fn = Fn_set_CalmMotionID; };
    ::System::Void set_CalmMotionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_CALMMOTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_CALMMOTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AngryMotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AngryMotionID { static constexpr ::std::uintptr_t rva = 0x1E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AngryMotionID"; using Fn = Fn_get_AngryMotionID; };
    ::System::UInt32 get_AngryMotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_ANGRYMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_ANGRYMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AngryMotionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AngryMotionID { static constexpr ::std::uintptr_t rva = 0x27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AngryMotionID"; using Fn = Fn_set_AngryMotionID; };
    ::System::Void set_AngryMotionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_ANGRYMOTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_ANGRYMOTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiBubbleOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiBubbleOffset { static constexpr ::std::uintptr_t rva = 0x27060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiBubbleOffset"; using Fn = Fn_get_EmojiBubbleOffset; };
    ::UnityEngine::Vector3 get_EmojiBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_EMOJIBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_EMOJIBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiBubbleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EmojiBubbleOffset { static constexpr ::std::uintptr_t rva = 0x27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiBubbleOffset"; using Fn = Fn_set_EmojiBubbleOffset; };
    ::System::Void set_EmojiBubbleOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_EMOJIBUBBLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_EMOJIBUBBLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkBubbleOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkBubbleOffset { static constexpr ::std::uintptr_t rva = 0x1E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkBubbleOffset"; using Fn = Fn_get_TalkBubbleOffset; };
    ::UnityEngine::Vector3 get_TalkBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_TALKBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_TALKBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkBubbleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TalkBubbleOffset { static constexpr ::std::uintptr_t rva = 0x27090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkBubbleOffset"; using Fn = Fn_set_TalkBubbleOffset; };
    ::System::Void set_TalkBubbleOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_TALKBUBBLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_TALKBUBBLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkBubbleOffsetR = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkBubbleOffsetR { static constexpr ::std::uintptr_t rva = 0x270A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkBubbleOffsetR"; using Fn = Fn_get_TalkBubbleOffsetR; };
    ::UnityEngine::Vector3 get_TalkBubbleOffsetR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_TALKBUBBLEOFFSETR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_TALKBUBBLEOFFSETR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkBubbleOffsetR = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TalkBubbleOffsetR { static constexpr ::std::uintptr_t rva = 0x270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkBubbleOffsetR"; using Fn = Fn_set_TalkBubbleOffsetR; };
    ::System::Void set_TalkBubbleOffsetR(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_TALKBUBBLEOFFSETR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_TALKBUBBLEOFFSETR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinBubbleOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinBubbleOffset { static constexpr ::std::uintptr_t rva = 0x270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinBubbleOffset"; using Fn = Fn_get_CoinBubbleOffset; };
    ::UnityEngine::Vector3 get_CoinBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_COINBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_COINBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinBubbleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_CoinBubbleOffset { static constexpr ::std::uintptr_t rva = 0x270F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinBubbleOffset"; using Fn = Fn_set_CoinBubbleOffset; };
    ::System::Void set_CoinBubbleOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_COINBUBBLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_COINBUBBLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmotionBubbleOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionBubbleOffset { static constexpr ::std::uintptr_t rva = 0x27100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionBubbleOffset"; using Fn = Fn_get_EmotionBubbleOffset; };
    ::UnityEngine::Vector3 get_EmotionBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_EMOTIONBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_EMOTIONBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmotionBubbleOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EmotionBubbleOffset { static constexpr ::std::uintptr_t rva = 0x27120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmotionBubbleOffset"; using Fn = Fn_set_EmotionBubbleOffset; };
    ::System::Void set_EmotionBubbleOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_EMOTIONBUBBLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_EMOTIONBUBBLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AppearLevelIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppearLevelIDList { static constexpr ::std::uintptr_t rva = 0x27130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppearLevelIDList"; using Fn = Fn_get_AppearLevelIDList; };
    ::Il2CppList<::System::UInt32>* get_AppearLevelIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GET_APPEARLEVELIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GET_APPEARLEVELIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppearLevelIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AppearLevelIDList { static constexpr ::std::uintptr_t rva = 0x27140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppearLevelIDList"; using Fn = Fn_set_AppearLevelIDList; };
    ::System::Void set_AppearLevelIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_SET_APPEARLEVELIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_SET_APPEARLEVELIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x27150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x27160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NABBMLGAIBK, ::NABBMLGAIBK, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCAB2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NABBMLGAIBK a1, ::NABBMLGAIBK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NABBMLGAIBK, ::NABBMLGAIBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NABBMLGAIBK, ::NABBMLGAIBK, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCAB21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NABBMLGAIBK a1, ::NABBMLGAIBK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NABBMLGAIBK, ::NABBMLGAIBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x27180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x27190u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NABBMLGAIBK, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x273B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NABBMLGAIBK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NABBMLGAIBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NABBMLGAIBK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::Single*, ::System::Single*, ::System::String**, ::System::String**, ::System::String**, ::System::UInt32*, ::System::UInt32*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::Single* a3, ::System::Single* a4, ::System::String** a5, ::System::String** a6, ::System::String** a7, ::System::UInt32* a8, ::System::UInt32* a9, ::UnityEngine::Vector3* a10, ::UnityEngine::Vector3* a11, ::UnityEngine::Vector3* a12, ::UnityEngine::Vector3* a13, ::UnityEngine::Vector3* a14, ::Il2CppList<::System::UInt32>** a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABBMLGAIBK_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::Single*, ::System::Single*, ::System::String**, ::System::String**, ::System::String**, ::System::UInt32*, ::System::UInt32*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABBMLGAIBK_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NABBMLGAIBK) == 0x78, "NABBMLGAIBK size mismatch");
static_assert(offsetof(NABBMLGAIBK, m_CustomerID_k_u_BackingField) == 0x0, "NABBMLGAIBK.m_CustomerID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_OrderType_k_u_BackingField) == 0x4, "NABBMLGAIBK.m_OrderType_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_Patience_k_u_BackingField) == 0x8, "NABBMLGAIBK.m_Patience_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_ActualPatience_k_u_BackingField) == 0xC, "NABBMLGAIBK.m_ActualPatience_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_ConfigEntityPath_k_u_BackingField) == 0x10, "NABBMLGAIBK.m_ConfigEntityPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_JsonPath_k_u_BackingField) == 0x18, "NABBMLGAIBK.m_JsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_BehaviorConfigPath_k_u_BackingField) == 0x20, "NABBMLGAIBK.m_BehaviorConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_CalmMotionID_k_u_BackingField) == 0x28, "NABBMLGAIBK.m_CalmMotionID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_AngryMotionID_k_u_BackingField) == 0x2C, "NABBMLGAIBK.m_AngryMotionID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_EmojiBubbleOffset_k_u_BackingField) == 0x30, "NABBMLGAIBK.m_EmojiBubbleOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_TalkBubbleOffset_k_u_BackingField) == 0x3C, "NABBMLGAIBK.m_TalkBubbleOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_TalkBubbleOffsetR_k_u_BackingField) == 0x48, "NABBMLGAIBK.m_TalkBubbleOffsetR_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_CoinBubbleOffset_k_u_BackingField) == 0x54, "NABBMLGAIBK.m_CoinBubbleOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_EmotionBubbleOffset_k_u_BackingField) == 0x60, "NABBMLGAIBK.m_EmotionBubbleOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NABBMLGAIBK, m_AppearLevelIDList_k_u_BackingField) == 0x70, "NABBMLGAIBK.m_AppearLevelIDList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
