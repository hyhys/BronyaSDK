#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NNHBMIGFPHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D73A0)
#define NNHBMIGFPHN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D72D0)
#define NNHBMIGFPHN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D7450)

namespace offsets {
struct NNHBMIGFPHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24790u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMAEENMABDJ = 0x18u;
    static constexpr ::std::size_t kField_PAKIOJMFKMB = 0x20u;
    static constexpr ::std::size_t kField_BOEJGHIJJIF = 0x28u;
    static constexpr ::std::size_t kField_CMAHHEIJGBF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D73A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D72D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D7450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNHBMIGFPHN_TypeDefinitionIndex = 24790u;
#pragma pack(push, 1)
class NNHBMIGFPHN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PredicateConfig* FMAEENMABDJ; // 0x18
    ::RPG::GameCore::DynamicFloat* PAKIOJMFKMB; // 0x20
    ::RPG::GameCore::DynamicFloat* BOEJGHIJJIF; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::RPG::GameCore::SkillDamageTypePreshowConfig*>* CMAHHEIJGBF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHBMIGFPHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHBMIGFPHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NNHBMIGFPHN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NNHBMIGFPHN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHBMIGFPHN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNHBMIGFPHN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHBMIGFPHN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NNHBMIGFPHN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NNHBMIGFPHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHBMIGFPHN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNHBMIGFPHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHBMIGFPHN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNHBMIGFPHN) == 0x38, "NNHBMIGFPHN size mismatch");
static_assert(offsetof(NNHBMIGFPHN, FMAEENMABDJ) == 0x18, "NNHBMIGFPHN.FMAEENMABDJ offset mismatch");
static_assert(offsetof(NNHBMIGFPHN, PAKIOJMFKMB) == 0x20, "NNHBMIGFPHN.PAKIOJMFKMB offset mismatch");
static_assert(offsetof(NNHBMIGFPHN, BOEJGHIJJIF) == 0x28, "NNHBMIGFPHN.BOEJGHIJJIF offset mismatch");
static_assert(offsetof(NNHBMIGFPHN, CMAHHEIJGBF) == 0x30, "NNHBMIGFPHN.CMAHHEIJGBF offset mismatch");
UNITYSDK_DIAG_POP
