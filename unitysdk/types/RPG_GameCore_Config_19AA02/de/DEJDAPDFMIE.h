#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DEJDAPDFMIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED55620)
#define DEJDAPDFMIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED555F0)
#define DEJDAPDFMIE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED55630)

namespace offsets {
struct DEJDAPDFMIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10490u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCGICBCPMLO = 0x18u;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x20u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED55620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED555F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED55630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJDAPDFMIE_TypeDefinitionIndex = 10490u;
#pragma pack(push, 1)
class DEJDAPDFMIE : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LCGICBCPMLO; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PAHHNMLMNLN; // 0x20
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED55620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDAPDFMIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDAPDFMIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DEJDAPDFMIE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED555F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DEJDAPDFMIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDAPDFMIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DEJDAPDFMIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDAPDFMIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DEJDAPDFMIE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED55630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DEJDAPDFMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDAPDFMIE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DEJDAPDFMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDAPDFMIE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJDAPDFMIE) == 0x30, "DEJDAPDFMIE size mismatch");
static_assert(offsetof(DEJDAPDFMIE, LCGICBCPMLO) == 0x18, "DEJDAPDFMIE.LCGICBCPMLO offset mismatch");
static_assert(offsetof(DEJDAPDFMIE, PAHHNMLMNLN) == 0x20, "DEJDAPDFMIE.PAHHNMLMNLN offset mismatch");
static_assert(offsetof(DEJDAPDFMIE, FMLGGKAFMKC) == 0x28, "DEJDAPDFMIE.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
