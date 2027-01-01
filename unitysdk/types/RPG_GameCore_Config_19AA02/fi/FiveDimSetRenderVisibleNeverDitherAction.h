#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F779F10)
#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F779EE0)
#define RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F779F20)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetRenderVisibleNeverDitherAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19461u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Visible = 0x10u;
    static constexpr ::std::size_t kField_RelativePaths = 0x18u;
    static constexpr ::std::size_t kField_SetCollider = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F779F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F779EE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F779F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetRenderVisibleNeverDitherAction_TypeDefinitionIndex = 19461u;
#pragma pack(push, 1)
class FiveDimSetRenderVisibleNeverDitherAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Visible; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::System::String*>* RelativePaths; // 0x18
    ::System::Boolean SetCollider; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F779F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F779EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F779F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderVisibleNeverDitherAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERVISIBLENEVERDITHERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetRenderVisibleNeverDitherAction) == 0x28, "FiveDimSetRenderVisibleNeverDitherAction size mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleNeverDitherAction, Visible) == 0x10, "FiveDimSetRenderVisibleNeverDitherAction.Visible offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleNeverDitherAction, RelativePaths) == 0x18, "FiveDimSetRenderVisibleNeverDitherAction.RelativePaths offset mismatch");
static_assert(offsetof(FiveDimSetRenderVisibleNeverDitherAction, SetCollider) == 0x20, "FiveDimSetRenderVisibleNeverDitherAction.SetCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
