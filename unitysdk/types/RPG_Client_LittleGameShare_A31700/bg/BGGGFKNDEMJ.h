#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGGFKNDEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E582BB0)
#define BGGGFKNDEMJ_BNLFIDPDBNC_OFFSET UNITYSDK_OFFSET(0x1E572800)
#define BGGGFKNDEMJ_ABGJBFJCJPL_OFFSET UNITYSDK_OFFSET(0x1E56F690)
#define BGGGFKNDEMJ_FNCGIJOMOMO_OFFSET UNITYSDK_OFFSET(0x1E582E80)
#define BGGGFKNDEMJ_GAJENDFMONO_OFFSET UNITYSDK_OFFSET(0x1E5830A0)
#define BGGGFKNDEMJ_DEBBAOLDJLM_OFFSET UNITYSDK_OFFSET(0x1E583290)
#define BGGGFKNDEMJ_HJIAPEGGBNP_OFFSET UNITYSDK_OFFSET(0x1E583390)
#define BGGGFKNDEMJ_LHPAEHNOBCE_OFFSET UNITYSDK_OFFSET(0x1E583460)
#define BGGGFKNDEMJ_CNDCBBJNFGJ_OFFSET UNITYSDK_OFFSET(0x1E5728E0)
#define BGGGFKNDEMJ_AGJBOFHGPDC_OFFSET UNITYSDK_OFFSET(0x1E583530)
#define BGGGFKNDEMJ_BABIACIBEHA_OFFSET UNITYSDK_OFFSET(0x1E5835F0)
#define BGGGFKNDEMJ_ACDDHAFNNMF_OFFSET UNITYSDK_OFFSET(0x1E583670)
#define BGGGFKNDEMJ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x1E583A60)
#define BGGGFKNDEMJ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x1E583A70)

