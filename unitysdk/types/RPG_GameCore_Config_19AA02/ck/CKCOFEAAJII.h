#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierLifeStepMoment.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CKCOFEAAJII_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD7A190)
#define CKCOFEAAJII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD7A160)
#define CKCOFEAAJII_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD7A1A0)

namespace offsets {
struct CKCOFEAAJII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24819u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GNLDHNBHMOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD7A190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD7A160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD7A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKCOFEAAJII_TypeDefinitionIndex = 24819u;
#pragma pack(push, 1)
class CKCOFEAAJII : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::ModifierLifeStepMoment GNLDHNBHMOC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD7A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCOFEAAJII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCOFEAAJII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CKCOFEAAJII**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD7A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CKCOFEAAJII** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCOFEAAJII_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKCOFEAAJII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCOFEAAJII_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CKCOFEAAJII*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD7A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CKCOFEAAJII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCOFEAAJII_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKCOFEAAJII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCOFEAAJII_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKCOFEAAJII) == 0x28, "CKCOFEAAJII size mismatch");
static_assert(offsetof(CKCOFEAAJII, HILNFHCPEAD) == 0x18, "CKCOFEAAJII.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CKCOFEAAJII, GNLDHNBHMOC) == 0x20, "CKCOFEAAJII.GNLDHNBHMOC offset mismatch");
UNITYSDK_DIAG_POP
