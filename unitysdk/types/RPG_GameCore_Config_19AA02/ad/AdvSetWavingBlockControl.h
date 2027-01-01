#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46CA70)
#define RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46CA40)
#define RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46CA80)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetWavingBlockControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23285u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46CA70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46CA40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetWavingBlockControl_TypeDefinitionIndex = 23285u;
#pragma pack(push, 1)
class AdvSetWavingBlockControl : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* FloorID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetWavingBlockControl**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetWavingBlockControl** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetWavingBlockControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetWavingBlockControl*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetWavingBlockControl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetWavingBlockControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETWAVINGBLOCKCONTROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetWavingBlockControl) == 0x28, "AdvSetWavingBlockControl size mismatch");
static_assert(offsetof(AdvSetWavingBlockControl, TargetType) == 0x18, "AdvSetWavingBlockControl.TargetType offset mismatch");
static_assert(offsetof(AdvSetWavingBlockControl, FloorID) == 0x20, "AdvSetWavingBlockControl.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
