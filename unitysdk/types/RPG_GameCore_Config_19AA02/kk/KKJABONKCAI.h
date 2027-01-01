#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KKJABONKCAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F11F7B0)
#define KKJABONKCAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F11F770)
#define KKJABONKCAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F11F7D0)

namespace offsets {
struct KKJABONKCAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25245u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_BKNDLCGHANK = 0x20u;
    static constexpr ::std::size_t kField_FJFCBBOCICK = 0x28u;
    static constexpr ::std::size_t kField_FHAAHMEJMCI = 0x30u;
    static constexpr ::std::size_t kField_PJCICCBNBEI = 0x38u;
    static constexpr ::std::size_t kField_JGJPOFCDKFM = 0x40u;
    static constexpr ::std::size_t kField_FKJPBMMCHFL = 0x41u;
    static constexpr ::std::size_t kField_MJKLBHBEDJH = 0x42u;
    static constexpr ::std::size_t kField_MGKPADCJGIM = 0x44u;
    static constexpr ::std::size_t kField_LNNLLMKBAGL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F11F7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F11F770u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F11F7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJABONKCAI_TypeDefinitionIndex = 25245u;
#pragma pack(push, 1)
class KKJABONKCAI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BKNDLCGHANK; // 0x20
    ::RPG::GameCore::NewProjectileConfig* FJFCBBOCICK; // 0x28
    ::RPG::GameCore::PredicateConfig* FHAAHMEJMCI; // 0x30
    ::RPG::GameCore::ProjectileData* PJCICCBNBEI; // 0x38
    ::System::Boolean JGJPOFCDKFM; // 0x40
    ::System::Boolean FKJPBMMCHFL; // 0x41
    ::RPG::GameCore::AliveStateMask MJKLBHBEDJH; // 0x42
    ::System::Int32 MGKPADCJGIM; // 0x44
    ::System::Int32 LNNLLMKBAGL; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F11F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJABONKCAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJABONKCAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KKJABONKCAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F11F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KKJABONKCAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJABONKCAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KKJABONKCAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJABONKCAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KKJABONKCAI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F11F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KKJABONKCAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJABONKCAI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KKJABONKCAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJABONKCAI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJABONKCAI) == 0x50, "KKJABONKCAI size mismatch");
static_assert(offsetof(KKJABONKCAI, HILNFHCPEAD) == 0x18, "KKJABONKCAI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KKJABONKCAI, BKNDLCGHANK) == 0x20, "KKJABONKCAI.BKNDLCGHANK offset mismatch");
static_assert(offsetof(KKJABONKCAI, FJFCBBOCICK) == 0x28, "KKJABONKCAI.FJFCBBOCICK offset mismatch");
static_assert(offsetof(KKJABONKCAI, FHAAHMEJMCI) == 0x30, "KKJABONKCAI.FHAAHMEJMCI offset mismatch");
static_assert(offsetof(KKJABONKCAI, PJCICCBNBEI) == 0x38, "KKJABONKCAI.PJCICCBNBEI offset mismatch");
static_assert(offsetof(KKJABONKCAI, JGJPOFCDKFM) == 0x40, "KKJABONKCAI.JGJPOFCDKFM offset mismatch");
static_assert(offsetof(KKJABONKCAI, FKJPBMMCHFL) == 0x41, "KKJABONKCAI.FKJPBMMCHFL offset mismatch");
static_assert(offsetof(KKJABONKCAI, MJKLBHBEDJH) == 0x42, "KKJABONKCAI.MJKLBHBEDJH offset mismatch");
static_assert(offsetof(KKJABONKCAI, MGKPADCJGIM) == 0x44, "KKJABONKCAI.MGKPADCJGIM offset mismatch");
static_assert(offsetof(KKJABONKCAI, LNNLLMKBAGL) == 0x48, "KKJABONKCAI.LNNLLMKBAGL offset mismatch");
UNITYSDK_DIAG_POP
