#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7945C0)
#define RPG_GAMECORE_FREESTYLESTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7943B0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17720u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionID = 0x10u;
    static constexpr ::std::size_t kField_EntranceFreeStyleIDList = 0x18u;
    static constexpr ::std::size_t kField_CanTransitionToState = 0x20u;
    static constexpr ::std::size_t kField_TransitionToStateNames = 0x28u;
    static constexpr ::std::size_t kField_SameAsMotionIDOnLoop = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7945C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7943B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleState_TypeDefinitionIndex = 17720u;
#pragma pack(push, 1)
class FreeStyleState : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MotionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* EntranceFreeStyleIDList; // 0x18
    ::System::Boolean CanTransitionToState; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::String*>* TransitionToStateNames; // 0x28
    ::System::UInt32 SameAsMotionIDOnLoop; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7945C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7943B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLESTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLESTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleState) == 0x38, "FreeStyleState size mismatch");
static_assert(offsetof(FreeStyleState, MotionID) == 0x10, "FreeStyleState.MotionID offset mismatch");
static_assert(offsetof(FreeStyleState, EntranceFreeStyleIDList) == 0x18, "FreeStyleState.EntranceFreeStyleIDList offset mismatch");
static_assert(offsetof(FreeStyleState, CanTransitionToState) == 0x20, "FreeStyleState.CanTransitionToState offset mismatch");
static_assert(offsetof(FreeStyleState, TransitionToStateNames) == 0x28, "FreeStyleState.TransitionToStateNames offset mismatch");
static_assert(offsetof(FreeStyleState, SameAsMotionIDOnLoop) == 0x30, "FreeStyleState.SameAsMotionIDOnLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
