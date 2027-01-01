#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeathSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PGMFANHDHGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3882D0)
#define PGMFANHDHGG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F388290)
#define PGMFANHDHGG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3882E0)

namespace offsets {
struct PGMFANHDHGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_MDKGHHJBLOI = 0x20u;
    static constexpr ::std::size_t kField_HFELBILEHNM = 0x28u;
    static constexpr ::std::size_t kField_FMPDLMMILBG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3882D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F388290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3882E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGMFANHDHGG_TypeDefinitionIndex = 25234u;
#pragma pack(push, 1)
class PGMFANHDHGG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::TargetEvaluator* MDKGHHJBLOI; // 0x20
    ::RPG::GameCore::DeathSource HFELBILEHNM; // 0x28
    ::System::Boolean FMPDLMMILBG; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3882D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGMFANHDHGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGMFANHDHGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PGMFANHDHGG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F388290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PGMFANHDHGG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGMFANHDHGG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PGMFANHDHGG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGMFANHDHGG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PGMFANHDHGG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3882E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PGMFANHDHGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGMFANHDHGG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PGMFANHDHGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGMFANHDHGG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGMFANHDHGG) == 0x30, "PGMFANHDHGG size mismatch");
static_assert(offsetof(PGMFANHDHGG, HILNFHCPEAD) == 0x18, "PGMFANHDHGG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PGMFANHDHGG, MDKGHHJBLOI) == 0x20, "PGMFANHDHGG.MDKGHHJBLOI offset mismatch");
static_assert(offsetof(PGMFANHDHGG, HFELBILEHNM) == 0x28, "PGMFANHDHGG.HFELBILEHNM offset mismatch");
static_assert(offsetof(PGMFANHDHGG, FMPDLMMILBG) == 0x2C, "PGMFANHDHGG.FMPDLMMILBG offset mismatch");
UNITYSDK_DIAG_POP
