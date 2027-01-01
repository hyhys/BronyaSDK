#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/of/OFFCBOJNNJF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IKAHOOLKHDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF876D0)
#define IKAHOOLKHDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF87690)
#define IKAHOOLKHDN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF876E0)

namespace offsets {
struct IKAHOOLKHDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x30u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF876D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF87690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF876E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKAHOOLKHDN_TypeDefinitionIndex = 24430u;
#pragma pack(push, 1)
class IKAHOOLKHDN : public ::RPG::GameCore::TaskConfig {
public:
    ::BNCHFPFHIJL* EABKOHGCHFP; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Boolean GNDCCBNILML; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::OFFCBOJNNJF GMPGDEINODK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF876D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKAHOOLKHDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKAHOOLKHDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IKAHOOLKHDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF87690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IKAHOOLKHDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKAHOOLKHDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IKAHOOLKHDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKAHOOLKHDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IKAHOOLKHDN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF876E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IKAHOOLKHDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKAHOOLKHDN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IKAHOOLKHDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKAHOOLKHDN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKAHOOLKHDN) == 0x38, "IKAHOOLKHDN size mismatch");
static_assert(offsetof(IKAHOOLKHDN, EABKOHGCHFP) == 0x18, "IKAHOOLKHDN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(IKAHOOLKHDN, GFNAPNFFGPJ) == 0x20, "IKAHOOLKHDN.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(IKAHOOLKHDN, HILNFHCPEAD) == 0x28, "IKAHOOLKHDN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(IKAHOOLKHDN, GNDCCBNILML) == 0x30, "IKAHOOLKHDN.GNDCCBNILML offset mismatch");
static_assert(offsetof(IKAHOOLKHDN, GMPGDEINODK) == 0x34, "IKAHOOLKHDN.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
