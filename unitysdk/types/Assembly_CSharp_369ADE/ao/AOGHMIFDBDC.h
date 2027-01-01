#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AOGHMIFDBDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17392290)
#define AOGHMIFDBDC_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x17392120)
#define AOGHMIFDBDC_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x17392130)
#define AOGHMIFDBDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17392140)
#define AOGHMIFDBDC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17392360)
#define AOGHMIFDBDC_OFLBNCGALFC_OFFSET UNITYSDK_OFFSET(0x17392A90)
#define AOGHMIFDBDC_JKOFBAECIHD_OFFSET UNITYSDK_OFFSET(0x17392CB0)
#define AOGHMIFDBDC_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x17392BD0)
#define AOGHMIFDBDC_LADNBLPENHJ_OFFSET UNITYSDK_OFFSET(0x17392D70)
#define AOGHMIFDBDC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17392EA0)
#define AOGHMIFDBDC_MCLBPDJPHKI_OFFSET UNITYSDK_OFFSET(0x17392F20)

namespace offsets {
struct AOGHMIFDBDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82436u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x18u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17392290u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x17392120u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x17392130u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17392140u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17392360u;
    static constexpr ::std::uintptr_t kRva_OFLBNCGALFC = 0x17392A90u;
    static constexpr ::std::uintptr_t kRva_JKOFBAECIHD = 0x17392CB0u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0x17392BD0u;
    static constexpr ::std::uintptr_t kRva_LADNBLPENHJ = 0x17392D70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17392EA0u;
    static constexpr ::std::uintptr_t kRva_MCLBPDJPHKI = 0x17392F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOGHMIFDBDC_TypeDefinitionIndex = 82436u;
#pragma pack(push, 1)
class AOGHMIFDBDC : public ::Il2CppObject {
public:
    ::JBACCAGFHON* m_Services_k_u_BackingField; // 0x10
    ::Il2CppObject* CBIGPGKJAEI; // 0x18
    ::AGCPAMNLCGN* m_Owner_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceAIState, ::DEHLMHKDEKC*>* GDEEJGLLLHA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17392290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGCPAMNLCGN* a1, ::JBACCAGFHON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Services = ::JBACCAGFHON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x17392120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::JBACCAGFHON* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBACCAGFHON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x17392130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::AGCPAMNLCGN* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AOGHMIFDBDC* (*)(::AGCPAMNLCGN*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17392140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AOGHMIFDBDC* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::JBACCAGFHON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOGHMIFDBDC* (*)(::AGCPAMNLCGN*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17392360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFLBNCGALFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLBNCGALFC { static constexpr ::std::uintptr_t rva = 0x17392A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLBNCGALFC"; using Fn = Fn_OFLBNCGALFC; };
    ::System::Void OFLBNCGALFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_OFLBNCGALFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_OFLBNCGALFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOFBAECIHD = ::DEHLMHKDEKC* (*)(void*, const ::MethodInfo*);
    struct Hook_JKOFBAECIHD { static constexpr ::std::uintptr_t rva = 0x17392CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOFBAECIHD"; using Fn = Fn_JKOFBAECIHD; };
    ::DEHLMHKDEKC* JKOFBAECIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_JKOFBAECIHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEHLMHKDEKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_JKOFBAECIHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::DEHLMHKDEKC* (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0x17392BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::DEHLMHKDEKC* LCKCABJFHEA(::RPG::GameCore::CakeRaceAIState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_LCKCABJFHEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEHLMHKDEKC* (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADNBLPENHJ = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*);
    struct Hook_LADNBLPENHJ { static constexpr ::std::uintptr_t rva = 0x17392D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADNBLPENHJ"; using Fn = Fn_LADNBLPENHJ; };
    ::System::Void LADNBLPENHJ(::RPG::GameCore::CakeRaceAIState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_LADNBLPENHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAIState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_LADNBLPENHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17392EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCLBPDJPHKI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MCLBPDJPHKI { static constexpr ::std::uintptr_t rva = 0x17392F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCLBPDJPHKI"; using Fn = Fn_MCLBPDJPHKI; };
    ::System::Void MCLBPDJPHKI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOGHMIFDBDC_MCLBPDJPHKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOGHMIFDBDC_MCLBPDJPHKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOGHMIFDBDC) == 0x30, "AOGHMIFDBDC size mismatch");
static_assert(offsetof(AOGHMIFDBDC, m_Services_k_u_BackingField) == 0x10, "AOGHMIFDBDC.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(AOGHMIFDBDC, CBIGPGKJAEI) == 0x18, "AOGHMIFDBDC.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(AOGHMIFDBDC, m_Owner_k_u_BackingField) == 0x20, "AOGHMIFDBDC.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(AOGHMIFDBDC, GDEEJGLLLHA) == 0x28, "AOGHMIFDBDC.GDEEJGLLLHA offset mismatch");
UNITYSDK_DIAG_POP
