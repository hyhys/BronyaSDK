#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKDDEOLBGEI_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECE340)
#define DKDDEOLBGEI_GET_UNITLENGTH_OFFSET UNITYSDK_OFFSET(0x1D00)
#define DKDDEOLBGEI_GET_HALFUNITLENGTH_OFFSET UNITYSDK_OFFSET(0x1D10)
#define DKDDEOLBGEI_GET_REACHBORDERTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1D20)
#define DKDDEOLBGEI_GET_BORDERSAFEOFFSET_OFFSET UNITYSDK_OFFSET(0x1C80)
#define DKDDEOLBGEI_AHBECMCGFEI_OFFSET UNITYSDK_OFFSET(0x3ECE3C0)
#define DKDDEOLBGEI_GET_COLLIDERSKINWIDTH_OFFSET UNITYSDK_OFFSET(0xEE70)
#define DKDDEOLBGEI_GET_WALLSKINWIDTH_OFFSET UNITYSDK_OFFSET(0xFB570)
#define DKDDEOLBGEI_GET_GROUNDSKINWIDTH_OFFSET UNITYSDK_OFFSET(0x29C20)
#define DKDDEOLBGEI_GET_QUERYGROUNDEXTRADISTANCE_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define DKDDEOLBGEI_GET_QUERYWALLEXTRADISTANCE_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define DKDDEOLBGEI_GET_BORDERLINKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1B890)
#define DKDDEOLBGEI_GET_SWEEPSHRINKHEIGHT_OFFSET UNITYSDK_OFFSET(0x2B430)
#define DKDDEOLBGEI_GET_STUCKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x2B450)
#define DKDDEOLBGEI_GET_QUERYROOFEXTRADISTANCE_OFFSET UNITYSDK_OFFSET(0x2E251E0)
#define DKDDEOLBGEI_GET_OVERRIDERESETPOINTSTICKGROUNDDISTANCE_OFFSET UNITYSDK_OFFSET(0x2E251F0)

