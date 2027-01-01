#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalkPopDirection.h"

#define RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F658490)
#define RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658440)
#define RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6584A0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleShowNPCTalkBubble_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16400u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_TalkContents = 0x20u;
    static constexpr ::std::size_t kField_ShowTime = 0x28u;
    static constexpr ::std::size_t kField_Direction = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F658490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6584A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleShowNPCTalkBubble_TypeDefinitionIndex = 16400u;
#pragma pack(push, 1)
class ChimeraBattleShowNPCTalkBubble : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::System::String* AttachPoint; // 0x18
    ::Il2CppArray<::RPG::GameCore::ChimeraTalkContent*>* TalkContents; // 0x20
    ::System::Single ShowTime; // 0x28
    ::RPG::GameCore::ChimeraTalkPopDirection Direction; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F658490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6584A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowNPCTalkBubble*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWNPCTALKBUBBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleShowNPCTalkBubble) == 0x30, "ChimeraBattleShowNPCTalkBubble size mismatch");
static_assert(offsetof(ChimeraBattleShowNPCTalkBubble, AttachPoint) == 0x18, "ChimeraBattleShowNPCTalkBubble.AttachPoint offset mismatch");
static_assert(offsetof(ChimeraBattleShowNPCTalkBubble, TalkContents) == 0x20, "ChimeraBattleShowNPCTalkBubble.TalkContents offset mismatch");
static_assert(offsetof(ChimeraBattleShowNPCTalkBubble, ShowTime) == 0x28, "ChimeraBattleShowNPCTalkBubble.ShowTime offset mismatch");
static_assert(offsetof(ChimeraBattleShowNPCTalkBubble, Direction) == 0x2C, "ChimeraBattleShowNPCTalkBubble.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
