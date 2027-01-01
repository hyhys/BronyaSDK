#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TacticsPointConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MLEHLBPAAKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F273D90)
#define MLEHLBPAAKM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F273B30)

namespace offsets {
struct MLEHLBPAAKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11690u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEEFBPGJJOD = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x1Cu;
    static constexpr ::std::size_t kField_BDGECKGNFFM = 0x20u;
    static constexpr ::std::size_t kField_KEGANNHEKHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F273D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F273B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLEHLBPAAKM_TypeDefinitionIndex = 11690u;
#pragma pack(push, 1)
class MLEHLBPAAKM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BEEFBPGJJOD; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::TacticsPointConditionType LOAGIPDPLFM; // 0x1C
    ::System::UInt32 BDGECKGNFFM; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID KEGANNHEKHA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F273D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEHLBPAAKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEHLBPAAKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MLEHLBPAAKM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F273B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MLEHLBPAAKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLEHLBPAAKM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLEHLBPAAKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLEHLBPAAKM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLEHLBPAAKM) == 0x38, "MLEHLBPAAKM size mismatch");
static_assert(offsetof(MLEHLBPAAKM, BEEFBPGJJOD) == 0x10, "MLEHLBPAAKM.BEEFBPGJJOD offset mismatch");
static_assert(offsetof(MLEHLBPAAKM, PHFMCACHFIJ) == 0x18, "MLEHLBPAAKM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(MLEHLBPAAKM, LOAGIPDPLFM) == 0x1C, "MLEHLBPAAKM.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(MLEHLBPAAKM, BDGECKGNFFM) == 0x20, "MLEHLBPAAKM.BDGECKGNFFM offset mismatch");
static_assert(offsetof(MLEHLBPAAKM, KEGANNHEKHA) == 0x28, "MLEHLBPAAKM.KEGANNHEKHA offset mismatch");
UNITYSDK_DIAG_POP