namespace offsets {
struct BGGGFKNDEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38714u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COIAEELHCOJ = 0x10u;
    static constexpr ::std::size_t kField_FGFFMLILPLP = 0x18u;
    static constexpr ::std::size_t kField_DPHIHLJEBKF = 0x20u;
    static constexpr ::std::size_t kField_MCMPOKENOJC = 0x28u;
    static constexpr ::std::size_t kField_EIKFHBIHLON = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerUID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E582BB0u;
    static constexpr ::std::uintptr_t kRva_BNLFIDPDBNC = 0x1E572800u;
    static constexpr ::std::uintptr_t kRva_ABGJBFJCJPL = 0x1E56F690u;
    static constexpr ::std::uintptr_t kRva_FNCGIJOMOMO = 0x1E582E80u;
    static constexpr ::std::uintptr_t kRva_GAJENDFMONO = 0x1E5830A0u;
    static constexpr ::std::uintptr_t kRva_DEBBAOLDJLM = 0x1E583290u;
    static constexpr ::std::uintptr_t kRva_HJIAPEGGBNP = 0x1E583390u;
    static constexpr ::std::uintptr_t kRva_LHPAEHNOBCE = 0x1E583460u;
    static constexpr ::std::uintptr_t kRva_CNDCBBJNFGJ = 0x1E5728E0u;
    static constexpr ::std::uintptr_t kRva_AGJBOFHGPDC = 0x1E583530u;
    static constexpr ::std::uintptr_t kRva_BABIACIBEHA = 0x1E5835F0u;
    static constexpr ::std::uintptr_t kRva_ACDDHAFNNMF = 0x1E583670u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0x1E583A60u;
    static constexpr ::std::uintptr_t kRva_set_PlayerUID = 0x1E583A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGGFKNDEMJ_TypeDefinitionIndex = 38714u;
#pragma pack(push, 1)
class BGGGFKNDEMJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* COIAEELHCOJ; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* FGFFMLILPLP; // 0x18
    ::Il2CppDictionary<::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::System::Int32>* DPHIHLJEBKF; // 0x20
    ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* MCMPOKENOJC; // 0x28
    ::Il2CppDictionary<::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::Il2CppObject*>* EIKFHBIHLON; // 0x30
    ::System::UInt32 m_PlayerUID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E582BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNLFIDPDBNC = ::System::Int32 (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, const ::MethodInfo*);
    struct Hook_BNLFIDPDBNC { static constexpr ::std::uintptr_t rva = 0x1E572800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLFIDPDBNC"; using Fn = Fn_BNLFIDPDBNC; };
    ::System::Int32 BNLFIDPDBNC(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_BNLFIDPDBNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_BNLFIDPDBNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABGJBFJCJPL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ABGJBFJCJPL { static constexpr ::std::uintptr_t rva = 0x1E56F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGJBFJCJPL"; using Fn = Fn_ABGJBFJCJPL; };
    ::System::Boolean ABGJBFJCJPL(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_ABGJBFJCJPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_ABGJBFJCJPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNCGIJOMOMO = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::RPG::Client::LittleGameShare::TeamTowersCore::ModifyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNCGIJOMOMO { static constexpr ::std::uintptr_t rva = 0x1E582E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCGIJOMOMO"; using Fn = Fn_FNCGIJOMOMO; };
    ::System::Void FNCGIJOMOMO(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType a1, ::RPG::Client::LittleGameShare::TeamTowersCore::ModifyType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_FNCGIJOMOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersStatType, ::RPG::Client::LittleGameShare::TeamTowersCore::ModifyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_FNCGIJOMOMO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GAJENDFMONO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAJENDFMONO { static constexpr ::std::uintptr_t rva = 0x1E5830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJENDFMONO"; using Fn = Fn_GAJENDFMONO; };
    ::System::Void GAJENDFMONO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_GAJENDFMONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_GAJENDFMONO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBBAOLDJLM = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DEBBAOLDJLM { static constexpr ::std::uintptr_t rva = 0x1E583290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBBAOLDJLM"; using Fn = Fn_DEBBAOLDJLM; };
    ::System::Void DEBBAOLDJLM(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_DEBBAOLDJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_DEBBAOLDJLM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJIAPEGGBNP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJIAPEGGBNP { static constexpr ::std::uintptr_t rva = 0x1E583390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIAPEGGBNP"; using Fn = Fn_HJIAPEGGBNP; };
    ::System::Void HJIAPEGGBNP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_HJIAPEGGBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_HJIAPEGGBNP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LHPAEHNOBCE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LHPAEHNOBCE { static constexpr ::std::uintptr_t rva = 0x1E583460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPAEHNOBCE"; using Fn = Fn_LHPAEHNOBCE; };
    ::System::Void LHPAEHNOBCE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_LHPAEHNOBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_LHPAEHNOBCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNDCBBJNFGJ = ::System::Void (*)(void*, ::FKIAHEEJGKH*, const ::MethodInfo*);
    struct Hook_CNDCBBJNFGJ { static constexpr ::std::uintptr_t rva = 0x1E5728E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDCBBJNFGJ"; using Fn = Fn_CNDCBBJNFGJ; };
    ::System::Void CNDCBBJNFGJ(::FKIAHEEJGKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_CNDCBBJNFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIAHEEJGKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_CNDCBBJNFGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGJBOFHGPDC = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGJBOFHGPDC { static constexpr ::std::uintptr_t rva = 0x1E583530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJBOFHGPDC"; using Fn = Fn_AGJBOFHGPDC; };
    ::System::Int32 AGJBOFHGPDC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_AGJBOFHGPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_AGJBOFHGPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BABIACIBEHA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BABIACIBEHA { static constexpr ::std::uintptr_t rva = 0x1E5835F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BABIACIBEHA"; using Fn = Fn_BABIACIBEHA; };
    ::Il2CppObject* BABIACIBEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_BABIACIBEHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_BABIACIBEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDDHAFNNMF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDDHAFNNMF { static constexpr ::std::uintptr_t rva = 0x1E583670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDDHAFNNMF"; using Fn = Fn_ACDDHAFNNMF; };
    ::System::String* ACDDHAFNNMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_ACDDHAFNNMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_ACDDHAFNNMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0x1E583A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerUID { static constexpr ::std::uintptr_t rva = 0x1E583A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerUID"; using Fn = Fn_set_PlayerUID; };
    ::System::Void set_PlayerUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGGFKNDEMJ_SET_PLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGGFKNDEMJ_SET_PLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGGFKNDEMJ) == 0x40, "BGGGFKNDEMJ size mismatch");
static_assert(offsetof(BGGGFKNDEMJ, COIAEELHCOJ) == 0x10, "BGGGFKNDEMJ.COIAEELHCOJ offset mismatch");
static_assert(offsetof(BGGGFKNDEMJ, FGFFMLILPLP) == 0x18, "BGGGFKNDEMJ.FGFFMLILPLP offset mismatch");
static_assert(offsetof(BGGGFKNDEMJ, DPHIHLJEBKF) == 0x20, "BGGGFKNDEMJ.DPHIHLJEBKF offset mismatch");
static_assert(offsetof(BGGGFKNDEMJ, MCMPOKENOJC) == 0x28, "BGGGFKNDEMJ.MCMPOKENOJC offset mismatch");
static_assert(offsetof(BGGGFKNDEMJ, EIKFHBIHLON) == 0x30, "BGGGFKNDEMJ.EIKFHBIHLON offset mismatch");
static_assert(offsetof(BGGGFKNDEMJ, m_PlayerUID_k_u_BackingField) == 0x38, "BGGGFKNDEMJ.m_PlayerUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
