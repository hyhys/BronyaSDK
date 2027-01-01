#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAvatarUltraSkillEnergyFlyEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NGLKHNKNBDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2B2E60)
#define NGLKHNKNBDC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2B2E30)
#define NGLKHNKNBDC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2B2E70)

namespace offsets {
struct NGLKHNKNBDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23542u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_HOPKBCJIOCD = 0x20u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x28u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2B2E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2B2E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2B2E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGLKHNKNBDC_TypeDefinitionIndex = 23542u;
#pragma pack(push, 1)
class NGLKHNKNBDC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IEHPFADHJFD; // 0x18
    ::RPG::GameCore::TargetEvaluator* HOPKBCJIOCD; // 0x20
    ::System::String* ECNKCCNJNPJ; // 0x28
    ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType DLMINHHKKMK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2B2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLKHNKNBDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLKHNKNBDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NGLKHNKNBDC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2B2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGLKHNKNBDC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLKHNKNBDC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGLKHNKNBDC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLKHNKNBDC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NGLKHNKNBDC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2B2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NGLKHNKNBDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLKHNKNBDC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGLKHNKNBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLKHNKNBDC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGLKHNKNBDC) == 0x38, "NGLKHNKNBDC size mismatch");
static_assert(offsetof(NGLKHNKNBDC, IEHPFADHJFD) == 0x18, "NGLKHNKNBDC.IEHPFADHJFD offset mismatch");
static_assert(offsetof(NGLKHNKNBDC, HOPKBCJIOCD) == 0x20, "NGLKHNKNBDC.HOPKBCJIOCD offset mismatch");
static_assert(offsetof(NGLKHNKNBDC, ECNKCCNJNPJ) == 0x28, "NGLKHNKNBDC.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(NGLKHNKNBDC, DLMINHHKKMK) == 0x30, "NGLKHNKNBDC.DLMINHHKKMK offset mismatch");
UNITYSDK_DIAG_POP
