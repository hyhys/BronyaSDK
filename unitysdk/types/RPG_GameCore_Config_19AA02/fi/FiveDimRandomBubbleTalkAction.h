#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7760C0)
#define RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F776080)
#define RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7760D0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimRandomBubbleTalkAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BubbleTalkInfoGroupList = 0x10u;
    static constexpr ::std::size_t kField_IsLoop = 0x18u;
    static constexpr ::std::size_t kField_LoopInterval = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7760C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F776080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7760D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRandomBubbleTalkAction_TypeDefinitionIndex = 19555u;
#pragma pack(push, 1)
class FiveDimRandomBubbleTalkAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimActionRandomBubbleTalkInfoGroup*>* BubbleTalkInfoGroupList; // 0x10
    ::System::Boolean IsLoop; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single LoopInterval; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRandomBubbleTalkAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F776080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimRandomBubbleTalkAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRandomBubbleTalkAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRandomBubbleTalkAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimRandomBubbleTalkAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRandomBubbleTalkAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRANDOMBUBBLETALKACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRandomBubbleTalkAction) == 0x20, "FiveDimRandomBubbleTalkAction size mismatch");
static_assert(offsetof(FiveDimRandomBubbleTalkAction, BubbleTalkInfoGroupList) == 0x10, "FiveDimRandomBubbleTalkAction.BubbleTalkInfoGroupList offset mismatch");
static_assert(offsetof(FiveDimRandomBubbleTalkAction, IsLoop) == 0x18, "FiveDimRandomBubbleTalkAction.IsLoop offset mismatch");
static_assert(offsetof(FiveDimRandomBubbleTalkAction, LoopInterval) == 0x1C, "FiveDimRandomBubbleTalkAction.LoopInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
