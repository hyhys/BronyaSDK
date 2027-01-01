#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ALKKNOJJLFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECEE560)
#define ALKKNOJJLFL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECEE530)
#define ALKKNOJJLFL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECEE570)

namespace offsets {
struct ALKKNOJJLFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22132u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECEE560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECEE530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECEE570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALKKNOJJLFL_TypeDefinitionIndex = 22132u;
#pragma pack(push, 1)
class ALKKNOJJLFL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECEE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKKNOJJLFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKKNOJJLFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ALKKNOJJLFL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECEE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ALKKNOJJLFL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKKNOJJLFL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ALKKNOJJLFL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKKNOJJLFL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ALKKNOJJLFL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECEE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ALKKNOJJLFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKKNOJJLFL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ALKKNOJJLFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKKNOJJLFL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALKKNOJJLFL) == 0x20, "ALKKNOJJLFL size mismatch");
static_assert(offsetof(ALKKNOJJLFL, HILNFHCPEAD) == 0x18, "ALKKNOJJLFL.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
