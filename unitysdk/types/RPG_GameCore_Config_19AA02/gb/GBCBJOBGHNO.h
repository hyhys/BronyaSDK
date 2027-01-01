#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GBCBJOBGHNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE7CC80)
#define GBCBJOBGHNO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE7CC50)
#define GBCBJOBGHNO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE7CC90)

namespace offsets {
struct GBCBJOBGHNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23689u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_AFDNFCBCFBF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE7CC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE7CC50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE7CC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBCBJOBGHNO_TypeDefinitionIndex = 23689u;
#pragma pack(push, 1)
class GBCBJOBGHNO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* AFDNFCBCFBF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE7CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBCBJOBGHNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBCBJOBGHNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GBCBJOBGHNO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE7CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GBCBJOBGHNO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBCBJOBGHNO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GBCBJOBGHNO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBCBJOBGHNO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GBCBJOBGHNO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE7CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GBCBJOBGHNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBCBJOBGHNO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GBCBJOBGHNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBCBJOBGHNO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBCBJOBGHNO) == 0x28, "GBCBJOBGHNO size mismatch");
static_assert(offsetof(GBCBJOBGHNO, HILNFHCPEAD) == 0x18, "GBCBJOBGHNO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GBCBJOBGHNO, AFDNFCBCFBF) == 0x20, "GBCBJOBGHNO.AFDNFCBCFBF offset mismatch");
UNITYSDK_DIAG_POP
