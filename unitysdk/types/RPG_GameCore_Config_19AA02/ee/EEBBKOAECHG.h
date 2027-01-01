#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EEBBKOAECHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBE8B0)
#define EEBBKOAECHG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDBE880)
#define EEBBKOAECHG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDBE8C0)

namespace offsets {
struct EEBBKOAECHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24190u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDBE8B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDBE880u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDBE8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEBBKOAECHG_TypeDefinitionIndex = 24190u;
#pragma pack(push, 1)
class EEBBKOAECHG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDBE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEBBKOAECHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEBBKOAECHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEBBKOAECHG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDBE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEBBKOAECHG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEBBKOAECHG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEBBKOAECHG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEBBKOAECHG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EEBBKOAECHG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDBE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EEBBKOAECHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEBBKOAECHG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEBBKOAECHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEBBKOAECHG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEBBKOAECHG) == 0x20, "EEBBKOAECHG size mismatch");
static_assert(offsetof(EEBBKOAECHG, HILNFHCPEAD) == 0x18, "EEBBKOAECHG.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
