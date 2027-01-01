#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterUIStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OAKAGIALIDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E8530)
#define OAKAGIALIDL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E84D0)
#define OAKAGIALIDL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E8570)

namespace offsets {
struct OAKAGIALIDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24793u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_DDPBJAPNLAL = 0x28u;
    static constexpr ::std::size_t kField_PPDLJLBALGE = 0x38u;
    static constexpr ::std::size_t kField_GGOKKGGEJAH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E8530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E84D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2E8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKAGIALIDL_TypeDefinitionIndex = 24793u;
#pragma pack(push, 1)
class OAKAGIALIDL : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* PBLPLDJKPEI; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::Client::TextID DDPBJAPNLAL; // 0x28
    ::RPG::GameCore::StageInvasionMonsterUIStyle PPDLJLBALGE; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID GGOKKGGEJAH; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKAGIALIDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKAGIALIDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OAKAGIALIDL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OAKAGIALIDL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKAGIALIDL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OAKAGIALIDL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKAGIALIDL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OAKAGIALIDL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OAKAGIALIDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKAGIALIDL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OAKAGIALIDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKAGIALIDL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKAGIALIDL) == 0x50, "OAKAGIALIDL size mismatch");
static_assert(offsetof(OAKAGIALIDL, PBLPLDJKPEI) == 0x18, "OAKAGIALIDL.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(OAKAGIALIDL, HILNFHCPEAD) == 0x20, "OAKAGIALIDL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(OAKAGIALIDL, DDPBJAPNLAL) == 0x28, "OAKAGIALIDL.DDPBJAPNLAL offset mismatch");
static_assert(offsetof(OAKAGIALIDL, PPDLJLBALGE) == 0x38, "OAKAGIALIDL.PPDLJLBALGE offset mismatch");
static_assert(offsetof(OAKAGIALIDL, GGOKKGGEJAH) == 0x40, "OAKAGIALIDL.GGOKKGGEJAH offset mismatch");
UNITYSDK_DIAG_POP
