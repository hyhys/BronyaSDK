#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHJIFGMNNPP_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECE500)
#define EHJIFGMNNPP_GET_UNITLENGTH_OFFSET UNITYSDK_OFFSET(0x1D00)
#define EHJIFGMNNPP_GET_HALFUNITLENGTH_OFFSET UNITYSDK_OFFSET(0x1D10)
#define EHJIFGMNNPP_GET_QUERYSURFACESTARTOFFSET_OFFSET UNITYSDK_OFFSET(0x1D20)
#define EHJIFGMNNPP_GET_QUERYSURFACEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1C80)
#define EHJIFGMNNPP_GET_CLEANERBOTCOLLIDERSKINWIDTH_OFFSET UNITYSDK_OFFSET(0xEE70)
#define EHJIFGMNNPP_GET_CLEANERBOTQUERYGROUNDEXTRADISTANCE_OFFSET UNITYSDK_OFFSET(0xFB570)
#define EHJIFGMNNPP_GET_ARROWQUERYHITEXTRADISTANCE_OFFSET UNITYSDK_OFFSET(0x29C20)
#define EHJIFGMNNPP_GET_BORDERLINKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define EHJIFGMNNPP_GET_BORDERSAFEOFFSET_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define EHJIFGMNNPP_GET_COLLIDERSKINWIDTH_OFFSET UNITYSDK_OFFSET(0x1B890)

namespace offsets {
struct EHJIFGMNNPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45219u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnitLength_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_HalfUnitLength_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_QuerySurfaceStartOffset_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_QuerySurfaceDistance_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_CleanerBotColliderSkinWidth_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CleanerBotQueryGroundExtraDistance_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ArrowQueryHitExtraDistance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BorderLinkThreshold_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_BorderSafeOffset_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ColliderSkinWidth_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECE500u;
    static constexpr ::std::uintptr_t kRva_get_UnitLength = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_HalfUnitLength = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_QuerySurfaceStartOffset = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_QuerySurfaceDistance = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_CleanerBotColliderSkinWidth = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_CleanerBotQueryGroundExtraDistance = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_ArrowQueryHitExtraDistance = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_BorderLinkThreshold = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_get_BorderSafeOffset = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_get_ColliderSkinWidth = 0x1B890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHJIFGMNNPP_TypeDefinitionIndex = 45219u;
#pragma pack(push, 1)
struct EHJIFGMNNPP {
    ::System::Single m_UnitLength_k_u_BackingField; // 0x0
    ::System::Single m_HalfUnitLength_k_u_BackingField; // 0x4
    ::System::Single m_QuerySurfaceStartOffset_k_u_BackingField; // 0x8
    ::System::Single m_QuerySurfaceDistance_k_u_BackingField; // 0xC
    ::System::Single m_CleanerBotColliderSkinWidth_k_u_BackingField; // 0x10
    ::System::Single m_CleanerBotQueryGroundExtraDistance_k_u_BackingField; // 0x14
    ::System::Single m_ArrowQueryHitExtraDistance_k_u_BackingField; // 0x18
    ::System::Single m_BorderLinkThreshold_k_u_BackingField; // 0x1C
    ::System::Single m_BorderSafeOffset_k_u_BackingField; // 0x20
    ::System::Single m_ColliderSkinWidth_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitLength { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitLength"; using Fn = Fn_get_UnitLength; };
    ::System::Single get_UnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_UNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_UNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HalfUnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HalfUnitLength { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfUnitLength"; using Fn = Fn_get_HalfUnitLength; };
    ::System::Single get_HalfUnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_HALFUNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_HALFUNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuerySurfaceStartOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuerySurfaceStartOffset { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuerySurfaceStartOffset"; using Fn = Fn_get_QuerySurfaceStartOffset; };
    ::System::Single get_QuerySurfaceStartOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_QUERYSURFACESTARTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_QUERYSURFACESTARTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuerySurfaceDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuerySurfaceDistance { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuerySurfaceDistance"; using Fn = Fn_get_QuerySurfaceDistance; };
    ::System::Single get_QuerySurfaceDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_QUERYSURFACEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_QUERYSURFACEDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CleanerBotColliderSkinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CleanerBotColliderSkinWidth { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CleanerBotColliderSkinWidth"; using Fn = Fn_get_CleanerBotColliderSkinWidth; };
    ::System::Single get_CleanerBotColliderSkinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_CLEANERBOTCOLLIDERSKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_CLEANERBOTCOLLIDERSKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CleanerBotQueryGroundExtraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CleanerBotQueryGroundExtraDistance { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CleanerBotQueryGroundExtraDistance"; using Fn = Fn_get_CleanerBotQueryGroundExtraDistance; };
    ::System::Single get_CleanerBotQueryGroundExtraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_CLEANERBOTQUERYGROUNDEXTRADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_CLEANERBOTQUERYGROUNDEXTRADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrowQueryHitExtraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrowQueryHitExtraDistance { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrowQueryHitExtraDistance"; using Fn = Fn_get_ArrowQueryHitExtraDistance; };
    ::System::Single get_ArrowQueryHitExtraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_ARROWQUERYHITEXTRADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_ARROWQUERYHITEXTRADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BorderLinkThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BorderLinkThreshold { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BorderLinkThreshold"; using Fn = Fn_get_BorderLinkThreshold; };
    ::System::Single get_BorderLinkThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_BORDERLINKTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_BORDERLINKTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BorderSafeOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BorderSafeOffset { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BorderSafeOffset"; using Fn = Fn_get_BorderSafeOffset; };
    ::System::Single get_BorderSafeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_BORDERSAFEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_BORDERSAFEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColliderSkinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColliderSkinWidth { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColliderSkinWidth"; using Fn = Fn_get_ColliderSkinWidth; };
    ::System::Single get_ColliderSkinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJIFGMNNPP_GET_COLLIDERSKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJIFGMNNPP_GET_COLLIDERSKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHJIFGMNNPP) == 0x28, "EHJIFGMNNPP size mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_UnitLength_k_u_BackingField) == 0x0, "EHJIFGMNNPP.m_UnitLength_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_HalfUnitLength_k_u_BackingField) == 0x4, "EHJIFGMNNPP.m_HalfUnitLength_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_QuerySurfaceStartOffset_k_u_BackingField) == 0x8, "EHJIFGMNNPP.m_QuerySurfaceStartOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_QuerySurfaceDistance_k_u_BackingField) == 0xC, "EHJIFGMNNPP.m_QuerySurfaceDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_CleanerBotColliderSkinWidth_k_u_BackingField) == 0x10, "EHJIFGMNNPP.m_CleanerBotColliderSkinWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_CleanerBotQueryGroundExtraDistance_k_u_BackingField) == 0x14, "EHJIFGMNNPP.m_CleanerBotQueryGroundExtraDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_ArrowQueryHitExtraDistance_k_u_BackingField) == 0x18, "EHJIFGMNNPP.m_ArrowQueryHitExtraDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_BorderLinkThreshold_k_u_BackingField) == 0x1C, "EHJIFGMNNPP.m_BorderLinkThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_BorderSafeOffset_k_u_BackingField) == 0x20, "EHJIFGMNNPP.m_BorderSafeOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(EHJIFGMNNPP, m_ColliderSkinWidth_k_u_BackingField) == 0x24, "EHJIFGMNNPP.m_ColliderSkinWidth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
