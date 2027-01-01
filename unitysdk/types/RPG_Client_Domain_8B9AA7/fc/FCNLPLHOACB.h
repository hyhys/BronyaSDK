#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCNLPLHOACB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E508A60)
#define FCNLPLHOACB_GET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x1E516DE0)
#define FCNLPLHOACB_GET_ATTRIBUTESTRACKER_OFFSET UNITYSDK_OFFSET(0x1E516DF0)
#define FCNLPLHOACB_PGCFAFDDOOK_OFFSET UNITYSDK_OFFSET(0x1E516E00)
#define FCNLPLHOACB_PBJHMJEGELA_OFFSET UNITYSDK_OFFSET(0x1E516E50)
#define FCNLPLHOACB_BCMAPECHDNC_OFFSET UNITYSDK_OFFSET(0x1E516ED0)
#define FCNLPLHOACB_OGOMIEELHNJ_OFFSET UNITYSDK_OFFSET(0x1E516F70)
#define FCNLPLHOACB_GNJHPPMMLKO_OFFSET UNITYSDK_OFFSET(0x1E517010)
#define FCNLPLHOACB_GET_PRIMARYATTRIBUTETYPESAGGREGATOR_OFFSET UNITYSDK_OFFSET(0x1E5170A0)
#define FCNLPLHOACB_AFFBLPBDDKK_OFFSET UNITYSDK_OFFSET(0x1E5170B0)
#define FCNLPLHOACB_FMKMEKFNLLB_OFFSET UNITYSDK_OFFSET(0x1E517160)
#define FCNLPLHOACB_IKICCAJAKHC_OFFSET UNITYSDK_OFFSET(0x1E517200)

