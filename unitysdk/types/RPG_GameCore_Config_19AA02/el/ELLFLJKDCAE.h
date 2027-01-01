#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ELLFLJKDCAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDF47B0)
#define ELLFLJKDCAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDF4700)
#define ELLFLJKDCAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDF4840)

namespace offsets {
struct ELLFLJKDCAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23673u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCKBHPNAMKJ = 0x18u;
    static constexpr ::std::size_t kField_CKLLHFKPACB = 0x20u;
    static constexpr ::std::size_t kField_MAGHKLPOJJJ = 0x28u;
    static constexpr ::std::size_t kField_MAGLCBLICBG = 0x30u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::size_t kField_PPLIJIOLFNL = 0x40u;
    static constexpr ::std::size_t kField_HMOBDKGBECE = 0x48u;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDF47B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDF4700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDF4840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLFLJKDCAE_TypeDefinitionIndex = 23673u;
#pragma pack(push, 1)
class ELLFLJKDCAE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BCKBHPNAMKJ; // 0x18
    ::RPG::GameCore::DynamicFloat* CKLLHFKPACB; // 0x20
    ::RPG::GameCore::TargetEvaluator* MAGHKLPOJJJ; // 0x28
    ::System::String* MAGLCBLICBG; // 0x30
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x38
    ::RPG::GameCore::JsonEnum* PPLIJIOLFNL; // 0x40
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HMOBDKGBECE; // 0x48
    ::RPG::GameCore::DynamicString* GEIGNKLEOBD; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDF47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLFLJKDCAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLFLJKDCAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ELLFLJKDCAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDF4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ELLFLJKDCAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLFLJKDCAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ELLFLJKDCAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLFLJKDCAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ELLFLJKDCAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDF4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ELLFLJKDCAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLFLJKDCAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ELLFLJKDCAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLFLJKDCAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLFLJKDCAE) == 0x58, "ELLFLJKDCAE size mismatch");
static_assert(offsetof(ELLFLJKDCAE, BCKBHPNAMKJ) == 0x18, "ELLFLJKDCAE.BCKBHPNAMKJ offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, CKLLHFKPACB) == 0x20, "ELLFLJKDCAE.CKLLHFKPACB offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, MAGHKLPOJJJ) == 0x28, "ELLFLJKDCAE.MAGHKLPOJJJ offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, MAGLCBLICBG) == 0x30, "ELLFLJKDCAE.MAGLCBLICBG offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, HILNFHCPEAD) == 0x38, "ELLFLJKDCAE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, PPLIJIOLFNL) == 0x40, "ELLFLJKDCAE.PPLIJIOLFNL offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, HMOBDKGBECE) == 0x48, "ELLFLJKDCAE.HMOBDKGBECE offset mismatch");
static_assert(offsetof(ELLFLJKDCAE, GEIGNKLEOBD) == 0x50, "ELLFLJKDCAE.GEIGNKLEOBD offset mismatch");
UNITYSDK_DIAG_POP
