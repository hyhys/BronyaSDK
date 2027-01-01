#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDAHKKKHNGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1AD20)
#define LDAHKKKHNGI_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LDAHKKKHNGI_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define LDAHKKKHNGI_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE60)
#define LDAHKKKHNGI_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define LDAHKKKHNGI_GET_ALLOWAUTOSUPPORT_OFFSET UNITYSDK_OFFSET(0x1AD10)

namespace offsets {
struct LDAHKKKHNGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82601u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_IgnoredRuntimeIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllowAutoSupport_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1AD20u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoredRuntimeIDs = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_AllowAutoSupport = 0x1AD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDAHKKKHNGI_TypeDefinitionIndex = 82601u;
#pragma pack(push, 1)
struct LDAHKKKHNGI {
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x0
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x8
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0xC
    ::Il2CppObject* m_IgnoredRuntimeIDs_k_u_BackingField; // 0x10
    ::System::Boolean m_AllowAutoSupport_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoredRuntimeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoredRuntimeIDs { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoredRuntimeIDs"; using Fn = Fn_get_IgnoredRuntimeIDs; };
    ::Il2CppObject* get_IgnoredRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_GET_IGNOREDRUNTIMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_GET_IGNOREDRUNTIMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowAutoSupport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowAutoSupport { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowAutoSupport"; using Fn = Fn_get_AllowAutoSupport; };
    ::System::Boolean get_AllowAutoSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDAHKKKHNGI_GET_ALLOWAUTOSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDAHKKKHNGI_GET_ALLOWAUTOSUPPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDAHKKKHNGI) == 0x20, "LDAHKKKHNGI size mismatch");
static_assert(offsetof(LDAHKKKHNGI, m_Config_k_u_BackingField) == 0x0, "LDAHKKKHNGI.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(LDAHKKKHNGI, m_LaneIndex_k_u_BackingField) == 0x8, "LDAHKKKHNGI.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LDAHKKKHNGI, m_CellIndex_k_u_BackingField) == 0xC, "LDAHKKKHNGI.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LDAHKKKHNGI, m_IgnoredRuntimeIDs_k_u_BackingField) == 0x10, "LDAHKKKHNGI.m_IgnoredRuntimeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(LDAHKKKHNGI, m_AllowAutoSupport_k_u_BackingField) == 0x18, "LDAHKKKHNGI.m_AllowAutoSupport_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
