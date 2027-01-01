#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define CBJMIBEHHND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB92950)
#define CBJMIBEHHND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB92910)
#define CBJMIBEHHND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB92960)
#define CBJMIBEHHND_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB92BE0)
#define CBJMIBEHHND_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB92C20)

namespace offsets {
struct CBJMIBEHHND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24088u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_JDDOFLBEPDN = 0x28u;
    static constexpr ::std::size_t kField_FDLNJFIELFJ = 0x29u;
    static constexpr ::std::size_t kField_OPCDDCDONFE = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB92950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB92910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB92960u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB92BE0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB92C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJMIBEHHND_TypeDefinitionIndex = 24088u;
#pragma pack(push, 1)
class CBJMIBEHHND : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Boolean JDDOFLBEPDN; // 0x28
    ::System::Boolean FDLNJFIELFJ; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::GameCore::MonsterRank OPCDDCDONFE; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB92950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJMIBEHHND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJMIBEHHND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CBJMIBEHHND**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB92910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CBJMIBEHHND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJMIBEHHND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBJMIBEHHND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJMIBEHHND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CBJMIBEHHND*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB92960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CBJMIBEHHND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJMIBEHHND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBJMIBEHHND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJMIBEHHND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::CBJMIBEHHND**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB92BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::CBJMIBEHHND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJMIBEHHND_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::CBJMIBEHHND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJMIBEHHND_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::CBJMIBEHHND*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB92C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::CBJMIBEHHND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJMIBEHHND_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::CBJMIBEHHND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJMIBEHHND_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBJMIBEHHND) == 0x30, "CBJMIBEHHND size mismatch");
static_assert(offsetof(CBJMIBEHHND, HILNFHCPEAD) == 0x20, "CBJMIBEHHND.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CBJMIBEHHND, JDDOFLBEPDN) == 0x28, "CBJMIBEHHND.JDDOFLBEPDN offset mismatch");
static_assert(offsetof(CBJMIBEHHND, FDLNJFIELFJ) == 0x29, "CBJMIBEHHND.FDLNJFIELFJ offset mismatch");
static_assert(offsetof(CBJMIBEHHND, OPCDDCDONFE) == 0x2C, "CBJMIBEHHND.OPCDDCDONFE offset mismatch");
UNITYSDK_DIAG_POP
