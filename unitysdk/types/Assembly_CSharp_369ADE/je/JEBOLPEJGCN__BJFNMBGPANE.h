#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEBOLPEJGCN_BJFNMBGPANE_CTOR_OFFSET UNITYSDK_OFFSET(0x15E90)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_SELF_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x15E20)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x15E30)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x15E40)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREPLACEABLEZONE_OFFSET UNITYSDK_OFFSET(0x15E50)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_ISSUPPORT_OFFSET UNITYSDK_OFFSET(0x15E60)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREWATERREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x15E70)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORECHENLINGS_OFFSET UNITYSDK_OFFSET(0x15E80)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORESUPPORTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x2040)
#define JEBOLPEJGCN_BJFNMBGPANE_HNOLOOHPKPD_OFFSET UNITYSDK_OFFSET(0x15F00)

namespace offsets {
struct JEBOLPEJGCN__BJFNMBGPANE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Self_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IgnoredRuntimeIDs_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IgnorePlaceableZone_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsSupport_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_IgnoreWaterRequirement_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField_m_IgnoreChenlings_k_u_BackingField = 0x23u;
    static constexpr ::std::size_t kField_m_IgnoreSupportRequirement_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15E90u;
    static constexpr ::std::uintptr_t kRva_get_Self = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IgnoredRuntimeIDs = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_IgnorePlaceableZone = 0x15E50u;
    static constexpr ::std::uintptr_t kRva_get_IsSupport = 0x15E60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreWaterRequirement = 0x15E70u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreChenlings = 0x15E80u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreSupportRequirement = 0x2040u;
    static constexpr ::std::uintptr_t kRva_HNOLOOHPKPD = 0x15F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBOLPEJGCN__BJFNMBGPANE_TypeDefinitionIndex = 82559u;
#pragma pack(push, 1)
struct JEBOLPEJGCN__BJFNMBGPANE {
    ::AOPFJGOELGI* m_Self_k_u_BackingField; // 0x0
    ::Il2CppObject* m_IgnoredRuntimeIDs_k_u_BackingField; // 0x8
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x10
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x14
    ::System::Int32 m_Width_k_u_BackingField; // 0x18
    ::System::Int32 m_Height_k_u_BackingField; // 0x1C
    ::System::Boolean m_IgnorePlaceableZone_k_u_BackingField; // 0x20
    ::System::Boolean m_IsSupport_k_u_BackingField; // 0x21
    ::System::Boolean m_IgnoreWaterRequirement_k_u_BackingField; // 0x22
    ::System::Boolean m_IgnoreChenlings_k_u_BackingField; // 0x23
    ::System::Boolean m_IgnoreSupportRequirement_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_Self = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Self { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Self"; using Fn = Fn_get_Self; };
    ::AOPFJGOELGI* get_Self(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_SELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_SELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoredRuntimeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoredRuntimeIDs { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoredRuntimeIDs"; using Fn = Fn_get_IgnoredRuntimeIDs; };
    ::Il2CppObject* get_IgnoredRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREDRUNTIMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREDRUNTIMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnorePlaceableZone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnorePlaceableZone { static constexpr ::std::uintptr_t rva = 0x15E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnorePlaceableZone"; using Fn = Fn_get_IgnorePlaceableZone; };
    ::System::Boolean get_IgnorePlaceableZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREPLACEABLEZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREPLACEABLEZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSupport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupport { static constexpr ::std::uintptr_t rva = 0x15E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSupport"; using Fn = Fn_get_IsSupport; };
    ::System::Boolean get_IsSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_ISSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_ISSUPPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreWaterRequirement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreWaterRequirement { static constexpr ::std::uintptr_t rva = 0x15E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreWaterRequirement"; using Fn = Fn_get_IgnoreWaterRequirement; };
    ::System::Boolean get_IgnoreWaterRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREWATERREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREWATERREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreChenlings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreChenlings { static constexpr ::std::uintptr_t rva = 0x15E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreChenlings"; using Fn = Fn_get_IgnoreChenlings; };
    ::System::Boolean get_IgnoreChenlings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORECHENLINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORECHENLINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreSupportRequirement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreSupportRequirement { static constexpr ::std::uintptr_t rva = 0x2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreSupportRequirement"; using Fn = Fn_get_IgnoreSupportRequirement; };
    ::System::Boolean get_IgnoreSupportRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORESUPPORTREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORESUPPORTREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNOLOOHPKPD = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNOLOOHPKPD { static constexpr ::std::uintptr_t rva = 0x15F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOLOOHPKPD"; using Fn = Fn_HNOLOOHPKPD; };
    ::System::Boolean HNOLOOHPKPD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_BJFNMBGPANE_HNOLOOHPKPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_BJFNMBGPANE_HNOLOOHPKPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBOLPEJGCN__BJFNMBGPANE) == 0x28, "JEBOLPEJGCN__BJFNMBGPANE size mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_Self_k_u_BackingField) == 0x0, "JEBOLPEJGCN__BJFNMBGPANE.m_Self_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IgnoredRuntimeIDs_k_u_BackingField) == 0x8, "JEBOLPEJGCN__BJFNMBGPANE.m_IgnoredRuntimeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_LaneIndex_k_u_BackingField) == 0x10, "JEBOLPEJGCN__BJFNMBGPANE.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_CellIndex_k_u_BackingField) == 0x14, "JEBOLPEJGCN__BJFNMBGPANE.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_Width_k_u_BackingField) == 0x18, "JEBOLPEJGCN__BJFNMBGPANE.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_Height_k_u_BackingField) == 0x1C, "JEBOLPEJGCN__BJFNMBGPANE.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IgnorePlaceableZone_k_u_BackingField) == 0x20, "JEBOLPEJGCN__BJFNMBGPANE.m_IgnorePlaceableZone_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IsSupport_k_u_BackingField) == 0x21, "JEBOLPEJGCN__BJFNMBGPANE.m_IsSupport_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IgnoreWaterRequirement_k_u_BackingField) == 0x22, "JEBOLPEJGCN__BJFNMBGPANE.m_IgnoreWaterRequirement_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IgnoreChenlings_k_u_BackingField) == 0x23, "JEBOLPEJGCN__BJFNMBGPANE.m_IgnoreChenlings_k_u_BackingField offset mismatch");
static_assert(offsetof(JEBOLPEJGCN__BJFNMBGPANE, m_IgnoreSupportRequirement_k_u_BackingField) == 0x24, "JEBOLPEJGCN__BJFNMBGPANE.m_IgnoreSupportRequirement_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
