#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ANNAJHLHKLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFA120)
#define ANNAJHLHKLD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFA0E0)
#define ANNAJHLHKLD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECFA140)

namespace offsets {
struct ANNAJHLHKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24829u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKGOAIEHFJD = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_FKGOBKPKAAD = 0x28u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x30u;
    static constexpr ::std::size_t kField_NFCPJINGLGA = 0x38u;
    static constexpr ::std::size_t kField_OPILAJBILKM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFA120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFA0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECFA140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANNAJHLHKLD_TypeDefinitionIndex = 24829u;
#pragma pack(push, 1)
class ANNAJHLHKLD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IKGOAIEHFJD; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicFloat* FKGOBKPKAAD; // 0x28
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x30
    ::RPG::GameCore::PropertyModifyFunction NFCPJINGLGA; // 0x38
    ::RPG::GameCore::PropertyModifyFunction OPILAJBILKM; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNAJHLHKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNAJHLHKLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ANNAJHLHKLD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ANNAJHLHKLD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNAJHLHKLD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANNAJHLHKLD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNAJHLHKLD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ANNAJHLHKLD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECFA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ANNAJHLHKLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNAJHLHKLD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANNAJHLHKLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNAJHLHKLD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANNAJHLHKLD) == 0x40, "ANNAJHLHKLD size mismatch");
static_assert(offsetof(ANNAJHLHKLD, IKGOAIEHFJD) == 0x18, "ANNAJHLHKLD.IKGOAIEHFJD offset mismatch");
static_assert(offsetof(ANNAJHLHKLD, HILNFHCPEAD) == 0x20, "ANNAJHLHKLD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(ANNAJHLHKLD, FKGOBKPKAAD) == 0x28, "ANNAJHLHKLD.FKGOBKPKAAD offset mismatch");
static_assert(offsetof(ANNAJHLHKLD, AJHHCOHFIFA) == 0x30, "ANNAJHLHKLD.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(ANNAJHLHKLD, NFCPJINGLGA) == 0x38, "ANNAJHLHKLD.NFCPJINGLGA offset mismatch");
static_assert(offsetof(ANNAJHLHKLD, OPILAJBILKM) == 0x3C, "ANNAJHLHKLD.OPILAJBILKM offset mismatch");
UNITYSDK_DIAG_POP