namespace offsets {
struct DKDDEOLBGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45218u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnitLength_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_HalfUnitLength_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ReachBorderThreshold_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_BorderSafeOffset_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_ColliderSkinWidth_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WallSkinWidth_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_GroundSkinWidth_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_QueryGroundExtraDistance_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_QueryWallExtraDistance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BorderLinkThreshold_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SweepShrinkHeight_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StuckThreshold_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_QueryRoofExtraDistance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideResetPointStickGroundDistance_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECE340u;
    static constexpr ::std::uintptr_t kRva_get_UnitLength = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_HalfUnitLength = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_ReachBorderThreshold = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_BorderSafeOffset = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_AHBECMCGFEI = 0x3ECE3C0u;
    static constexpr ::std::uintptr_t kRva_get_ColliderSkinWidth = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_WallSkinWidth = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_GroundSkinWidth = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_QueryGroundExtraDistance = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_get_QueryWallExtraDistance = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_get_BorderLinkThreshold = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_get_SweepShrinkHeight = 0x2B430u;
    static constexpr ::std::uintptr_t kRva_get_StuckThreshold = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_get_QueryRoofExtraDistance = 0x2E251E0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideResetPointStickGroundDistance = 0x2E251F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKDDEOLBGEI_TypeDefinitionIndex = 45218u;
#pragma pack(push, 1)
struct DKDDEOLBGEI {
    ::System::Single m_UnitLength_k_u_BackingField; // 0x0
    ::System::Single m_HalfUnitLength_k_u_BackingField; // 0x4
    ::System::Single m_ReachBorderThreshold_k_u_BackingField; // 0x8
    ::System::Single m_BorderSafeOffset_k_u_BackingField; // 0xC
    ::System::Single m_ColliderSkinWidth_k_u_BackingField; // 0x10
    ::System::Single m_WallSkinWidth_k_u_BackingField; // 0x14
    ::System::Single m_GroundSkinWidth_k_u_BackingField; // 0x18
    ::System::Single m_QueryGroundExtraDistance_k_u_BackingField; // 0x1C
    ::System::Single m_QueryWallExtraDistance_k_u_BackingField; // 0x20
    ::System::Single m_BorderLinkThreshold_k_u_BackingField; // 0x24
    ::System::Single m_SweepShrinkHeight_k_u_BackingField; // 0x28
    ::System::Single m_StuckThreshold_k_u_BackingField; // 0x2C
    ::System::Single m_QueryRoofExtraDistance_k_u_BackingField; // 0x30
    ::System::Single m_OverrideResetPointStickGroundDistance_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitLength { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitLength"; using Fn = Fn_get_UnitLength; };
    ::System::Single get_UnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_UNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_UNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HalfUnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HalfUnitLength { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfUnitLength"; using Fn = Fn_get_HalfUnitLength; };
    ::System::Single get_HalfUnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_HALFUNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_HALFUNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReachBorderThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachBorderThreshold { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachBorderThreshold"; using Fn = Fn_get_ReachBorderThreshold; };
    ::System::Single get_ReachBorderThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_REACHBORDERTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_REACHBORDERTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BorderSafeOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BorderSafeOffset { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BorderSafeOffset"; using Fn = Fn_get_BorderSafeOffset; };
    ::System::Single get_BorderSafeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_BORDERSAFEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_BORDERSAFEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHBECMCGFEI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AHBECMCGFEI { static constexpr ::std::uintptr_t rva = 0x3ECE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBECMCGFEI"; using Fn = Fn_AHBECMCGFEI; };
    ::System::Single AHBECMCGFEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_AHBECMCGFEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_AHBECMCGFEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColliderSkinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColliderSkinWidth { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColliderSkinWidth"; using Fn = Fn_get_ColliderSkinWidth; };
    ::System::Single get_ColliderSkinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_COLLIDERSKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_COLLIDERSKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WallSkinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WallSkinWidth { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WallSkinWidth"; using Fn = Fn_get_WallSkinWidth; };
    ::System::Single get_WallSkinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_WALLSKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_WALLSKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroundSkinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroundSkinWidth { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroundSkinWidth"; using Fn = Fn_get_GroundSkinWidth; };
    ::System::Single get_GroundSkinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_GROUNDSKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_GROUNDSKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueryGroundExtraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryGroundExtraDistance { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryGroundExtraDistance"; using Fn = Fn_get_QueryGroundExtraDistance; };
    ::System::Single get_QueryGroundExtraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_QUERYGROUNDEXTRADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_QUERYGROUNDEXTRADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueryWallExtraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryWallExtraDistance { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryWallExtraDistance"; using Fn = Fn_get_QueryWallExtraDistance; };
    ::System::Single get_QueryWallExtraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_QUERYWALLEXTRADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_QUERYWALLEXTRADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BorderLinkThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BorderLinkThreshold { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BorderLinkThreshold"; using Fn = Fn_get_BorderLinkThreshold; };
    ::System::Single get_BorderLinkThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_BORDERLINKTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_BORDERLINKTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SweepShrinkHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SweepShrinkHeight { static constexpr ::std::uintptr_t rva = 0x2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SweepShrinkHeight"; using Fn = Fn_get_SweepShrinkHeight; };
    ::System::Single get_SweepShrinkHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_SWEEPSHRINKHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_SWEEPSHRINKHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StuckThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StuckThreshold { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StuckThreshold"; using Fn = Fn_get_StuckThreshold; };
    ::System::Single get_StuckThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_STUCKTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_STUCKTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueryRoofExtraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryRoofExtraDistance { static constexpr ::std::uintptr_t rva = 0x2E251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryRoofExtraDistance"; using Fn = Fn_get_QueryRoofExtraDistance; };
    ::System::Single get_QueryRoofExtraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_QUERYROOFEXTRADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_QUERYROOFEXTRADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideResetPointStickGroundDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideResetPointStickGroundDistance { static constexpr ::std::uintptr_t rva = 0x2E251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideResetPointStickGroundDistance"; using Fn = Fn_get_OverrideResetPointStickGroundDistance; };
    ::System::Single get_OverrideResetPointStickGroundDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDDEOLBGEI_GET_OVERRIDERESETPOINTSTICKGROUNDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDDEOLBGEI_GET_OVERRIDERESETPOINTSTICKGROUNDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKDDEOLBGEI) == 0x38, "DKDDEOLBGEI size mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_UnitLength_k_u_BackingField) == 0x0, "DKDDEOLBGEI.m_UnitLength_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_HalfUnitLength_k_u_BackingField) == 0x4, "DKDDEOLBGEI.m_HalfUnitLength_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_ReachBorderThreshold_k_u_BackingField) == 0x8, "DKDDEOLBGEI.m_ReachBorderThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_BorderSafeOffset_k_u_BackingField) == 0xC, "DKDDEOLBGEI.m_BorderSafeOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_ColliderSkinWidth_k_u_BackingField) == 0x10, "DKDDEOLBGEI.m_ColliderSkinWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_WallSkinWidth_k_u_BackingField) == 0x14, "DKDDEOLBGEI.m_WallSkinWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_GroundSkinWidth_k_u_BackingField) == 0x18, "DKDDEOLBGEI.m_GroundSkinWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_QueryGroundExtraDistance_k_u_BackingField) == 0x1C, "DKDDEOLBGEI.m_QueryGroundExtraDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_QueryWallExtraDistance_k_u_BackingField) == 0x20, "DKDDEOLBGEI.m_QueryWallExtraDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_BorderLinkThreshold_k_u_BackingField) == 0x24, "DKDDEOLBGEI.m_BorderLinkThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_SweepShrinkHeight_k_u_BackingField) == 0x28, "DKDDEOLBGEI.m_SweepShrinkHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_StuckThreshold_k_u_BackingField) == 0x2C, "DKDDEOLBGEI.m_StuckThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_QueryRoofExtraDistance_k_u_BackingField) == 0x30, "DKDDEOLBGEI.m_QueryRoofExtraDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(DKDDEOLBGEI, m_OverrideResetPointStickGroundDistance_k_u_BackingField) == 0x34, "DKDDEOLBGEI.m_OverrideResetPointStickGroundDistance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
