#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCHDFGLEMCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A70F0)
#define MCHDFGLEMCD_OMKMIIJLDAJ_OFFSET UNITYSDK_OFFSET(0xC8A7100)
#define MCHDFGLEMCD_BKIJADGMLOI_OFFSET UNITYSDK_OFFSET(0xC8A72D0)
#define MCHDFGLEMCD_CKKLFABIJKF_OFFSET UNITYSDK_OFFSET(0xC8A7270)
#define MCHDFGLEMCD_EGPOPPDFDLD_OFFSET UNITYSDK_OFFSET(0xC8A7500)
#define MCHDFGLEMCD_GKMHMAAPHIH_OFFSET UNITYSDK_OFFSET(0xC8A7AE0)
#define MCHDFGLEMCD_HBBOGCNJMOI_OFFSET UNITYSDK_OFFSET(0xC8A7790)
#define MCHDFGLEMCD_CGKBNLGAPKN_OFFSET UNITYSDK_OFFSET(0xC8A7D00)
#define MCHDFGLEMCD_GET_CHIMERAEVALUATIONDICT_OFFSET UNITYSDK_OFFSET(0xC8A81F0)
#define MCHDFGLEMCD_SET_CHIMERAEVALUATIONDICT_OFFSET UNITYSDK_OFFSET(0xC8A8200)
#define MCHDFGLEMCD_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET UNITYSDK_OFFSET(0xC8A8210)
#define MCHDFGLEMCD_SET_CHIMERASATISFYEVALUATIONDICT_OFFSET UNITYSDK_OFFSET(0xC8A8220)
#define MCHDFGLEMCD_GET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xC8A8230)
#define MCHDFGLEMCD_SET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xC8A8240)

