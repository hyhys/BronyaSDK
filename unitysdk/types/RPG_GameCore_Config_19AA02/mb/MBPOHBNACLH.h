#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define MBPOHBNACLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C9DD0)
#define MBPOHBNACLH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1C9DA0)
#define MBPOHBNACLH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1C9DE0)
#define MBPOHBNACLH_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F1CA060)
#define MBPOHBNACLH_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F1CA090)

namespace offsets {
struct MBPOHBNACLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25346u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOOPJAECBIN = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_COIKNMHIEPK = 0x30u;
    static constexpr ::std::size_t kField_KGIDDABCHON = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1C9DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1C9DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1C9DE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F1CA060u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F1CA090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPOHBNACLH_TypeDefinitionIndex = 25346u;
#pragma pack(push, 1)
class MBPOHBNACLH : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::MBPOHBNACLH__u_u_O;
    ::Il2CppArray<::RPG::GameCore::SkillType>* OOOPJAECBIN; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::Il2CppArray<::System::String*>* COIKNMHIEPK; // 0x30
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* KGIDDABCHON; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1C9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPOHBNACLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPOHBNACLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MBPOHBNACLH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1C9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MBPOHBNACLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPOHBNACLH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MBPOHBNACLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPOHBNACLH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MBPOHBNACLH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1C9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MBPOHBNACLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPOHBNACLH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MBPOHBNACLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPOHBNACLH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MBPOHBNACLH**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F1CA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::MBPOHBNACLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPOHBNACLH_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MBPOHBNACLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPOHBNACLH_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MBPOHBNACLH*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F1CA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::MBPOHBNACLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPOHBNACLH_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MBPOHBNACLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPOHBNACLH_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPOHBNACLH) == 0x40, "MBPOHBNACLH size mismatch");
static_assert(offsetof(MBPOHBNACLH, OOOPJAECBIN) == 0x20, "MBPOHBNACLH.OOOPJAECBIN offset mismatch");
static_assert(offsetof(MBPOHBNACLH, HILNFHCPEAD) == 0x28, "MBPOHBNACLH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MBPOHBNACLH, COIKNMHIEPK) == 0x30, "MBPOHBNACLH.COIKNMHIEPK offset mismatch");
static_assert(offsetof(MBPOHBNACLH, KGIDDABCHON) == 0x38, "MBPOHBNACLH.KGIDDABCHON offset mismatch");
UNITYSDK_DIAG_POP
