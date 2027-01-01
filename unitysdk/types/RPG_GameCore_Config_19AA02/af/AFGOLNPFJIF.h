#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AFGOLNPFJIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC6CB0)
#define AFGOLNPFJIF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC6C80)
#define AFGOLNPFJIF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECC6CC0)

namespace offsets {
struct AFGOLNPFJIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x20u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC6CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC6C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECC6CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFGOLNPFJIF_TypeDefinitionIndex = 24250u;
#pragma pack(push, 1)
class AFGOLNPFJIF : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::ElationCharacterUIConfig* OLOKHEMMGOH; // 0x20
    ::System::Boolean EKGDOELGLFK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGOLNPFJIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGOLNPFJIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFGOLNPFJIF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFGOLNPFJIF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGOLNPFJIF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFGOLNPFJIF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGOLNPFJIF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AFGOLNPFJIF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECC6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AFGOLNPFJIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGOLNPFJIF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFGOLNPFJIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGOLNPFJIF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFGOLNPFJIF) == 0x30, "AFGOLNPFJIF size mismatch");
static_assert(offsetof(AFGOLNPFJIF, HILNFHCPEAD) == 0x18, "AFGOLNPFJIF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AFGOLNPFJIF, OLOKHEMMGOH) == 0x20, "AFGOLNPFJIF.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(AFGOLNPFJIF, EKGDOELGLFK) == 0x28, "AFGOLNPFJIF.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
