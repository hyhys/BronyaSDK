#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F756EA0)
#define RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F756E70)
#define RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F756EB0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCreateMascotFakePlayerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19457u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BornEntityID = 0x10u;
    static constexpr ::std::size_t kField_LegalAreaTriggerID = 0x14u;
    static constexpr ::std::size_t kField_MirrorInput = 0x18u;
    static constexpr ::std::size_t kField_OnCaught = 0x20u;
    static constexpr ::std::size_t kField_OnCaughtLeft = 0x28u;
    static constexpr ::std::size_t kField_OnCaughtRight = 0x30u;
    static constexpr ::std::size_t kField_OnQuit = 0x38u;
    static constexpr ::std::size_t kField_QuitEffectPath = 0x40u;
    static constexpr ::std::size_t kField_CaughtEffectPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F756EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F756E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F756EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCreateMascotFakePlayerAction_TypeDefinitionIndex = 19457u;
#pragma pack(push, 1)
class FiveDimCreateMascotFakePlayerAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::UInt32 BornEntityID; // 0x10
    ::System::UInt32 LegalAreaTriggerID; // 0x14
    ::System::Boolean MirrorInput; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::LittleGameEvent* OnCaught; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnCaughtLeft; // 0x28
    ::RPG::GameCore::LittleGameEvent* OnCaughtRight; // 0x30
    ::RPG::GameCore::LittleGameEvent* OnQuit; // 0x38
    ::RPG::GameCore::FiveDimEffectItem* QuitEffectPath; // 0x40
    ::System::String* CaughtEffectPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F756EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F756E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F756EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreateMascotFakePlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEMASCOTFAKEPLAYERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCreateMascotFakePlayerAction) == 0x50, "FiveDimCreateMascotFakePlayerAction size mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, BornEntityID) == 0x10, "FiveDimCreateMascotFakePlayerAction.BornEntityID offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, LegalAreaTriggerID) == 0x14, "FiveDimCreateMascotFakePlayerAction.LegalAreaTriggerID offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, MirrorInput) == 0x18, "FiveDimCreateMascotFakePlayerAction.MirrorInput offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, OnCaught) == 0x20, "FiveDimCreateMascotFakePlayerAction.OnCaught offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, OnCaughtLeft) == 0x28, "FiveDimCreateMascotFakePlayerAction.OnCaughtLeft offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, OnCaughtRight) == 0x30, "FiveDimCreateMascotFakePlayerAction.OnCaughtRight offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, OnQuit) == 0x38, "FiveDimCreateMascotFakePlayerAction.OnQuit offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, QuitEffectPath) == 0x40, "FiveDimCreateMascotFakePlayerAction.QuitEffectPath offset mismatch");
static_assert(offsetof(FiveDimCreateMascotFakePlayerAction, CaughtEffectPath) == 0x48, "FiveDimCreateMascotFakePlayerAction.CaughtEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
