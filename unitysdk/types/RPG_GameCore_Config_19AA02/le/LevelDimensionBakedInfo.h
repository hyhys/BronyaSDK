#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1F895A30)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1F895B20)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3185120)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EDC2F0)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1F895D80)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_LOGICALNOT_OFFSET UNITYSDK_OFFSET(0x1F895E30)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_GROUPLIST_OFFSET UNITYSDK_OFFSET(0x3EDC300)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_GROUPLIST_OFFSET UNITYSDK_OFFSET(0x3EDC320)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x3EDC370)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x3EDC380)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_NAVMESHLARGEMONSTER_OFFSET UNITYSDK_OFFSET(0x3EDC3D0)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_NAVMESHLARGEMONSTER_OFFSET UNITYSDK_OFFSET(0x3EDC3F0)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_SUBMAPENTITYLIST_OFFSET UNITYSDK_OFFSET(0x3EDC440)
#define RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_SUBMAPENTITYLIST_OFFSET UNITYSDK_OFFSET(0x3EDC460)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionBakedInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11017u;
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
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1F895A30u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1F895B20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EDC2F0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1F895D80u;
    static constexpr ::std::uintptr_t kRva_op_LogicalNot = 0x1F895E30u;
    static constexpr ::std::uintptr_t kRva_get_GroupList = 0x3EDC300u;
    static constexpr ::std::uintptr_t kRva_set_GroupList = 0x3EDC320u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x3EDC370u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x3EDC380u;
    static constexpr ::std::uintptr_t kRva_get_NavMeshLargeMonster = 0x3EDC3D0u;
    static constexpr ::std::uintptr_t kRva_set_NavMeshLargeMonster = 0x3EDC3F0u;
    static constexpr ::std::uintptr_t kRva_get_SubmapEntityList = 0x3EDC440u;
    static constexpr ::std::uintptr_t kRva_set_SubmapEntityList = 0x3EDC460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionBakedInfo_TypeDefinitionIndex = 11017u;
#pragma pack(push, 1)
struct LevelDimensionBakedInfo {
    ::LELCKJPOPAO* m_Pool; // 0x0
    ::System::UInt32 m_Offset; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1F895A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::GameCore::LevelDimensionBakedInfo a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1F895B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::GameCore::LevelDimensionBakedInfo a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::LevelDimensionBakedInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EDC2F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1F895D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::RPG::GameCore::LevelDimensionBakedInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_LogicalNot = ::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*);
    struct Hook_op_LogicalNot { static constexpr ::std::uintptr_t rva = 0x1F895E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LogicalNot"; using Fn = Fn_op_LogicalNot; };
    static ::System::Boolean op_LogicalNot(::RPG::GameCore::LevelDimensionBakedInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_LOGICALNOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_OP_LOGICALNOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_GroupList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupList { static constexpr ::std::uintptr_t rva = 0x3EDC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupList"; using Fn = Fn_get_GroupList; };
    ::Il2CppObject* get_GroupList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_GROUPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_GROUPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GroupList { static constexpr ::std::uintptr_t rva = 0x3EDC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupList"; using Fn = Fn_set_GroupList; };
    ::System::Void set_GroupList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_GROUPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_GROUPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x3EDC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x3EDC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_NavMeshLargeMonster { static constexpr ::std::uintptr_t rva = 0x3EDC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavMeshLargeMonster"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet get_NavMeshLargeMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_NAVMESHLARGEMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_NAVMESHLARGEMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_NavMeshLargeMonster { static constexpr ::std::uintptr_t rva = 0x3EDC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NavMeshLargeMonster"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void set_NavMeshLargeMonster(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_NAVMESHLARGEMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_NAVMESHLARGEMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubmapEntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmapEntityList { static constexpr ::std::uintptr_t rva = 0x3EDC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmapEntityList"; using Fn = Fn_get_SubmapEntityList; };
    ::Il2CppObject* get_SubmapEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_SUBMAPENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_GET_SUBMAPENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmapEntityList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SubmapEntityList { static constexpr ::std::uintptr_t rva = 0x3EDC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmapEntityList"; using Fn = Fn_set_SubmapEntityList; };
    ::System::Void set_SubmapEntityList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_SUBMAPENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONBAKEDINFO_SET_SUBMAPENTITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionBakedInfo) == 0x10, "LevelDimensionBakedInfo size mismatch");
static_assert(offsetof(LevelDimensionBakedInfo, m_Pool) == 0x0, "LevelDimensionBakedInfo.m_Pool offset mismatch");
static_assert(offsetof(LevelDimensionBakedInfo, m_Offset) == 0x8, "LevelDimensionBakedInfo.m_Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
