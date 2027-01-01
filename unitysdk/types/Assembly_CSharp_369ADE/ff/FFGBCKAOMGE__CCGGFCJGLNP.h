#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FFGBCKAOMGE_CCGGFCJGLNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1717BEA0)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x1717D0E0)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x1717D0F0)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1717D100)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1717D110)
#define FFGBCKAOMGE_CCGGFCJGLNP_GET_EXRATIO_OFFSET UNITYSDK_OFFSET(0x1717D120)
#define FFGBCKAOMGE_CCGGFCJGLNP_SET_EXRATIO_OFFSET UNITYSDK_OFFSET(0x1717D130)
#define FFGBCKAOMGE_CCGGFCJGLNP_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x1717C0D0)
#define FFGBCKAOMGE_CCGGFCJGLNP_BGLKKPHDHGI_OFFSET UNITYSDK_OFFSET(0x1717C7A0)
#define FFGBCKAOMGE_CCGGFCJGLNP_LAOPGIDHAIE_OFFSET UNITYSDK_OFFSET(0x1717C650)

namespace offsets {
struct FFGBCKAOMGE__CCGGFCJGLNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58628u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBABBCNAGAG = 0x10u;
    static constexpr ::std::size_t kField_m_CurValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExRatio_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxValue_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1717BEA0u;
    static constexpr ::std::uintptr_t kRva_get_CurValue = 0x1717D0E0u;
    static constexpr ::std::uintptr_t kRva_set_CurValue = 0x1717D0F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0x1717D100u;
    static constexpr ::std::uintptr_t kRva_set_MaxValue = 0x1717D110u;
    static constexpr ::std::uintptr_t kRva_get_ExRatio = 0x1717D120u;
    static constexpr ::std::uintptr_t kRva_set_ExRatio = 0x1717D130u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0x1717C0D0u;
    static constexpr ::std::uintptr_t kRva_BGLKKPHDHGI = 0x1717C7A0u;
    static constexpr ::std::uintptr_t kRva_LAOPGIDHAIE = 0x1717C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGBCKAOMGE__CCGGFCJGLNP_TypeDefinitionIndex = 58628u;
#pragma pack(push, 1)
class FFGBCKAOMGE__CCGGFCJGLNP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* FBABBCNAGAG; // 0x10
    ::RPG::GameCore::FixPoint m_CurValue_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_ExRatio_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_MaxValue_k_u_BackingField; // 0x28
    ::System::Boolean AODGNFHAPBL; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1717BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurValue { static constexpr ::std::uintptr_t rva = 0x1717D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurValue"; using Fn = Fn_get_CurValue; };
    ::RPG::GameCore::FixPoint get_CurValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_GET_CURVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_GET_CURVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurValue { static constexpr ::std::uintptr_t rva = 0x1717D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurValue"; using Fn = Fn_set_CurValue; };
    ::System::Void set_CurValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_SET_CURVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_SET_CURVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0x1717D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    ::RPG::GameCore::FixPoint get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxValue { static constexpr ::std::uintptr_t rva = 0x1717D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxValue"; using Fn = Fn_set_MaxValue; };
    ::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_SET_MAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_SET_MAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExRatio { static constexpr ::std::uintptr_t rva = 0x1717D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExRatio"; using Fn = Fn_get_ExRatio; };
    ::RPG::GameCore::FixPoint get_ExRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_GET_EXRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_GET_EXRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ExRatio { static constexpr ::std::uintptr_t rva = 0x1717D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExRatio"; using Fn = Fn_set_ExRatio; };
    ::System::Void set_ExRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_SET_EXRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_SET_EXRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::System::Boolean (*)(void*, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0x1717C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::System::Boolean HAIEJENPAMD(::RPG::GameCore::VersusBarPropertyType a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_HAIEJENPAMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGLKKPHDHGI = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BGLKKPHDHGI { static constexpr ::std::uintptr_t rva = 0x1717C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLKKPHDHGI"; using Fn = Fn_BGLKKPHDHGI; };
    ::System::Void BGLKKPHDHGI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_BGLKKPHDHGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_BGLKKPHDHGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAOPGIDHAIE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LAOPGIDHAIE { static constexpr ::std::uintptr_t rva = 0x1717C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAOPGIDHAIE"; using Fn = Fn_LAOPGIDHAIE; };
    ::System::Void LAOPGIDHAIE(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CCGGFCJGLNP_LAOPGIDHAIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CCGGFCJGLNP_LAOPGIDHAIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGBCKAOMGE__CCGGFCJGLNP) == 0x38, "FFGBCKAOMGE__CCGGFCJGLNP size mismatch");
static_assert(offsetof(FFGBCKAOMGE__CCGGFCJGLNP, FBABBCNAGAG) == 0x10, "FFGBCKAOMGE__CCGGFCJGLNP.FBABBCNAGAG offset mismatch");
static_assert(offsetof(FFGBCKAOMGE__CCGGFCJGLNP, m_CurValue_k_u_BackingField) == 0x18, "FFGBCKAOMGE__CCGGFCJGLNP.m_CurValue_k_u_BackingField offset mismatch");
static_assert(offsetof(FFGBCKAOMGE__CCGGFCJGLNP, m_ExRatio_k_u_BackingField) == 0x20, "FFGBCKAOMGE__CCGGFCJGLNP.m_ExRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(FFGBCKAOMGE__CCGGFCJGLNP, m_MaxValue_k_u_BackingField) == 0x28, "FFGBCKAOMGE__CCGGFCJGLNP.m_MaxValue_k_u_BackingField offset mismatch");
static_assert(offsetof(FFGBCKAOMGE__CCGGFCJGLNP, AODGNFHAPBL) == 0x30, "FFGBCKAOMGE__CCGGFCJGLNP.AODGNFHAPBL offset mismatch");
UNITYSDK_DIAG_POP
