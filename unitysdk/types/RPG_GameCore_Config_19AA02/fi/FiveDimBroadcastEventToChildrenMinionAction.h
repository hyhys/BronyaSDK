#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F752DF0)
#define RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F752D40)
#define RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F752E00)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBroadcastEventToChildrenMinionAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19566u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F752DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F752D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F752E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBroadcastEventToChildrenMinionAction_TypeDefinitionIndex = 19566u;
#pragma pack(push, 1)
class FiveDimBroadcastEventToChildrenMinionAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* EventName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F752DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F752D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F752E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBroadcastEventToChildrenMinionAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBROADCASTEVENTTOCHILDRENMINIONACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBroadcastEventToChildrenMinionAction) == 0x18, "FiveDimBroadcastEventToChildrenMinionAction size mismatch");
static_assert(offsetof(FiveDimBroadcastEventToChildrenMinionAction, EventName) == 0x10, "FiveDimBroadcastEventToChildrenMinionAction.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
