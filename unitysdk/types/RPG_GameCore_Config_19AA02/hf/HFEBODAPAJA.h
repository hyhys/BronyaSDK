#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HFEBODAPAJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF00330)
#define HFEBODAPAJA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF002A0)
#define HFEBODAPAJA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF00390)

namespace offsets {
struct HFEBODAPAJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23171u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFOLKIGEAOE = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_AAAMAALDKGM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF00330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF002A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF00390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEBODAPAJA_TypeDefinitionIndex = 23171u;
#pragma pack(push, 1)
class HFEBODAPAJA : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* OFOLKIGEAOE; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::Il2CppArray<::RPG::GameCore::AdventureModifierBehaviorFlag>* AAAMAALDKGM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF00330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEBODAPAJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEBODAPAJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HFEBODAPAJA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF002A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFEBODAPAJA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEBODAPAJA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFEBODAPAJA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEBODAPAJA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HFEBODAPAJA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF00390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HFEBODAPAJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEBODAPAJA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFEBODAPAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEBODAPAJA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEBODAPAJA) == 0x30, "HFEBODAPAJA size mismatch");
static_assert(offsetof(HFEBODAPAJA, OFOLKIGEAOE) == 0x18, "HFEBODAPAJA.OFOLKIGEAOE offset mismatch");
static_assert(offsetof(HFEBODAPAJA, HILNFHCPEAD) == 0x20, "HFEBODAPAJA.HILNFHCPEAD offset mismatch");
static_assert(offsetof(HFEBODAPAJA, AAAMAALDKGM) == 0x28, "HFEBODAPAJA.AAAMAALDKGM offset mismatch");
UNITYSDK_DIAG_POP
