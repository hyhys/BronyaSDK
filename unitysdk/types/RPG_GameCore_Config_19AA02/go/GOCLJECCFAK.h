#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GOCLJECCFAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EECE920)
#define GOCLJECCFAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EECE8F0)
#define GOCLJECCFAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EECE930)

namespace offsets {
struct GOCLJECCFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24706u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COIKNMHIEPK = 0x18u;
    static constexpr ::std::size_t kField_DCMBIGIDAHM = 0x20u;
    static constexpr ::std::size_t kField_GEKIGCNCNBH = 0x28u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x30u;
    static constexpr ::std::size_t kField_BFKINNEPCKC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EECE920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EECE8F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EECE930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCLJECCFAK_TypeDefinitionIndex = 24706u;
#pragma pack(push, 1)
class GOCLJECCFAK : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* COIKNMHIEPK; // 0x18
    ::Il2CppArray<::RPG::GameCore::SkillType>* DCMBIGIDAHM; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GEKIGCNCNBH; // 0x28
    ::RPG::GameCore::PredicateConfig* EKIJFPIPCKF; // 0x30
    ::Il2CppArray<::RPG::GameCore::ControlSkillType>* BFKINNEPCKC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EECE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCLJECCFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCLJECCFAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GOCLJECCFAK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EECE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GOCLJECCFAK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCLJECCFAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GOCLJECCFAK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCLJECCFAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GOCLJECCFAK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EECE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GOCLJECCFAK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCLJECCFAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GOCLJECCFAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCLJECCFAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCLJECCFAK) == 0x40, "GOCLJECCFAK size mismatch");
static_assert(offsetof(GOCLJECCFAK, COIKNMHIEPK) == 0x18, "GOCLJECCFAK.COIKNMHIEPK offset mismatch");
static_assert(offsetof(GOCLJECCFAK, DCMBIGIDAHM) == 0x20, "GOCLJECCFAK.DCMBIGIDAHM offset mismatch");
static_assert(offsetof(GOCLJECCFAK, GEKIGCNCNBH) == 0x28, "GOCLJECCFAK.GEKIGCNCNBH offset mismatch");
static_assert(offsetof(GOCLJECCFAK, EKIJFPIPCKF) == 0x30, "GOCLJECCFAK.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(GOCLJECCFAK, BFKINNEPCKC) == 0x38, "GOCLJECCFAK.BFKINNEPCKC offset mismatch");
UNITYSDK_DIAG_POP
