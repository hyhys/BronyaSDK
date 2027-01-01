#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F779C30)
#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F779C00)
#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F779C40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetRenderVisibleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Visible = 0x10u;
    static constexpr ::std::size_t kField_WithDither = 0x11u;
    static constexpr ::std::size_t kField_OverrideDitherDuration = 0x12u;
    static constexpr ::std::size_t kField_DitherDuration = 0x14u;
    static constexpr ::std::size_t kField_RelativePaths = 0x18u;
    static constexpr ::std::size_t kField_SetCollider = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F779C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F779C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F779C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetRenderVisibleAction_TypeDefinitionIndex = 19460u;
#pragma pack(push, 1)
class FiveDimSetRenderVisibleAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Visible; // 0x10
    ::System::Boolean WithDither; // 0x11
    ::System::Boolean OverrideDitherDuration; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Single DitherDuration; // 0x14
    ::Il2CppArray<::System::String*>* RelativePaths; // 0x18
    ::System::Boolean SetCollider; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F779C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F779C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderVisibleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F779C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderVisibleAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetRenderVisibleAction) == 0x28, "FiveDimSetRenderVisibleAction size mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, Visible) == 0x10, "FiveDimSetRenderVisibleAction.Visible offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, WithDither) == 0x11, "FiveDimSetRenderVisibleAction.WithDither offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, OverrideDitherDuration) == 0x12, "FiveDimSetRenderVisibleAction.OverrideDitherDuration offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, DitherDuration) == 0x14, "FiveDimSetRenderVisibleAction.DitherDuration offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, RelativePaths) == 0x18, "FiveDimSetRenderVisibleAction.RelativePaths offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleAction, SetCollider) == 0x20, "FiveDimSetRenderVisibleAction.SetCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
