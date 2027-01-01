#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EFLHKPDPJNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC6860)
#define EFLHKPDPJNF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC6830)
#define EFLHKPDPJNF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC6870)

namespace offsets {
struct EFLHKPDPJNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GJEAIKIINML = 0x20u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC6860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC6830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDC6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFLHKPDPJNF_TypeDefinitionIndex = 24856u;
#pragma pack(push, 1)
class EFLHKPDPJNF : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* GJEAIKIINML; // 0x20
    ::RPG::GameCore::FormatString ECNKCCNJNPJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLHKPDPJNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLHKPDPJNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EFLHKPDPJNF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EFLHKPDPJNF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLHKPDPJNF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EFLHKPDPJNF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLHKPDPJNF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EFLHKPDPJNF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDC6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EFLHKPDPJNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLHKPDPJNF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EFLHKPDPJNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLHKPDPJNF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFLHKPDPJNF) == 0x30, "EFLHKPDPJNF size mismatch");
static_assert(offsetof(EFLHKPDPJNF, HILNFHCPEAD) == 0x18, "EFLHKPDPJNF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EFLHKPDPJNF, GJEAIKIINML) == 0x20, "EFLHKPDPJNF.GJEAIKIINML offset mismatch");
static_assert(offsetof(EFLHKPDPJNF, ECNKCCNJNPJ) == 0x28, "EFLHKPDPJNF.ECNKCCNJNPJ offset mismatch");
UNITYSDK_DIAG_POP
