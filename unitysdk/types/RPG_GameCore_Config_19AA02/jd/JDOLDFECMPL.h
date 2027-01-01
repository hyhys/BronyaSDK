#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ha/HAFGAIKHMMG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JDOLDFECMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F094FB0)
#define JDOLDFECMPL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F094F80)
#define JDOLDFECMPL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F094FC0)

namespace offsets {
struct JDOLDFECMPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x20u;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x28u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F094FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F094F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F094FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDOLDFECMPL_TypeDefinitionIndex = 23851u;
#pragma pack(push, 1)
class JDOLDFECMPL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::RPG::GameCore::TargetEvaluator* NFMKOFNEKLA; // 0x20
    ::BJCNEJFNIID* OLOKHEMMGOH; // 0x28
    ::HAFGAIKHMMG FKCKKFALPBK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F094FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDOLDFECMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDOLDFECMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JDOLDFECMPL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F094F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JDOLDFECMPL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDOLDFECMPL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JDOLDFECMPL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDOLDFECMPL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JDOLDFECMPL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F094FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JDOLDFECMPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDOLDFECMPL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JDOLDFECMPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDOLDFECMPL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDOLDFECMPL) == 0x38, "JDOLDFECMPL size mismatch");
static_assert(offsetof(JDOLDFECMPL, AJHHCOHFIFA) == 0x18, "JDOLDFECMPL.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(JDOLDFECMPL, NFMKOFNEKLA) == 0x20, "JDOLDFECMPL.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(JDOLDFECMPL, OLOKHEMMGOH) == 0x28, "JDOLDFECMPL.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(JDOLDFECMPL, FKCKKFALPBK) == 0x30, "JDOLDFECMPL.FKCKKFALPBK offset mismatch");
UNITYSDK_DIAG_POP
