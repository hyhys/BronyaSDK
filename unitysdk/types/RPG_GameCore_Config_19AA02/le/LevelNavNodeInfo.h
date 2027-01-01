#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELNAVNODEINFO_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_GAMECORE_LEVELNAVNODEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define RPG_GAMECORE_LEVELNAVNODEINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1F8A5E10)
#define RPG_GAMECORE_LEVELNAVNODEINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1F8A5F00)
#define RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3185120)
#define RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EDC840)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define RPG_GAMECORE_LEVELNAVNODEINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1F8A6160)
#define RPG_GAMECORE_LEVELNAVNODEINFO_OP_LOGICALNOT_OFFSET UNITYSDK_OFFSET(0x1F8A6210)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x3EDC850)
#define RPG_GAMECORE_LEVELNAVNODEINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x3EDC860)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_INNERGRAPH_OFFSET UNITYSDK_OFFSET(0x3EDC8B0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_SET_INNERGRAPH_OFFSET UNITYSDK_OFFSET(0x3EDC8D0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x3EDC920)
#define RPG_GAMECORE_LEVELNAVNODEINFO_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x3EDC930)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_TRANSITLIST_OFFSET UNITYSDK_OFFSET(0x3EDC980)
#define RPG_GAMECORE_LEVELNAVNODEINFO_SET_TRANSITLIST_OFFSET UNITYSDK_OFFSET(0x3EDC9A0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_GET_VOLUMELIST_OFFSET UNITYSDK_OFFSET(0x3EDC9F0)
#define RPG_GAMECORE_LEVELNAVNODEINFO_SET_VOLUMELIST_OFFSET UNITYSDK_OFFSET(0x3EDCA00)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pool = 0x0u;
    static constexpr ::std::size_t kField_m_Offset = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1F8A5E10u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1F8A5F00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EDC840u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1F8A6160u;
    static constexpr ::std::uintptr_t kRva_op_LogicalNot = 0x1F8A6210u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x3EDC850u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x3EDC860u;
    static constexpr ::std::uintptr_t kRva_get_InnerGraph = 0x3EDC8B0u;
    static constexpr ::std::uintptr_t kRva_set_InnerGraph = 0x3EDC8D0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x3EDC920u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x3EDC930u;
    static constexpr ::std::uintptr_t kRva_get_TransitList = 0x3EDC980u;
    static constexpr ::std::uintptr_t kRva_set_TransitList = 0x3EDC9A0u;
    static constexpr ::std::uintptr_t kRva_get_VolumeList = 0x3EDC9F0u;
    static constexpr ::std::uintptr_t kRva_set_VolumeList = 0x3EDCA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavNodeInfo_TypeDefinitionIndex = 11024u;
#pragma pack(push, 1)
struct LevelNavNodeInfo {
    ::LELCKJPOPAO* m_Pool; // 0x0
    ::System::UInt32 m_Offset; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1F8A5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::GameCore::LevelNavNodeInfo a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1F8A5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::GameCore::LevelNavNodeInfo a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::LevelNavNodeInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EDC840u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1F8A6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::RPG::GameCore::LevelNavNodeInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_LogicalNot = ::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*);
    struct Hook_op_LogicalNot { static constexpr ::std::uintptr_t rva = 0x1F8A6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LogicalNot"; using Fn = Fn_op_LogicalNot; };
    static ::System::Boolean op_LogicalNot(::RPG::GameCore::LevelNavNodeInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_OP_LOGICALNOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelNavNodeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_OP_LOGICALNOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x3EDC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x3EDC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_InnerGraph { static constexpr ::std::uintptr_t rva = 0x3EDC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerGraph"; };
    template <typename _SdkRet = ::RPG::GameCore::LevelNavNodeInnerGraphInfo>
    _SdkRet get_InnerGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_INNERGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_INNERGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_InnerGraph { static constexpr ::std::uintptr_t rva = 0x3EDC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InnerGraph"; };
    template <typename _SdkP0 = ::RPG::GameCore::LevelNavNodeInnerGraphInfo>
    ::System::Void set_InnerGraph(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_SET_INNERGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_SET_INNERGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x3EDC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x3EDC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitList { static constexpr ::std::uintptr_t rva = 0x3EDC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitList"; using Fn = Fn_get_TransitList; };
    ::Il2CppObject* get_TransitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_TRANSITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_TRANSITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TransitList { static constexpr ::std::uintptr_t rva = 0x3EDC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitList"; using Fn = Fn_set_TransitList; };
    ::System::Void set_TransitList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_SET_TRANSITLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_SET_TRANSITLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VolumeList = ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeList { static constexpr ::std::uintptr_t rva = 0x3EDC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeList"; using Fn = Fn_get_VolumeList; };
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* get_VolumeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_GET_VOLUMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_GET_VOLUMELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VolumeList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>*, const ::MethodInfo*);
    struct Hook_set_VolumeList { static constexpr ::std::uintptr_t rva = 0x3EDCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VolumeList"; using Fn = Fn_set_VolumeList; };
    ::System::Void set_VolumeList(::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODEINFO_SET_VOLUMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODEINFO_SET_VOLUMELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavNodeInfo) == 0x10, "LevelNavNodeInfo size mismatch");
static_assert(offsetof(LevelNavNodeInfo, m_Pool) == 0x0, "LevelNavNodeInfo.m_Pool offset mismatch");
static_assert(offsetof(LevelNavNodeInfo, m_Offset) == 0x8, "LevelNavNodeInfo.m_Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
