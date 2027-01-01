#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimStateLogicTypeExtra.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"

#define CEBMNLPNKFL_CTOR_OFFSET UNITYSDK_OFFSET(0xDB054C0)
#define CEBMNLPNKFL_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xDB05210)
#define CEBMNLPNKFL_MNPJPHCGNDI_OFFSET UNITYSDK_OFFSET(0xDB052B0)
#define CEBMNLPNKFL_ODHANKKDHHB_OFFSET UNITYSDK_OFFSET(0xDB052C0)
#define CEBMNLPNKFL_DLJKPOAAKIE_OFFSET UNITYSDK_OFFSET(0xDB053A0)
#define CEBMNLPNKFL_FIDCKJDKLHC_OFFSET UNITYSDK_OFFSET(0xDB053B0)
#define CEBMNLPNKFL_MHCDLONMIDN_OFFSET UNITYSDK_OFFSET(0xDB05410)
#define CEBMNLPNKFL_IGMDIBHBIAJ_OFFSET UNITYSDK_OFFSET(0xDB05420)
#define CEBMNLPNKFL_GET_ISFIXEDTRANSITION_OFFSET UNITYSDK_OFFSET(0xDB05480)
#define CEBMNLPNKFL_SET_ISFIXEDTRANSITION_OFFSET UNITYSDK_OFFSET(0xDB05490)
#define CEBMNLPNKFL_GET_ANIMATORSTATEHASH_OFFSET UNITYSDK_OFFSET(0xDB054A0)
#define CEBMNLPNKFL_SET_ANIMATORSTATEHASH_OFFSET UNITYSDK_OFFSET(0xDB054B0)

