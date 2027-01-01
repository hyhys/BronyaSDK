#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LCCMNACCAMH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5EA6A0)
#define LCCMNACCAMH_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xC5EA560)
#define LCCMNACCAMH_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xC5EA570)
#define LCCMNACCAMH_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0xC5EA580)
#define LCCMNACCAMH_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC5EA5A0)
#define LCCMNACCAMH_GET_HORIZONTALDIRECTION_OFFSET UNITYSDK_OFFSET(0xC5EA5C0)
#define LCCMNACCAMH_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0xC5EA5E0)
#define LCCMNACCAMH_PJEMGKGLDOK_OFFSET UNITYSDK_OFFSET(0xC5EA640)
#define LCCMNACCAMH_GET_WIDTHCOUNT_OFFSET UNITYSDK_OFFSET(0xC5EA660)
#define LCCMNACCAMH_SET_WIDTHCOUNT_OFFSET UNITYSDK_OFFSET(0xC5EA670)
#define LCCMNACCAMH_GET_DISTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC5EA680)
#define LCCMNACCAMH_SET_DISTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC5EA690)
#define LCCMNACCAMH_LLMAJLEMIDM_OFFSET UNITYSDK_OFFSET(0xC5EABF0)
#define LCCMNACCAMH_GMCOPDBFDDO_OFFSET UNITYSDK_OFFSET(0xC5EADE0)
#define LCCMNACCAMH_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xC5EAF20)
#define LCCMNACCAMH_NINDHOGICJD_OFFSET_2 UNITYSDK_OFFSET(0xC5EAFD0)
#define LCCMNACCAMH_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xC5EB150)

