#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define DFFLGKHHLLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED59110)
#define DFFLGKHHLLH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED590B0)
#define DFFLGKHHLLH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED59150)
#define DFFLGKHHLLH_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED4E4C0)
#define DFFLGKHHLLH_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ED59320)

namespace offsets {
struct DFFLGKHHLLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25215u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_LDAOPBMBACB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED59110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED590B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED59150u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ED4E4C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ED59320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFFLGKHHLLH_TypeDefinitionIndex = 25215u;
#pragma pack(push, 1)
class DFFLGKHHLLH : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::DFFLGKHHLLH__u_u_O;
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::Il2CppArray<::RPG::GameCore::ILBattleCharacterLocation>* LDAOPBMBACB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED59110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLGKHHLLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLGKHHLLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DFFLGKHHLLH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DFFLGKHHLLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLGKHHLLH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DFFLGKHHLLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLGKHHLLH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DFFLGKHHLLH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED59150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DFFLGKHHLLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLGKHHLLH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DFFLGKHHLLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLGKHHLLH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DFFLGKHHLLH**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ED4E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::DFFLGKHHLLH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLGKHHLLH_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DFFLGKHHLLH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLGKHHLLH_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DFFLGKHHLLH*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ED59320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::DFFLGKHHLLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFLGKHHLLH_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DFFLGKHHLLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFLGKHHLLH_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFFLGKHHLLH) == 0x30, "DFFLGKHHLLH size mismatch");
static_assert(offsetof(DFFLGKHHLLH, HILNFHCPEAD) == 0x20, "DFFLGKHHLLH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DFFLGKHHLLH, LDAOPBMBACB) == 0x28, "DFFLGKHHLLH.LDAOPBMBACB offset mismatch");
UNITYSDK_DIAG_POP
