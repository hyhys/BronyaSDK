#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MGFNHJEOCOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F8880)
#define MGFNHJEOCOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8830)
#define MGFNHJEOCOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1F88A0)

namespace offsets {
struct MGFNHJEOCOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22070u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_FOLENHJBOFI = 0x20u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x28u;
    static constexpr ::std::size_t kField_FAKLGELEEAO = 0x2Cu;
    static constexpr ::std::size_t kField_EEOOODIPEBG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F8880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F8830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1F88A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGFNHJEOCOC_TypeDefinitionIndex = 22070u;
#pragma pack(push, 1)
class MGFNHJEOCOC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::PetPartyNavigateDestination* FOLENHJBOFI; // 0x20
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x28
    ::System::Single FAKLGELEEAO; // 0x2C
    ::System::Single EEOOODIPEBG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFNHJEOCOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFNHJEOCOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGFNHJEOCOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGFNHJEOCOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFNHJEOCOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGFNHJEOCOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFNHJEOCOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MGFNHJEOCOC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1F88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MGFNHJEOCOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFNHJEOCOC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGFNHJEOCOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFNHJEOCOC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGFNHJEOCOC) == 0x38, "MGFNHJEOCOC size mismatch");
static_assert(offsetof(MGFNHJEOCOC, HILNFHCPEAD) == 0x18, "MGFNHJEOCOC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MGFNHJEOCOC, FOLENHJBOFI) == 0x20, "MGFNHJEOCOC.FOLENHJBOFI offset mismatch");
static_assert(offsetof(MGFNHJEOCOC, FPHBEHJJBIA) == 0x28, "MGFNHJEOCOC.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(MGFNHJEOCOC, FAKLGELEEAO) == 0x2C, "MGFNHJEOCOC.FAKLGELEEAO offset mismatch");
static_assert(offsetof(MGFNHJEOCOC, EEOOODIPEBG) == 0x30, "MGFNHJEOCOC.EEOOODIPEBG offset mismatch");
UNITYSDK_DIAG_POP