namespace offsets {
struct LCCMNACCAMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72473u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PLDNMEDFJCD = 0x18u;
    static constexpr ::std::size_t kField_MEFHNMCBABJ = 0x20u;
    static constexpr ::std::size_t kField_AGBJKPBEFJO = 0x28u;
    static constexpr ::std::size_t kField_m_Origin_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsOpen_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DistanceCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_WidthCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HorizontalDirection_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5EA6A0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xC5EA560u;
    static constexpr ::std::uintptr_t kRva_set_IsOpen = 0xC5EA570u;
    static constexpr ::std::uintptr_t kRva_get_Origin = 0xC5EA580u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xC5EA5A0u;
    static constexpr ::std::uintptr_t kRva_get_HorizontalDirection = 0xC5EA5C0u;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0xC5EA5E0u;
    static constexpr ::std::uintptr_t kRva_PJEMGKGLDOK = 0xC5EA640u;
    static constexpr ::std::uintptr_t kRva_get_WidthCount = 0xC5EA660u;
    static constexpr ::std::uintptr_t kRva_set_WidthCount = 0xC5EA670u;
    static constexpr ::std::uintptr_t kRva_get_DistanceCount = 0xC5EA680u;
    static constexpr ::std::uintptr_t kRva_set_DistanceCount = 0xC5EA690u;
    static constexpr ::std::uintptr_t kRva_LLMAJLEMIDM = 0xC5EABF0u;
    static constexpr ::std::uintptr_t kRva_GMCOPDBFDDO = 0xC5EADE0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xC5EAF20u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD_2 = 0xC5EAFD0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xC5EB150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCCMNACCAMH_TypeDefinitionIndex = 72473u;
#pragma pack(push, 1)
class LCCMNACCAMH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass31_0 = ::LCCMNACCAMH__u_u_c_u_DisplayClass31_0;
    ::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo* EABKOHGCHFP; // 0x10
    ::Il2CppDictionary<::LAJCPEFEOPN*, ::System::Int32>* PLDNMEDFJCD; // 0x18
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>* MEFHNMCBABJ; // 0x20
    ::Il2CppList<::System::Int32>* AGBJKPBEFJO; // 0x28
    ::UnityEngine::Vector3 m_Origin_k_u_BackingField; // 0x30
    ::UnityEngine::Vector3 m_Direction_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsOpen_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 m_DistanceCount_k_u_BackingField; // 0x4C
    ::System::Int32 m_WidthCount_k_u_BackingField; // 0x50
    ::UnityEngine::Vector3 m_HorizontalDirection_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5EA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xC5EA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpen { static constexpr ::std::uintptr_t rva = 0xC5EA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpen"; using Fn = Fn_set_IsOpen; };
    ::System::Void set_IsOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_SET_ISOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_SET_ISOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Origin = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Origin { static constexpr ::std::uintptr_t rva = 0xC5EA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Origin"; using Fn = Fn_get_Origin; };
    ::UnityEngine::Vector3 get_Origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_ORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Direction = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xC5EA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::UnityEngine::Vector3 get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HorizontalDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HorizontalDirection { static constexpr ::std::uintptr_t rva = 0xC5EA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HorizontalDirection"; using Fn = Fn_get_HorizontalDirection; };
    ::UnityEngine::Vector3 get_HorizontalDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_HORIZONTALDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_HORIZONTALDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBIIJABDNPC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0xC5EA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Single OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJEMGKGLDOK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PJEMGKGLDOK { static constexpr ::std::uintptr_t rva = 0xC5EA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEMGKGLDOK"; using Fn = Fn_PJEMGKGLDOK; };
    ::System::Single PJEMGKGLDOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_PJEMGKGLDOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_PJEMGKGLDOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WidthCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WidthCount { static constexpr ::std::uintptr_t rva = 0xC5EA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WidthCount"; using Fn = Fn_get_WidthCount; };
    ::System::Int32 get_WidthCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_WIDTHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_WIDTHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WidthCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WidthCount { static constexpr ::std::uintptr_t rva = 0xC5EA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WidthCount"; using Fn = Fn_set_WidthCount; };
    ::System::Void set_WidthCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_SET_WIDTHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_SET_WIDTHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceCount { static constexpr ::std::uintptr_t rva = 0xC5EA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceCount"; using Fn = Fn_get_DistanceCount; };
    ::System::Int32 get_DistanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GET_DISTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GET_DISTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DistanceCount { static constexpr ::std::uintptr_t rva = 0xC5EA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceCount"; using Fn = Fn_set_DistanceCount; };
    ::System::Void set_DistanceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_SET_DISTANCECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_SET_DISTANCECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLMAJLEMIDM = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_LLMAJLEMIDM { static constexpr ::std::uintptr_t rva = 0xC5EABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMAJLEMIDM"; using Fn = Fn_LLMAJLEMIDM; };
    ::System::Void LLMAJLEMIDM(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_LLMAJLEMIDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_LLMAJLEMIDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMCOPDBFDDO = ::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_GMCOPDBFDDO { static constexpr ::std::uintptr_t rva = 0xC5EADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCOPDBFDDO"; using Fn = Fn_GMCOPDBFDDO; };
    ::System::Boolean GMCOPDBFDDO(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_GMCOPDBFDDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_GMCOPDBFDDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xC5EAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_NINDHOGICJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD_2 = ::System::Boolean (*)(void*, ::LAJCPEFEOPN*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD_2 { static constexpr ::std::uintptr_t rva = 0xC5EAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD_2; };
    ::System::Boolean NINDHOGICJD_2(::LAJCPEFEOPN* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_NINDHOGICJD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAJCPEFEOPN*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_NINDHOGICJD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xC5EB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCMNACCAMH_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCMNACCAMH_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCCMNACCAMH) == 0x60, "LCCMNACCAMH size mismatch");
static_assert(offsetof(LCCMNACCAMH, EABKOHGCHFP) == 0x10, "LCCMNACCAMH.EABKOHGCHFP offset mismatch");
static_assert(offsetof(LCCMNACCAMH, PLDNMEDFJCD) == 0x18, "LCCMNACCAMH.PLDNMEDFJCD offset mismatch");
static_assert(offsetof(LCCMNACCAMH, MEFHNMCBABJ) == 0x20, "LCCMNACCAMH.MEFHNMCBABJ offset mismatch");
static_assert(offsetof(LCCMNACCAMH, AGBJKPBEFJO) == 0x28, "LCCMNACCAMH.AGBJKPBEFJO offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_Origin_k_u_BackingField) == 0x30, "LCCMNACCAMH.m_Origin_k_u_BackingField offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_Direction_k_u_BackingField) == 0x3C, "LCCMNACCAMH.m_Direction_k_u_BackingField offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_IsOpen_k_u_BackingField) == 0x48, "LCCMNACCAMH.m_IsOpen_k_u_BackingField offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_DistanceCount_k_u_BackingField) == 0x4C, "LCCMNACCAMH.m_DistanceCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_WidthCount_k_u_BackingField) == 0x50, "LCCMNACCAMH.m_WidthCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LCCMNACCAMH, m_HorizontalDirection_k_u_BackingField) == 0x54, "LCCMNACCAMH.m_HorizontalDirection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