namespace offsets {
struct FCNLPLHOACB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetAttributeLevels_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttributesTracker_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PrimaryAttributeTypesAggregator_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E508A60u;
    static constexpr ::std::uintptr_t kRva_get_TargetAttributeLevels = 0x1E516DE0u;
    static constexpr ::std::uintptr_t kRva_get_AttributesTracker = 0x1E516DF0u;
    static constexpr ::std::uintptr_t kRva_PGCFAFDDOOK = 0x1E516E00u;
    static constexpr ::std::uintptr_t kRva_PBJHMJEGELA = 0x1E516E50u;
    static constexpr ::std::uintptr_t kRva_BCMAPECHDNC = 0x1E516ED0u;
    static constexpr ::std::uintptr_t kRva_OGOMIEELHNJ = 0x1E516F70u;
    static constexpr ::std::uintptr_t kRva_GNJHPPMMLKO = 0x1E517010u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryAttributeTypesAggregator = 0x1E5170A0u;
    static constexpr ::std::uintptr_t kRva_AFFBLPBDDKK = 0x1E5170B0u;
    static constexpr ::std::uintptr_t kRva_FMKMEKFNLLB = 0x1E517160u;
    static constexpr ::std::uintptr_t kRva_IKICCAJAKHC = 0x1E517200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNLPLHOACB_TypeDefinitionIndex = 43452u;
#pragma pack(push, 1)
class FCNLPLHOACB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass23_0 = ::FCNLPLHOACB__u_u_c_u_DisplayClass23_0;
    ::HEKHCLACHJE* m_TargetAttributeLevels_k_u_BackingField; // 0x10
    ::FAJOKAOEELI* m_AttributesTracker_k_u_BackingField; // 0x18
    ::GLJEIMDMFGI* m_PrimaryAttributeTypesAggregator_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HEKHCLACHJE*, ::AAFIACIMMHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E508A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEKHCLACHJE* a1, ::AAFIACIMMHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, ::AAFIACIMMHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetAttributeLevels = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0x1E516DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAttributeLevels"; using Fn = Fn_get_TargetAttributeLevels; };
    ::HEKHCLACHJE* get_TargetAttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_GET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_GET_TARGETATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributesTracker = ::FAJOKAOEELI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributesTracker { static constexpr ::std::uintptr_t rva = 0x1E516DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributesTracker"; using Fn = Fn_get_AttributesTracker; };
    ::FAJOKAOEELI* get_AttributesTracker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_GET_ATTRIBUTESTRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAJOKAOEELI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_GET_ATTRIBUTESTRACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCFAFDDOOK = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_PGCFAFDDOOK { static constexpr ::std::uintptr_t rva = 0x1E516E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCFAFDDOOK"; using Fn = Fn_PGCFAFDDOOK; };
    ::HEKHCLACHJE* PGCFAFDDOOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_PGCFAFDDOOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_PGCFAFDDOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBJHMJEGELA = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_PBJHMJEGELA { static constexpr ::std::uintptr_t rva = 0x1E516E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJHMJEGELA"; using Fn = Fn_PBJHMJEGELA; };
    ::HEKHCLACHJE* PBJHMJEGELA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_PBJHMJEGELA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_PBJHMJEGELA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMAPECHDNC = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BCMAPECHDNC { static constexpr ::std::uintptr_t rva = 0x1E516ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMAPECHDNC"; using Fn = Fn_BCMAPECHDNC; };
    ::System::Void BCMAPECHDNC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_BCMAPECHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_BCMAPECHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGOMIEELHNJ = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OGOMIEELHNJ { static constexpr ::std::uintptr_t rva = 0x1E516F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGOMIEELHNJ"; using Fn = Fn_OGOMIEELHNJ; };
    ::System::Void OGOMIEELHNJ(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_OGOMIEELHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_OGOMIEELHNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNJHPPMMLKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNJHPPMMLKO { static constexpr ::std::uintptr_t rva = 0x1E517010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHPPMMLKO"; using Fn = Fn_GNJHPPMMLKO; };
    ::System::Boolean GNJHPPMMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_GNJHPPMMLKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_GNJHPPMMLKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrimaryAttributeTypesAggregator = ::GLJEIMDMFGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryAttributeTypesAggregator { static constexpr ::std::uintptr_t rva = 0x1E5170A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryAttributeTypesAggregator"; using Fn = Fn_get_PrimaryAttributeTypesAggregator; };
    ::GLJEIMDMFGI* get_PrimaryAttributeTypesAggregator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_GET_PRIMARYATTRIBUTETYPESAGGREGATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJEIMDMFGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_GET_PRIMARYATTRIBUTETYPESAGGREGATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFFBLPBDDKK = ::NCEOAMDCDPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_AFFBLPBDDKK { static constexpr ::std::uintptr_t rva = 0x1E5170B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFBLPBDDKK"; using Fn = Fn_AFFBLPBDDKK; };
    ::NCEOAMDCDPJ* AFFBLPBDDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_AFFBLPBDDKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCEOAMDCDPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_AFFBLPBDDKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMKMEKFNLLB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FMKMEKFNLLB { static constexpr ::std::uintptr_t rva = 0x1E517160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKMEKFNLLB"; using Fn = Fn_FMKMEKFNLLB; };
    ::System::Void FMKMEKFNLLB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_FMKMEKFNLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_FMKMEKFNLLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKICCAJAKHC = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IKICCAJAKHC { static constexpr ::std::uintptr_t rva = 0x1E517200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKICCAJAKHC"; using Fn = Fn_IKICCAJAKHC; };
    ::System::Void IKICCAJAKHC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNLPLHOACB_IKICCAJAKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNLPLHOACB_IKICCAJAKHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNLPLHOACB) == 0x28, "FCNLPLHOACB size mismatch");
static_assert(offsetof(FCNLPLHOACB, m_TargetAttributeLevels_k_u_BackingField) == 0x10, "FCNLPLHOACB.m_TargetAttributeLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(FCNLPLHOACB, m_AttributesTracker_k_u_BackingField) == 0x18, "FCNLPLHOACB.m_AttributesTracker_k_u_BackingField offset mismatch");
static_assert(offsetof(FCNLPLHOACB, m_PrimaryAttributeTypesAggregator_k_u_BackingField) == 0x20, "FCNLPLHOACB.m_PrimaryAttributeTypesAggregator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
