#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFBADOAGDHH.h"

#define PMHEBAFMEEG_CTOR_OFFSET UNITYSDK_OFFSET(0xD476720)
#define PMHEBAFMEEG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD476790)
#define PMHEBAFMEEG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD476D30)
#define PMHEBAFMEEG_GET_UNKNOWN_OFFSET UNITYSDK_OFFSET(0xD476660)
#define PMHEBAFMEEG_GET_INVISIBLE_OFFSET UNITYSDK_OFFSET(0xD4766C0)
#define PMHEBAFMEEG_NCICIBKODJD_OFFSET UNITYSDK_OFFSET(0xD476830)
#define PMHEBAFMEEG_GET_STRENGTHLEVEL_OFFSET UNITYSDK_OFFSET(0xD476950)
#define PMHEBAFMEEG_SET_STRENGTHLEVEL_OFFSET UNITYSDK_OFFSET(0xD476960)
#define PMHEBAFMEEG_GET_ENDURANCELEVEL_OFFSET UNITYSDK_OFFSET(0xD476970)
#define PMHEBAFMEEG_SET_ENDURANCELEVEL_OFFSET UNITYSDK_OFFSET(0xD476980)
#define PMHEBAFMEEG_GET_AGILITYLEVEL_OFFSET UNITYSDK_OFFSET(0xD476990)
#define PMHEBAFMEEG_SET_AGILITYLEVEL_OFFSET UNITYSDK_OFFSET(0xD4769A0)
#define PMHEBAFMEEG_GET_MANALEVEL_OFFSET UNITYSDK_OFFSET(0xD4769B0)
#define PMHEBAFMEEG_SET_MANALEVEL_OFFSET UNITYSDK_OFFSET(0xD4769C0)
#define PMHEBAFMEEG_GET_LUCKLEVEL_OFFSET UNITYSDK_OFFSET(0xD4769D0)
#define PMHEBAFMEEG_SET_LUCKLEVEL_OFFSET UNITYSDK_OFFSET(0xD4769E0)
#define PMHEBAFMEEG_MIJDKFNMNEO_OFFSET UNITYSDK_OFFSET(0xD4769F0)
#define PMHEBAFMEEG_NFOHLCEGJJO_OFFSET UNITYSDK_OFFSET(0xD476BE0)
#define PMHEBAFMEEG_LELOEPHMPLN_OFFSET UNITYSDK_OFFSET(0xD476A70)
#define PMHEBAFMEEG_EDGEMJJMKJM_OFFSET UNITYSDK_OFFSET(0xD476BF0)

