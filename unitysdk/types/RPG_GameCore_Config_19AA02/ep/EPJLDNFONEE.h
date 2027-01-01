#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define EPJLDNFONEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE12BF0)
#define EPJLDNFONEE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE12BC0)
#define EPJLDNFONEE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE12C00)
#define EPJLDNFONEE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EE12DC0)
#define EPJLDNFONEE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EE12DF0)

namespace offsets {
struct EPJLDNFONEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24173u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJKFAPCKIHF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE12BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE12BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE12C00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EE12DC0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EE12DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPJLDNFONEE_TypeDefinitionIndex = 24173u;
#pragma pack(push, 1)
class EPJLDNFONEE : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::EPJLDNFONEE__u_u_O;
    ::Il2CppArray<::RPG::GameCore::AbilityPropertyChangeReason>* LJKFAPCKIHF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE12BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJLDNFONEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJLDNFONEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPJLDNFONEE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE12BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPJLDNFONEE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJLDNFONEE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPJLDNFONEE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJLDNFONEE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EPJLDNFONEE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE12C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EPJLDNFONEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJLDNFONEE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPJLDNFONEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJLDNFONEE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::EPJLDNFONEE**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EE12DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::EPJLDNFONEE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJLDNFONEE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::EPJLDNFONEE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJLDNFONEE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::EPJLDNFONEE*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EE12DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::EPJLDNFONEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJLDNFONEE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::EPJLDNFONEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJLDNFONEE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPJLDNFONEE) == 0x28, "EPJLDNFONEE size mismatch");
static_assert(offsetof(EPJLDNFONEE, LJKFAPCKIHF) == 0x20, "EPJLDNFONEE.LJKFAPCKIHF offset mismatch");
UNITYSDK_DIAG_POP
