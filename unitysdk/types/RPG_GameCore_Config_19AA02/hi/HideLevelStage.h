#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FieldHideMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDELEVELSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8560C0)
#define RPG_GAMECORE_HIDELEVELSTAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F856080)
#define RPG_GAMECORE_HIDELEVELSTAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8560E0)

namespace RPG::GameCore {
namespace offsets {
struct HideLevelStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23563u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHide = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_HideFieldEffect = 0x20u;
    static constexpr ::std::size_t kField_FieldHideMode = 0x24u;
    static constexpr ::std::size_t kField_HiendExcluded = 0x28u;
    static constexpr ::std::size_t kField_DisableLoopTowerShake = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8560C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F856080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8560E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideLevelStage_TypeDefinitionIndex = 23563u;
#pragma pack(push, 1)
class HideLevelStage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsHide; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Duration; // 0x1C
    ::System::Boolean HideFieldEffect; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::FieldHideMode FieldHideMode; // 0x24
    ::System::Boolean HiendExcluded; // 0x28
    ::System::Boolean DisableLoopTowerShake; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8560C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDELEVELSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDELEVELSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideLevelStage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F856080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideLevelStage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDELEVELSTAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideLevelStage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDELEVELSTAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideLevelStage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8560E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideLevelStage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDELEVELSTAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideLevelStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDELEVELSTAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideLevelStage) == 0x30, "HideLevelStage size mismatch");
static_assert(offsetof(HideLevelStage, IsHide) == 0x18, "HideLevelStage.IsHide offset mismatch");
static_assert(offsetof(HideLevelStage, Duration) == 0x1C, "HideLevelStage.Duration offset mismatch");
static_assert(offsetof(HideLevelStage, HideFieldEffect) == 0x20, "HideLevelStage.HideFieldEffect offset mismatch");
static_assert(offsetof(HideLevelStage, FieldHideMode) == 0x24, "HideLevelStage.FieldHideMode offset mismatch");
static_assert(offsetof(HideLevelStage, HiendExcluded) == 0x28, "HideLevelStage.HiendExcluded offset mismatch");
static_assert(offsetof(HideLevelStage, DisableLoopTowerShake) == 0x29, "HideLevelStage.DisableLoopTowerShake offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