namespace offsets {
struct PMHEBAFMEEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85483u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgilityLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LuckLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnduranceLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ManaLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_ECNBBDHAEFO = 0x40u;
    static constexpr ::std::size_t kField_m_StrengthLevel_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_Unknown_k_u_BackingField = 0xC560u;
    static constexpr ::std::uint32_t kStatic_m_Invisible_k_u_BackingField = 0xC568u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD476720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD476790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD476D30u;
    static constexpr ::std::uintptr_t kRva_get_Unknown = 0xD476660u;
    static constexpr ::std::uintptr_t kRva_get_Invisible = 0xD4766C0u;
    static constexpr ::std::uintptr_t kRva_NCICIBKODJD = 0xD476830u;
    static constexpr ::std::uintptr_t kRva_get_StrengthLevel = 0xD476950u;
    static constexpr ::std::uintptr_t kRva_set_StrengthLevel = 0xD476960u;
    static constexpr ::std::uintptr_t kRva_get_EnduranceLevel = 0xD476970u;
    static constexpr ::std::uintptr_t kRva_set_EnduranceLevel = 0xD476980u;
    static constexpr ::std::uintptr_t kRva_get_AgilityLevel = 0xD476990u;
    static constexpr ::std::uintptr_t kRva_set_AgilityLevel = 0xD4769A0u;
    static constexpr ::std::uintptr_t kRva_get_ManaLevel = 0xD4769B0u;
    static constexpr ::std::uintptr_t kRva_set_ManaLevel = 0xD4769C0u;
    static constexpr ::std::uintptr_t kRva_get_LuckLevel = 0xD4769D0u;
    static constexpr ::std::uintptr_t kRva_set_LuckLevel = 0xD4769E0u;
    static constexpr ::std::uintptr_t kRva_MIJDKFNMNEO = 0xD4769F0u;
    static constexpr ::std::uintptr_t kRva_NFOHLCEGJJO = 0xD476BE0u;
    static constexpr ::std::uintptr_t kRva_LELOEPHMPLN = 0xD476A70u;
    static constexpr ::std::uintptr_t kRva_EDGEMJJMKJM = 0xD476BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHEBAFMEEG_TypeDefinitionIndex = 85483u;
#pragma pack(push, 1)
class PMHEBAFMEEG : public ::HFBADOAGDHH {
public:
    ::System::String* m_AgilityLevel_k_u_BackingField; // 0x20
    ::System::String* m_LuckLevel_k_u_BackingField; // 0x28
    ::System::String* m_EnduranceLevel_k_u_BackingField; // 0x30
    ::System::String* m_ManaLevel_k_u_BackingField; // 0x38
    ::System::String* ECNBBDHAEFO; // 0x40
    ::System::String* m_StrengthLevel_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PMHEBAFMEEG** StaticGet_m_Unknown_k_u_BackingField() noexcept {
        return reinterpret_cast<::PMHEBAFMEEG**>(::Il2CppClass::GetStaticFieldFromIndex(PMHEBAFMEEG_TypeDefinitionIndex, 0xC560u));
    }
    [[nodiscard]] static ::PMHEBAFMEEG** StaticGet_m_Invisible_k_u_BackingField() noexcept {
        return reinterpret_cast<::PMHEBAFMEEG**>(::Il2CppClass::GetStaticFieldFromIndex(PMHEBAFMEEG_TypeDefinitionIndex, 0xC568u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HFBADOAGDHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD476720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HFBADOAGDHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBADOAGDHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PMHEBAFMEEG*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD476790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PMHEBAFMEEG* a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMHEBAFMEEG*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD476D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Unknown = ::PMHEBAFMEEG* (*)(const ::MethodInfo*);
    struct Hook_get_Unknown { static constexpr ::std::uintptr_t rva = 0xD476660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unknown"; using Fn = Fn_get_Unknown; };
    static ::PMHEBAFMEEG* get_Unknown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_UNKNOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_UNKNOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Invisible = ::PMHEBAFMEEG* (*)(const ::MethodInfo*);
    struct Hook_get_Invisible { static constexpr ::std::uintptr_t rva = 0xD4766C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Invisible"; using Fn = Fn_get_Invisible; };
    static ::PMHEBAFMEEG* get_Invisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_INVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_INVISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NCICIBKODJD = ::PMHEBAFMEEG* (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook_NCICIBKODJD { static constexpr ::std::uintptr_t rva = 0xD476830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCICIBKODJD"; using Fn = Fn_NCICIBKODJD; };
    ::PMHEBAFMEEG* NCICIBKODJD(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_NCICIBKODJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_NCICIBKODJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StrengthLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrengthLevel { static constexpr ::std::uintptr_t rva = 0xD476950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrengthLevel"; using Fn = Fn_get_StrengthLevel; };
    ::System::String* get_StrengthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_STRENGTHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_STRENGTHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StrengthLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StrengthLevel { static constexpr ::std::uintptr_t rva = 0xD476960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StrengthLevel"; using Fn = Fn_set_StrengthLevel; };
    ::System::Void set_StrengthLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_SET_STRENGTHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_SET_STRENGTHLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnduranceLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnduranceLevel { static constexpr ::std::uintptr_t rva = 0xD476970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnduranceLevel"; using Fn = Fn_get_EnduranceLevel; };
    ::System::String* get_EnduranceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_ENDURANCELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_ENDURANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnduranceLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnduranceLevel { static constexpr ::std::uintptr_t rva = 0xD476980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnduranceLevel"; using Fn = Fn_set_EnduranceLevel; };
    ::System::Void set_EnduranceLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_SET_ENDURANCELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_SET_ENDURANCELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AgilityLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgilityLevel { static constexpr ::std::uintptr_t rva = 0xD476990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgilityLevel"; using Fn = Fn_get_AgilityLevel; };
    ::System::String* get_AgilityLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_AGILITYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_AGILITYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AgilityLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AgilityLevel { static constexpr ::std::uintptr_t rva = 0xD4769A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AgilityLevel"; using Fn = Fn_set_AgilityLevel; };
    ::System::Void set_AgilityLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_SET_AGILITYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_SET_AGILITYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManaLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaLevel { static constexpr ::std::uintptr_t rva = 0xD4769B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaLevel"; using Fn = Fn_get_ManaLevel; };
    ::System::String* get_ManaLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_MANALEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_MANALEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManaLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ManaLevel { static constexpr ::std::uintptr_t rva = 0xD4769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManaLevel"; using Fn = Fn_set_ManaLevel; };
    ::System::Void set_ManaLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_SET_MANALEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_SET_MANALEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LuckLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckLevel { static constexpr ::std::uintptr_t rva = 0xD4769D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckLevel"; using Fn = Fn_get_LuckLevel; };
    ::System::String* get_LuckLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_GET_LUCKLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_GET_LUCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LuckLevel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LuckLevel { static constexpr ::std::uintptr_t rva = 0xD4769E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LuckLevel"; using Fn = Fn_set_LuckLevel; };
    ::System::Void set_LuckLevel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_SET_LUCKLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_SET_LUCKLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIJDKFNMNEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MIJDKFNMNEO { static constexpr ::std::uintptr_t rva = 0xD4769F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJDKFNMNEO"; using Fn = Fn_MIJDKFNMNEO; };
    ::System::String* MIJDKFNMNEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_MIJDKFNMNEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_MIJDKFNMNEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFOHLCEGJJO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NFOHLCEGJJO { static constexpr ::std::uintptr_t rva = 0xD476BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFOHLCEGJJO"; using Fn = Fn_NFOHLCEGJJO; };
    ::System::Void NFOHLCEGJJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_NFOHLCEGJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_NFOHLCEGJJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LELOEPHMPLN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LELOEPHMPLN { static constexpr ::std::uintptr_t rva = 0xD476A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELOEPHMPLN"; using Fn = Fn_LELOEPHMPLN; };
    ::System::Boolean LELOEPHMPLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_LELOEPHMPLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_LELOEPHMPLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDGEMJJMKJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDGEMJJMKJM { static constexpr ::std::uintptr_t rva = 0xD476BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGEMJJMKJM"; using Fn = Fn_EDGEMJJMKJM; };
    ::System::Boolean EDGEMJJMKJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHEBAFMEEG_EDGEMJJMKJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHEBAFMEEG_EDGEMJJMKJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHEBAFMEEG) == 0x50, "PMHEBAFMEEG size mismatch");
static_assert(offsetof(PMHEBAFMEEG, m_AgilityLevel_k_u_BackingField) == 0x20, "PMHEBAFMEEG.m_AgilityLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PMHEBAFMEEG, m_LuckLevel_k_u_BackingField) == 0x28, "PMHEBAFMEEG.m_LuckLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PMHEBAFMEEG, m_EnduranceLevel_k_u_BackingField) == 0x30, "PMHEBAFMEEG.m_EnduranceLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PMHEBAFMEEG, m_ManaLevel_k_u_BackingField) == 0x38, "PMHEBAFMEEG.m_ManaLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PMHEBAFMEEG, ECNBBDHAEFO) == 0x40, "PMHEBAFMEEG.ECNBBDHAEFO offset mismatch");
static_assert(offsetof(PMHEBAFMEEG, m_StrengthLevel_k_u_BackingField) == 0x48, "PMHEBAFMEEG.m_StrengthLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
