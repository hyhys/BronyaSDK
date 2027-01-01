#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EHLALANHDPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDCF2E0)
#define EHLALANHDPD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDCF2A0)
#define EHLALANHDPD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDCF2F0)

namespace offsets {
struct EHLALANHDPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALDLOOKHHGI = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_GEKABEICGIN = 0x28u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDCF2E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDCF2A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDCF2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHLALANHDPD_TypeDefinitionIndex = 24702u;
#pragma pack(push, 1)
class EHLALANHDPD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ALDLOOKHHGI; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Boolean GEKABEICGIN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDCF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLALANHDPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLALANHDPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EHLALANHDPD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDCF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EHLALANHDPD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLALANHDPD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EHLALANHDPD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLALANHDPD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EHLALANHDPD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDCF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EHLALANHDPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLALANHDPD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EHLALANHDPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLALANHDPD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHLALANHDPD) == 0x30, "EHLALANHDPD size mismatch");
static_assert(offsetof(EHLALANHDPD, ALDLOOKHHGI) == 0x18, "EHLALANHDPD.ALDLOOKHHGI offset mismatch");
static_assert(offsetof(EHLALANHDPD, HILNFHCPEAD) == 0x20, "EHLALANHDPD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EHLALANHDPD, GEKABEICGIN) == 0x28, "EHLALANHDPD.GEKABEICGIN offset mismatch");
static_assert(offsetof(EHLALANHDPD, DNKFJMBHINL) == 0x2C, "EHLALANHDPD.DNKFJMBHINL offset mismatch");
UNITYSDK_DIAG_POP
