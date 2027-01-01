#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ABELNLAOFEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECADE50)
#define ABELNLAOFEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECADE20)
#define ABELNLAOFEI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECADE60)

namespace offsets {
struct ABELNLAOFEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20880u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBBDAJLLLOA = 0x18u;
    static constexpr ::std::size_t kField_IBAMEPMGLPO = 0x20u;
    static constexpr ::std::size_t kField_GJCPNEECKPA = 0x28u;
    static constexpr ::std::size_t kField_JEDCEAGNOAI = 0x30u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::size_t kField_HDJIPJCNGFG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECADE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECADE20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECADE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABELNLAOFEI_TypeDefinitionIndex = 20880u;
#pragma pack(push, 1)
class ABELNLAOFEI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GBBDAJLLLOA; // 0x18
    ::RPG::GameCore::DynamicFloat* IBAMEPMGLPO; // 0x20
    ::RPG::GameCore::DynamicFloat* GJCPNEECKPA; // 0x28
    ::RPG::GameCore::DynamicFloat* JEDCEAGNOAI; // 0x30
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x38
    ::RPG::GameCore::DynamicFloat* HDJIPJCNGFG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECADE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABELNLAOFEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABELNLAOFEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ABELNLAOFEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ABELNLAOFEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABELNLAOFEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABELNLAOFEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABELNLAOFEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ABELNLAOFEI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECADE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ABELNLAOFEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABELNLAOFEI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABELNLAOFEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABELNLAOFEI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABELNLAOFEI) == 0x48, "ABELNLAOFEI size mismatch");
static_assert(offsetof(ABELNLAOFEI, GBBDAJLLLOA) == 0x18, "ABELNLAOFEI.GBBDAJLLLOA offset mismatch");
static_assert(offsetof(ABELNLAOFEI, IBAMEPMGLPO) == 0x20, "ABELNLAOFEI.IBAMEPMGLPO offset mismatch");
static_assert(offsetof(ABELNLAOFEI, GJCPNEECKPA) == 0x28, "ABELNLAOFEI.GJCPNEECKPA offset mismatch");
static_assert(offsetof(ABELNLAOFEI, JEDCEAGNOAI) == 0x30, "ABELNLAOFEI.JEDCEAGNOAI offset mismatch");
static_assert(offsetof(ABELNLAOFEI, HILNFHCPEAD) == 0x38, "ABELNLAOFEI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(ABELNLAOFEI, HDJIPJCNGFG) == 0x40, "ABELNLAOFEI.HDJIPJCNGFG offset mismatch");
UNITYSDK_DIAG_POP
