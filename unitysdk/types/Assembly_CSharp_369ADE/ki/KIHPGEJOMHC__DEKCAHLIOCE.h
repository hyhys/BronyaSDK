#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KIHPGEJOMHC_DEKCAHLIOCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define KIHPGEJOMHC_DEKCAHLIOCE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1D00)
#define KIHPGEJOMHC_DEKCAHLIOCE_GET_CENTEROFFSETY_OFFSET UNITYSDK_OFFSET(0x1D10)
#define KIHPGEJOMHC_DEKCAHLIOCE_GET_HALFHEIGHT_OFFSET UNITYSDK_OFFSET(0x1D20)
#define KIHPGEJOMHC_DEKCAHLIOCE_KPALKHLMMPL_OFFSET UNITYSDK_OFFSET(0x1C370)
#define KIHPGEJOMHC_DEKCAHLIOCE_GJBEEFPDFFK_OFFSET UNITYSDK_OFFSET(0x1C3F0)

namespace offsets {
struct KIHPGEJOMHC__DEKCAHLIOCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55380u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Radius_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CenterOffsetY_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_HalfHeight_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_CenterOffsetY = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_HalfHeight = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_KPALKHLMMPL = 0x1C370u;
    static constexpr ::std::uintptr_t kRva_GJBEEFPDFFK = 0x1C3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIHPGEJOMHC__DEKCAHLIOCE_TypeDefinitionIndex = 55380u;
#pragma pack(push, 1)
struct KIHPGEJOMHC__DEKCAHLIOCE {
    ::System::Single m_Radius_k_u_BackingField; // 0x0
    ::System::Single m_CenterOffsetY_k_u_BackingField; // 0x4
    ::System::Single m_HalfHeight_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterOffsetY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterOffsetY { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterOffsetY"; using Fn = Fn_get_CenterOffsetY; };
    ::System::Single get_CenterOffsetY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_GET_CENTEROFFSETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_GET_CENTEROFFSETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HalfHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HalfHeight { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfHeight"; using Fn = Fn_get_HalfHeight; };
    ::System::Single get_HalfHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_GET_HALFHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_GET_HALFHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPALKHLMMPL = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KPALKHLMMPL { static constexpr ::std::uintptr_t rva = 0x1C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPALKHLMMPL"; using Fn = Fn_KPALKHLMMPL; };
    ::System::Single KPALKHLMMPL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_KPALKHLMMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_KPALKHLMMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJBEEFPDFFK = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GJBEEFPDFFK { static constexpr ::std::uintptr_t rva = 0x1C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBEEFPDFFK"; using Fn = Fn_GJBEEFPDFFK; };
    ::System::Single GJBEEFPDFFK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHPGEJOMHC_DEKCAHLIOCE_GJBEEFPDFFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHPGEJOMHC_DEKCAHLIOCE_GJBEEFPDFFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIHPGEJOMHC__DEKCAHLIOCE) == 0xC, "KIHPGEJOMHC__DEKCAHLIOCE size mismatch");
static_assert(offsetof(KIHPGEJOMHC__DEKCAHLIOCE, m_Radius_k_u_BackingField) == 0x0, "KIHPGEJOMHC__DEKCAHLIOCE.m_Radius_k_u_BackingField offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__DEKCAHLIOCE, m_CenterOffsetY_k_u_BackingField) == 0x4, "KIHPGEJOMHC__DEKCAHLIOCE.m_CenterOffsetY_k_u_BackingField offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__DEKCAHLIOCE, m_HalfHeight_k_u_BackingField) == 0x8, "KIHPGEJOMHC__DEKCAHLIOCE.m_HalfHeight_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
