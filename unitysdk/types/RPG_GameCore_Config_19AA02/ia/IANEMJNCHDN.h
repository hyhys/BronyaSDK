#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define IANEMJNCHDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF53E20)
#define IANEMJNCHDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF53DC0)
#define IANEMJNCHDN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF53E60)
#define IANEMJNCHDN_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EF54030)
#define IANEMJNCHDN_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EF54090)

namespace offsets {
struct IANEMJNCHDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25217u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF53E20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF53DC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF53E60u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EF54030u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EF54090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IANEMJNCHDN_TypeDefinitionIndex = 25217u;
#pragma pack(push, 1)
class IANEMJNCHDN : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::IANEMJNCHDN__u_u_O;
    ::Il2CppArray<::RPG::GameCore::ILBattleAvatarTag>* DCLGGMAEMAO; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF53E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANEMJNCHDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANEMJNCHDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IANEMJNCHDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF53DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IANEMJNCHDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANEMJNCHDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IANEMJNCHDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANEMJNCHDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IANEMJNCHDN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF53E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IANEMJNCHDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANEMJNCHDN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IANEMJNCHDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANEMJNCHDN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::IANEMJNCHDN**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EF54030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::IANEMJNCHDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANEMJNCHDN_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::IANEMJNCHDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANEMJNCHDN_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::IANEMJNCHDN*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EF54090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::IANEMJNCHDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANEMJNCHDN_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::IANEMJNCHDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANEMJNCHDN_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IANEMJNCHDN) == 0x30, "IANEMJNCHDN size mismatch");
static_assert(offsetof(IANEMJNCHDN, DCLGGMAEMAO) == 0x20, "IANEMJNCHDN.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(IANEMJNCHDN, HILNFHCPEAD) == 0x28, "IANEMJNCHDN.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
