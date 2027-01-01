#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OAAHPONNBNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define OAAHPONNBNJ_GET_ORIGINALDAMAGE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OAAHPONNBNJ_GET_ARMORDAMAGE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OAAHPONNBNJ_GET_HEALTHDAMAGE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define OAAHPONNBNJ_CLJDEIOOOPN_OFFSET UNITYSDK_OFFSET(0x2BF50)
#define OAAHPONNBNJ_NHMEBBGOJEJ_OFFSET UNITYSDK_OFFSET(0xCDD88F0)

namespace offsets {
struct OAAHPONNBNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82497u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OriginalDamage_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ArmorDamage_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_HealthDamage_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_get_OriginalDamage = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_ArmorDamage = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_HealthDamage = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_CLJDEIOOOPN = 0x2BF50u;
    static constexpr ::std::uintptr_t kRva_NHMEBBGOJEJ = 0xCDD88F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAAHPONNBNJ_TypeDefinitionIndex = 82497u;
#pragma pack(push, 1)
struct OAAHPONNBNJ {
    ::RPG::GameCore::FixPoint m_OriginalDamage_k_u_BackingField; // 0x0
    ::RPG::GameCore::FixPoint m_ArmorDamage_k_u_BackingField; // 0x8
    ::RPG::GameCore::FixPoint m_HealthDamage_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_OriginalDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalDamage { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalDamage"; using Fn = Fn_get_OriginalDamage; };
    ::RPG::GameCore::FixPoint get_OriginalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_GET_ORIGINALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_GET_ORIGINALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArmorDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArmorDamage { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArmorDamage"; using Fn = Fn_get_ArmorDamage; };
    ::RPG::GameCore::FixPoint get_ArmorDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_GET_ARMORDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_GET_ARMORDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HealthDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealthDamage { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealthDamage"; using Fn = Fn_get_HealthDamage; };
    ::RPG::GameCore::FixPoint get_HealthDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_GET_HEALTHDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_GET_HEALTHDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJDEIOOOPN = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_CLJDEIOOOPN { static constexpr ::std::uintptr_t rva = 0x2BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJDEIOOOPN"; using Fn = Fn_CLJDEIOOOPN; };
    ::RPG::GameCore::FixPoint CLJDEIOOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_CLJDEIOOOPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_CLJDEIOOOPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMEBBGOJEJ = ::OAAHPONNBNJ (*)(::OOOKBJMLIPC*, const ::MethodInfo*);
    struct Hook_NHMEBBGOJEJ { static constexpr ::std::uintptr_t rva = 0xCDD88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMEBBGOJEJ"; using Fn = Fn_NHMEBBGOJEJ; };
    static ::OAAHPONNBNJ NHMEBBGOJEJ(::OOOKBJMLIPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAHPONNBNJ_NHMEBBGOJEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OAAHPONNBNJ (*)(::OOOKBJMLIPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAHPONNBNJ_NHMEBBGOJEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAAHPONNBNJ) == 0x18, "OAAHPONNBNJ size mismatch");
static_assert(offsetof(OAAHPONNBNJ, m_OriginalDamage_k_u_BackingField) == 0x0, "OAAHPONNBNJ.m_OriginalDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(OAAHPONNBNJ, m_ArmorDamage_k_u_BackingField) == 0x8, "OAAHPONNBNJ.m_ArmorDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(OAAHPONNBNJ, m_HealthDamage_k_u_BackingField) == 0x10, "OAAHPONNBNJ.m_HealthDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