namespace offsets {
struct CEBMNLPNKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58274u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCJBGFCJFDF = 0x10u;
    static constexpr ::std::size_t kField_BLKCDLBENFP = 0x18u;
    static constexpr ::std::size_t kField_HBOPCMCGHAA = 0x20u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x24u;
    static constexpr ::std::size_t kField_ADPMMNEFDPA = 0x28u;
    static constexpr ::std::size_t kField_BIKLAFLEIOC = 0x2Cu;
    static constexpr ::std::size_t kField_m_AnimatorStateHash_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_HEOJLHCIINP = 0x34u;
    static constexpr ::std::size_t kField_m_IsFixedTransition_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_DJPDHADCKLO = 0x39u;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x3Cu;
    static constexpr ::std::size_t kField_AECGNOEOCFC = 0x40u;
    static constexpr ::std::size_t kField_EJOAJDOPCHE = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB054C0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xDB05210u;
    static constexpr ::std::uintptr_t kRva_MNPJPHCGNDI = 0xDB052B0u;
    static constexpr ::std::uintptr_t kRva_ODHANKKDHHB = 0xDB052C0u;
    static constexpr ::std::uintptr_t kRva_DLJKPOAAKIE = 0xDB053A0u;
    static constexpr ::std::uintptr_t kRva_FIDCKJDKLHC = 0xDB053B0u;
    static constexpr ::std::uintptr_t kRva_MHCDLONMIDN = 0xDB05410u;
    static constexpr ::std::uintptr_t kRva_IGMDIBHBIAJ = 0xDB05420u;
    static constexpr ::std::uintptr_t kRva_get_IsFixedTransition = 0xDB05480u;
    static constexpr ::std::uintptr_t kRva_set_IsFixedTransition = 0xDB05490u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorStateHash = 0xDB054A0u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorStateHash = 0xDB054B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBMNLPNKFL_TypeDefinitionIndex = 58274u;
#pragma pack(push, 1)
class CEBMNLPNKFL : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AnimStateLogicTypeExtra>* MCJBGFCJFDF; // 0x10
    ::System::String* BLKCDLBENFP; // 0x18
    ::RPG::GameCore::AnimStateLogicTypeExtra HBOPCMCGHAA; // 0x20
    ::System::Single FMHMAHCNDGB; // 0x24
    ::System::Single ADPMMNEFDPA; // 0x28
    ::System::Int32 BIKLAFLEIOC; // 0x2C
    ::System::Int32 m_AnimatorStateHash_k_u_BackingField; // 0x30
    ::RPG::GameCore::AnimStateLogicType HEOJLHCIINP; // 0x34
    ::System::Boolean m_IsFixedTransition_k_u_BackingField; // 0x38
    ::System::Boolean DJPDHADCKLO; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single NNNAGHMNFKB; // 0x3C
    ::System::UInt32 AECGNOEOCFC; // 0x40
    ::System::Single EJOAJDOPCHE; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB054C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xDB05210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::CEBMNLPNKFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNPJPHCGNDI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNPJPHCGNDI { static constexpr ::std::uintptr_t rva = 0xDB052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPJPHCGNDI"; using Fn = Fn_MNPJPHCGNDI; };
    ::System::String* MNPJPHCGNDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_MNPJPHCGNDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_MNPJPHCGNDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODHANKKDHHB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ODHANKKDHHB { static constexpr ::std::uintptr_t rva = 0xDB052C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODHANKKDHHB"; using Fn = Fn_ODHANKKDHHB; };
    ::System::Void ODHANKKDHHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_ODHANKKDHHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_ODHANKKDHHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLJKPOAAKIE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DLJKPOAAKIE { static constexpr ::std::uintptr_t rva = 0xDB053A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJKPOAAKIE"; using Fn = Fn_DLJKPOAAKIE; };
    ::System::Single DLJKPOAAKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_DLJKPOAAKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_DLJKPOAAKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIDCKJDKLHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FIDCKJDKLHC { static constexpr ::std::uintptr_t rva = 0xDB053B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDCKJDKLHC"; using Fn = Fn_FIDCKJDKLHC; };
    ::System::Void FIDCKJDKLHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_FIDCKJDKLHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_FIDCKJDKLHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHCDLONMIDN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MHCDLONMIDN { static constexpr ::std::uintptr_t rva = 0xDB05410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCDLONMIDN"; using Fn = Fn_MHCDLONMIDN; };
    ::System::Single MHCDLONMIDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_MHCDLONMIDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_MHCDLONMIDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMDIBHBIAJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IGMDIBHBIAJ { static constexpr ::std::uintptr_t rva = 0xDB05420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMDIBHBIAJ"; using Fn = Fn_IGMDIBHBIAJ; };
    ::System::Void IGMDIBHBIAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_IGMDIBHBIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_IGMDIBHBIAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFixedTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedTransition { static constexpr ::std::uintptr_t rva = 0xDB05480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFixedTransition"; using Fn = Fn_get_IsFixedTransition; };
    ::System::Boolean get_IsFixedTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_GET_ISFIXEDTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_GET_ISFIXEDTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFixedTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFixedTransition { static constexpr ::std::uintptr_t rva = 0xDB05490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFixedTransition"; using Fn = Fn_set_IsFixedTransition; };
    ::System::Void set_IsFixedTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_SET_ISFIXEDTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_SET_ISFIXEDTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimatorStateHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorStateHash { static constexpr ::std::uintptr_t rva = 0xDB054A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorStateHash"; using Fn = Fn_get_AnimatorStateHash; };
    ::System::Int32 get_AnimatorStateHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_GET_ANIMATORSTATEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_GET_ANIMATORSTATEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorStateHash = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AnimatorStateHash { static constexpr ::std::uintptr_t rva = 0xDB054B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorStateHash"; using Fn = Fn_set_AnimatorStateHash; };
    ::System::Void set_AnimatorStateHash(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBMNLPNKFL_SET_ANIMATORSTATEHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBMNLPNKFL_SET_ANIMATORSTATEHASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBMNLPNKFL) == 0x48, "CEBMNLPNKFL size mismatch");
static_assert(offsetof(CEBMNLPNKFL, MCJBGFCJFDF) == 0x10, "CEBMNLPNKFL.MCJBGFCJFDF offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, BLKCDLBENFP) == 0x18, "CEBMNLPNKFL.BLKCDLBENFP offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, HBOPCMCGHAA) == 0x20, "CEBMNLPNKFL.HBOPCMCGHAA offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, FMHMAHCNDGB) == 0x24, "CEBMNLPNKFL.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, ADPMMNEFDPA) == 0x28, "CEBMNLPNKFL.ADPMMNEFDPA offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, BIKLAFLEIOC) == 0x2C, "CEBMNLPNKFL.BIKLAFLEIOC offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, m_AnimatorStateHash_k_u_BackingField) == 0x30, "CEBMNLPNKFL.m_AnimatorStateHash_k_u_BackingField offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, HEOJLHCIINP) == 0x34, "CEBMNLPNKFL.HEOJLHCIINP offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, m_IsFixedTransition_k_u_BackingField) == 0x38, "CEBMNLPNKFL.m_IsFixedTransition_k_u_BackingField offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, DJPDHADCKLO) == 0x39, "CEBMNLPNKFL.DJPDHADCKLO offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, NNNAGHMNFKB) == 0x3C, "CEBMNLPNKFL.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, AECGNOEOCFC) == 0x40, "CEBMNLPNKFL.AECGNOEOCFC offset mismatch");
static_assert(offsetof(CEBMNLPNKFL, EJOAJDOPCHE) == 0x44, "CEBMNLPNKFL.EJOAJDOPCHE offset mismatch");
UNITYSDK_DIAG_POP
