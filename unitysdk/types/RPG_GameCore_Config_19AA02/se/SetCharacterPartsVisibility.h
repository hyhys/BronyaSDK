#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB549C0)
#define RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB54980)
#define RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB549D0)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterPartsVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23463u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_HideParts = 0x28u;
    static constexpr ::std::size_t kField_ShowPartList = 0x30u;
    static constexpr ::std::size_t kField_MatIndex = 0x38u;
    static constexpr ::std::size_t kField_IsNpc = 0x3Cu;
    static constexpr ::std::size_t kField_SyncEffect = 0x3Du;
    static constexpr ::std::size_t kField_RefreshOutline = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB549C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB54980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB549D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterPartsVisibility_TypeDefinitionIndex = 23463u;
#pragma pack(push, 1)
class SetCharacterPartsVisibility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AttachPoint; // 0x20
    ::System::Boolean HideParts; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::System::Int32>* ShowPartList; // 0x30
    ::System::Int32 MatIndex; // 0x38
    ::System::Boolean IsNpc; // 0x3C
    ::System::Boolean SyncEffect; // 0x3D
    ::System::Boolean RefreshOutline; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB549C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterPartsVisibility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB54980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterPartsVisibility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterPartsVisibility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterPartsVisibility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB549D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterPartsVisibility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterPartsVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERPARTSVISIBILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterPartsVisibility) == 0x40, "SetCharacterPartsVisibility size mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, TargetType) == 0x18, "SetCharacterPartsVisibility.TargetType offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, AttachPoint) == 0x20, "SetCharacterPartsVisibility.AttachPoint offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, HideParts) == 0x28, "SetCharacterPartsVisibility.HideParts offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, ShowPartList) == 0x30, "SetCharacterPartsVisibility.ShowPartList offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, MatIndex) == 0x38, "SetCharacterPartsVisibility.MatIndex offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, IsNpc) == 0x3C, "SetCharacterPartsVisibility.IsNpc offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, SyncEffect) == 0x3D, "SetCharacterPartsVisibility.SyncEffect offset mismatch");
static_assert(offsetof(SetCharacterPartsVisibility, RefreshOutline) == 0x3E, "SetCharacterPartsVisibility.RefreshOutline offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
