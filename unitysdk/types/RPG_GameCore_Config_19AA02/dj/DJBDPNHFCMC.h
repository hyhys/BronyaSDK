#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DJBDPNHFCMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED6FE30)
#define DJBDPNHFCMC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED6FE00)
#define DJBDPNHFCMC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED6FE40)

namespace offsets {
struct DJBDPNHFCMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22584u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFCDELJJMNP = 0x18u;
    static constexpr ::std::size_t kField_CMNGOEAKKEI = 0x20u;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED6FE30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED6FE00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED6FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBDPNHFCMC_TypeDefinitionIndex = 22584u;
#pragma pack(push, 1)
class DJBDPNHFCMC : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OFCDELJJMNP; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CMNGOEAKKEI; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PAHHNMLMNLN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED6FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBDPNHFCMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBDPNHFCMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DJBDPNHFCMC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED6FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DJBDPNHFCMC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBDPNHFCMC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DJBDPNHFCMC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBDPNHFCMC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DJBDPNHFCMC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED6FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DJBDPNHFCMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBDPNHFCMC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DJBDPNHFCMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBDPNHFCMC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBDPNHFCMC) == 0x30, "DJBDPNHFCMC size mismatch");
static_assert(offsetof(DJBDPNHFCMC, OFCDELJJMNP) == 0x18, "DJBDPNHFCMC.OFCDELJJMNP offset mismatch");
static_assert(offsetof(DJBDPNHFCMC, CMNGOEAKKEI) == 0x20, "DJBDPNHFCMC.CMNGOEAKKEI offset mismatch");
static_assert(offsetof(DJBDPNHFCMC, PAHHNMLMNLN) == 0x28, "DJBDPNHFCMC.PAHHNMLMNLN offset mismatch");
UNITYSDK_DIAG_POP
