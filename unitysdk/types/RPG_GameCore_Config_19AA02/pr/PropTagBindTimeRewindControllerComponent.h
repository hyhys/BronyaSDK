#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropTagComponent.h"

#define RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4A490)
#define RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4A440)
#define RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4A4A0)

namespace RPG::GameCore {
namespace offsets {
struct PropTagBindTimeRewindControllerComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18353u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlPropIDs = 0x18u;
    static constexpr ::std::size_t kField_OpenDistrictID = 0x20u;
    static constexpr ::std::size_t kField_EffectDistrictID = 0x24u;
    static constexpr ::std::size_t kField_ScanEffRange = 0x28u;
    static constexpr ::std::size_t kField_StateChangeCutInSpreadEff = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4A490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4A440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropTagBindTimeRewindControllerComponent_TypeDefinitionIndex = 18353u;
#pragma pack(push, 1)
class PropTagBindTimeRewindControllerComponent : public ::RPG::GameCore::PropTagComponent {
public:
    ::Il2CppArray<::System::UInt32>* ControlPropIDs; // 0x18
    ::System::UInt32 OpenDistrictID; // 0x20
    ::System::UInt32 EffectDistrictID; // 0x24
    ::System::Single ScanEffRange; // 0x28
    ::System::Boolean StateChangeCutInSpreadEff; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagBindTimeRewindControllerComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGBINDTIMEREWINDCONTROLLERCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropTagBindTimeRewindControllerComponent) == 0x30, "PropTagBindTimeRewindControllerComponent size mismatch");
static_assert(offsetof(PropTagBindTimeRewindControllerComponent, ControlPropIDs) == 0x18, "PropTagBindTimeRewindControllerComponent.ControlPropIDs offset mismatch");
static_assert(offsetof(PropTagBindTimeRewindControllerComponent, OpenDistrictID) == 0x20, "PropTagBindTimeRewindControllerComponent.OpenDistrictID offset mismatch");
static_assert(offsetof(PropTagBindTimeRewindControllerComponent, EffectDistrictID) == 0x24, "PropTagBindTimeRewindControllerComponent.EffectDistrictID offset mismatch");
static_assert(offsetof(PropTagBindTimeRewindControllerComponent, ScanEffRange) == 0x28, "PropTagBindTimeRewindControllerComponent.ScanEffRange offset mismatch");
static_assert(offsetof(PropTagBindTimeRewindControllerComponent, StateChangeCutInSpreadEff) == 0x2C, "PropTagBindTimeRewindControllerComponent.StateChangeCutInSpreadEff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