namespace offsets {
struct MCHDFGLEMCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66116u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraEvaluationDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraSatisfyEvaluationDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_m_ChimeraEvaluationDisplayData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A70F0u;
    static constexpr ::std::uintptr_t kRva_OMKMIIJLDAJ = 0xC8A7100u;
    static constexpr ::std::uintptr_t kRva_BKIJADGMLOI = 0xC8A72D0u;
    static constexpr ::std::uintptr_t kRva_CKKLFABIJKF = 0xC8A7270u;
    static constexpr ::std::uintptr_t kRva_EGPOPPDFDLD = 0xC8A7500u;
    static constexpr ::std::uintptr_t kRva_GKMHMAAPHIH = 0xC8A7AE0u;
    static constexpr ::std::uintptr_t kRva_HBBOGCNJMOI = 0xC8A7790u;
    static constexpr ::std::uintptr_t kRva_CGKBNLGAPKN = 0xC8A7D00u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEvaluationDict = 0xC8A81F0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraEvaluationDict = 0xC8A8200u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraSatisfyEvaluationDict = 0xC8A8210u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraSatisfyEvaluationDict = 0xC8A8220u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEvaluationDisplayData = 0xC8A8230u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraEvaluationDisplayData = 0xC8A8240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCHDFGLEMCD_TypeDefinitionIndex = 66116u;
#pragma pack(push, 1)
class MCHDFGLEMCD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::MCHDFGLEMCD__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* m_ChimeraEvaluationDict_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ChimeraSatisfyEvaluationDict_k_u_BackingField; // 0x18
    ::RPG::Client::ChimeraEvaluationManager* CFKHNPGEAJA; // 0x20
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* m_ChimeraEvaluationDisplayData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraEvaluationManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraEvaluationManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraEvaluationManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMKMIIJLDAJ = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OMKMIIJLDAJ { static constexpr ::std::uintptr_t rva = 0xC8A7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMKMIIJLDAJ"; using Fn = Fn_OMKMIIJLDAJ; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* OMKMIIJLDAJ(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_OMKMIIJLDAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_OMKMIIJLDAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKIJADGMLOI = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::ChimeraEvaluationData*, const ::MethodInfo*);
    struct Hook_BKIJADGMLOI { static constexpr ::std::uintptr_t rva = 0xC8A72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIJADGMLOI"; using Fn = Fn_BKIJADGMLOI; };
    ::System::Boolean BKIJADGMLOI(::System::UInt32 a1, ::RPG::Client::ChimeraEvaluationData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_BKIJADGMLOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::ChimeraEvaluationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_BKIJADGMLOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKKLFABIJKF = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CKKLFABIJKF { static constexpr ::std::uintptr_t rva = 0xC8A7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLFABIJKF"; using Fn = Fn_CKKLFABIJKF; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* CKKLFABIJKF(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_CKKLFABIJKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_CKKLFABIJKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPOPPDFDLD = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_EGPOPPDFDLD { static constexpr ::std::uintptr_t rva = 0xC8A7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPOPPDFDLD"; using Fn = Fn_EGPOPPDFDLD; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* EGPOPPDFDLD(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_EGPOPPDFDLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_EGPOPPDFDLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKMHMAAPHIH = ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKMHMAAPHIH { static constexpr ::std::uintptr_t rva = 0xC8A7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMHMAAPHIH"; using Fn = Fn_GKMHMAAPHIH; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* GKMHMAAPHIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_GKMHMAAPHIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_GKMHMAAPHIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBBOGCNJMOI = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>*, const ::MethodInfo*);
    struct Hook_HBBOGCNJMOI { static constexpr ::std::uintptr_t rva = 0xC8A7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBOGCNJMOI"; using Fn = Fn_HBBOGCNJMOI; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* HBBOGCNJMOI(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_HBBOGCNJMOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_HBBOGCNJMOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGKBNLGAPKN = ::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*, const ::MethodInfo*);
    struct Hook_CGKBNLGAPKN { static constexpr ::std::uintptr_t rva = 0xC8A7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKBNLGAPKN"; using Fn = Fn_CGKBNLGAPKN; };
    ::System::UInt32 CGKBNLGAPKN(::Il2CppList<::RPG::Client::ChimeraEvaluationData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_CGKBNLGAPKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_CGKBNLGAPKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraEvaluationDict = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEvaluationDict { static constexpr ::std::uintptr_t rva = 0xC8A81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraEvaluationDict"; using Fn = Fn_get_ChimeraEvaluationDict; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* get_ChimeraEvaluationDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_GET_CHIMERAEVALUATIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_GET_CHIMERAEVALUATIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraEvaluationDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraEvaluationDict { static constexpr ::std::uintptr_t rva = 0xC8A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraEvaluationDict"; using Fn = Fn_set_ChimeraEvaluationDict; };
    ::System::Void set_ChimeraEvaluationDict(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_SET_CHIMERAEVALUATIONDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraEvaluationData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_SET_CHIMERAEVALUATIONDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraSatisfyEvaluationDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraSatisfyEvaluationDict { static constexpr ::std::uintptr_t rva = 0xC8A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraSatisfyEvaluationDict"; using Fn = Fn_get_ChimeraSatisfyEvaluationDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ChimeraSatisfyEvaluationDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_GET_CHIMERASATISFYEVALUATIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraSatisfyEvaluationDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChimeraSatisfyEvaluationDict { static constexpr ::std::uintptr_t rva = 0xC8A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraSatisfyEvaluationDict"; using Fn = Fn_set_ChimeraSatisfyEvaluationDict; };
    ::System::Void set_ChimeraSatisfyEvaluationDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_SET_CHIMERASATISFYEVALUATIONDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_SET_CHIMERASATISFYEVALUATIONDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraEvaluationDisplayData = ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEvaluationDisplayData { static constexpr ::std::uintptr_t rva = 0xC8A8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraEvaluationDisplayData"; using Fn = Fn_get_ChimeraEvaluationDisplayData; };
    ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* get_ChimeraEvaluationDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_GET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_GET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraEvaluationDisplayData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraEvaluationDisplayData { static constexpr ::std::uintptr_t rva = 0xC8A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraEvaluationDisplayData"; using Fn = Fn_set_ChimeraEvaluationDisplayData; };
    ::System::Void set_ChimeraEvaluationDisplayData(::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHDFGLEMCD_SET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraEvaluationDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHDFGLEMCD_SET_CHIMERAEVALUATIONDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCHDFGLEMCD) == 0x30, "MCHDFGLEMCD size mismatch");
static_assert(offsetof(MCHDFGLEMCD, m_ChimeraEvaluationDict_k_u_BackingField) == 0x10, "MCHDFGLEMCD.m_ChimeraEvaluationDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MCHDFGLEMCD, m_ChimeraSatisfyEvaluationDict_k_u_BackingField) == 0x18, "MCHDFGLEMCD.m_ChimeraSatisfyEvaluationDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MCHDFGLEMCD, CFKHNPGEAJA) == 0x20, "MCHDFGLEMCD.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MCHDFGLEMCD, m_ChimeraEvaluationDisplayData_k_u_BackingField) == 0x28, "MCHDFGLEMCD.m_ChimeraEvaluationDisplayData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
