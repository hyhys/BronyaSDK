#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomizedMonsterStanceBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EBHNFJFACOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDAA7E0)
#define EBHNFJFACOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDAA780)
#define EBHNFJFACOE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDAA820)

namespace offsets {
struct EBHNFJFACOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24756u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AADNIFFHHDD = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x30u;
    static constexpr ::std::size_t kField_NPHAFHNNHEE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDAA7E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDAA780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDAA820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHNFJFACOE_TypeDefinitionIndex = 24756u;
#pragma pack(push, 1)
class EBHNFJFACOE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AADNIFFHHDD; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::NILMOLIGDGM* EABKOHGCHFP; // 0x30
    ::RPG::GameCore::CustomizedMonsterStanceBarType NPHAFHNNHEE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDAA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHNFJFACOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHNFJFACOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EBHNFJFACOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDAA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EBHNFJFACOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHNFJFACOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EBHNFJFACOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHNFJFACOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EBHNFJFACOE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDAA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EBHNFJFACOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHNFJFACOE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EBHNFJFACOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHNFJFACOE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHNFJFACOE) == 0x40, "EBHNFJFACOE size mismatch");
static_assert(offsetof(EBHNFJFACOE, AADNIFFHHDD) == 0x18, "EBHNFJFACOE.AADNIFFHHDD offset mismatch");
static_assert(offsetof(EBHNFJFACOE, GFNAPNFFGPJ) == 0x20, "EBHNFJFACOE.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(EBHNFJFACOE, HILNFHCPEAD) == 0x28, "EBHNFJFACOE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EBHNFJFACOE, EABKOHGCHFP) == 0x30, "EBHNFJFACOE.EABKOHGCHFP offset mismatch");
static_assert(offsetof(EBHNFJFACOE, NPHAFHNNHEE) == 0x38, "EBHNFJFACOE.NPHAFHNNHEE offset mismatch");
UNITYSDK_DIAG_POP
