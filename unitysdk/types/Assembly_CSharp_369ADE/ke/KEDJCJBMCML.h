#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDAHKKKHNGI.h"

#define KEDJCJBMCML_CTOR_OFFSET UNITYSDK_OFFSET(0x1AD20)
#define KEDJCJBMCML_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KEDJCJBMCML_GET_CENTERLANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define KEDJCJBMCML_GET_CENTERCELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE60)
#define KEDJCJBMCML_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define KEDJCJBMCML_GET_ALLOWAUTOSUPPORT_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define KEDJCJBMCML_NCGPGGFFFBN_OFFSET UNITYSDK_OFFSET(0x1AD40)

namespace offsets {
struct KEDJCJBMCML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82602u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CenterLaneIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_CenterCellIndex_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_IgnoredRuntimeIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllowAutoSupport_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1AD20u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_CenterLaneIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_CenterCellIndex = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoredRuntimeIDs = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_AllowAutoSupport = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_NCGPGGFFFBN = 0x1AD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEDJCJBMCML_TypeDefinitionIndex = 82602u;
#pragma pack(push, 1)
struct KEDJCJBMCML {
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x0
    ::System::Int32 m_CenterLaneIndex_k_u_BackingField; // 0x8
    ::System::Int32 m_CenterCellIndex_k_u_BackingField; // 0xC
    ::Il2CppObject* m_IgnoredRuntimeIDs_k_u_BackingField; // 0x10
    ::System::Boolean m_AllowAutoSupport_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterLaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterLaneIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterLaneIndex"; using Fn = Fn_get_CenterLaneIndex; };
    ::System::Int32 get_CenterLaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_GET_CENTERLANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_GET_CENTERLANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterCellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterCellIndex { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterCellIndex"; using Fn = Fn_get_CenterCellIndex; };
    ::System::Int32 get_CenterCellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_GET_CENTERCELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_GET_CENTERCELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoredRuntimeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoredRuntimeIDs { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoredRuntimeIDs"; using Fn = Fn_get_IgnoredRuntimeIDs; };
    ::Il2CppObject* get_IgnoredRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_GET_IGNOREDRUNTIMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_GET_IGNOREDRUNTIMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowAutoSupport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowAutoSupport { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowAutoSupport"; using Fn = Fn_get_AllowAutoSupport; };
    ::System::Boolean get_AllowAutoSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_GET_ALLOWAUTOSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_GET_ALLOWAUTOSUPPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCGPGGFFFBN = ::LDAHKKKHNGI (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NCGPGGFFFBN { static constexpr ::std::uintptr_t rva = 0x1AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGPGGFFFBN"; using Fn = Fn_NCGPGGFFFBN; };
    ::LDAHKKKHNGI NCGPGGFFFBN(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEDJCJBMCML_NCGPGGFFFBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LDAHKKKHNGI (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEDJCJBMCML_NCGPGGFFFBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEDJCJBMCML) == 0x20, "KEDJCJBMCML size mismatch");
static_assert(offsetof(KEDJCJBMCML, m_Config_k_u_BackingField) == 0x0, "KEDJCJBMCML.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(KEDJCJBMCML, m_CenterLaneIndex_k_u_BackingField) == 0x8, "KEDJCJBMCML.m_CenterLaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KEDJCJBMCML, m_CenterCellIndex_k_u_BackingField) == 0xC, "KEDJCJBMCML.m_CenterCellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KEDJCJBMCML, m_IgnoredRuntimeIDs_k_u_BackingField) == 0x10, "KEDJCJBMCML.m_IgnoredRuntimeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(KEDJCJBMCML, m_AllowAutoSupport_k_u_BackingField) == 0x18, "KEDJCJBMCML.m_AllowAutoSupport_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
