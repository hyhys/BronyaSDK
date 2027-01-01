#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvEnterBattleSelectTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DMNLJJNBEJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED914C0)
#define DMNLJJNBEJO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED91460)
#define DMNLJJNBEJO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED91500)

namespace offsets {
struct DMNLJJNBEJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21148u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOFOKEJDDE = 0x18u;
    static constexpr ::std::size_t kField_KAJEPIBEDOG = 0x20u;
    static constexpr ::std::size_t kField_EDOLEIBGOGD = 0x28u;
    static constexpr ::std::size_t kField_GHNAMCDMMMO = 0x30u;
    static constexpr ::std::size_t kField_GKOIKCBJICD = 0x38u;
    static constexpr ::std::size_t kField_GMOLMMHPPDC = 0x40u;
    static constexpr ::std::size_t kField_KFPJKJIDCGD = 0x48u;
    static constexpr ::std::size_t kField_ICCGDNPNIFO = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED914C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED91460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED91500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMNLJJNBEJO_TypeDefinitionIndex = 21148u;
#pragma pack(push, 1)
class DMNLJJNBEJO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AdventureHitConfig* MBOFOKEJDDE; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KAJEPIBEDOG; // 0x20
    ::RPG::GameCore::TargetEvaluator* EDOLEIBGOGD; // 0x28
    ::RPG::GameCore::AdventureDyingParam* GHNAMCDMMMO; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GKOIKCBJICD; // 0x38
    ::System::String* GMOLMMHPPDC; // 0x40
    ::RPG::GameCore::AdvEnterBattleSelectTargetType KFPJKJIDCGD; // 0x48
    ::System::Boolean ICCGDNPNIFO; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMNLJJNBEJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMNLJJNBEJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMNLJJNBEJO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED91460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMNLJJNBEJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMNLJJNBEJO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMNLJJNBEJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMNLJJNBEJO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DMNLJJNBEJO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED91500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DMNLJJNBEJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMNLJJNBEJO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMNLJJNBEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMNLJJNBEJO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMNLJJNBEJO) == 0x50, "DMNLJJNBEJO size mismatch");
static_assert(offsetof(DMNLJJNBEJO, MBOFOKEJDDE) == 0x18, "DMNLJJNBEJO.MBOFOKEJDDE offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, KAJEPIBEDOG) == 0x20, "DMNLJJNBEJO.KAJEPIBEDOG offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, EDOLEIBGOGD) == 0x28, "DMNLJJNBEJO.EDOLEIBGOGD offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, GHNAMCDMMMO) == 0x30, "DMNLJJNBEJO.GHNAMCDMMMO offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, GKOIKCBJICD) == 0x38, "DMNLJJNBEJO.GKOIKCBJICD offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, GMOLMMHPPDC) == 0x40, "DMNLJJNBEJO.GMOLMMHPPDC offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, KFPJKJIDCGD) == 0x48, "DMNLJJNBEJO.KFPJKJIDCGD offset mismatch");
static_assert(offsetof(DMNLJJNBEJO, ICCGDNPNIFO) == 0x4C, "DMNLJJNBEJO.ICCGDNPNIFO offset mismatch");
UNITYSDK_DIAG_POP
