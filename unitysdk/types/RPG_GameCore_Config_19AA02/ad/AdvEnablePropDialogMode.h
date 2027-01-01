#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F446E30)
#define RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F446DD0)
#define RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F446E70)

namespace RPG::GameCore {
namespace offsets {
struct AdvEnablePropDialogMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21321u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_PlayerFaceToProp = 0x19u;
    static constexpr ::std::size_t kField_IsUseProgramRotate = 0x1Au;
    static constexpr ::std::size_t kField_RotateSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_EnablePropCamera = 0x20u;
    static constexpr ::std::size_t kField_LockPlayerControl = 0x21u;
    static constexpr ::std::size_t kField_IsImmediatelySucc = 0x22u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F446E30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F446DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F446E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEnablePropDialogMode_TypeDefinitionIndex = 21321u;
#pragma pack(push, 1)
class AdvEnablePropDialogMode : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::System::Boolean PlayerFaceToProp; // 0x19
    ::System::Boolean IsUseProgramRotate; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Single RotateSpeed; // 0x1C
    ::System::Boolean EnablePropCamera; // 0x20
    ::System::Boolean LockPlayerControl; // 0x21
    ::System::Boolean IsImmediatelySucc; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F446E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnablePropDialogMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F446DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnablePropDialogMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnablePropDialogMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnablePropDialogMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F446E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnablePropDialogMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnablePropDialogMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLEPROPDIALOGMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEnablePropDialogMode) == 0x30, "AdvEnablePropDialogMode size mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, Enable) == 0x18, "AdvEnablePropDialogMode.Enable offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, PlayerFaceToProp) == 0x19, "AdvEnablePropDialogMode.PlayerFaceToProp offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, IsUseProgramRotate) == 0x1A, "AdvEnablePropDialogMode.IsUseProgramRotate offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, RotateSpeed) == 0x1C, "AdvEnablePropDialogMode.RotateSpeed offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, EnablePropCamera) == 0x20, "AdvEnablePropDialogMode.EnablePropCamera offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, LockPlayerControl) == 0x21, "AdvEnablePropDialogMode.LockPlayerControl offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, IsImmediatelySucc) == 0x22, "AdvEnablePropDialogMode.IsImmediatelySucc offset mismatch");
static_assert(offsetof(AdvEnablePropDialogMode, TargetType) == 0x28, "AdvEnablePropDialogMode.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
