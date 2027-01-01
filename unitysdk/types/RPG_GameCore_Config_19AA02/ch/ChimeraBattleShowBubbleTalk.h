#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalkPopDirection.h"

#define RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F657450)
#define RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658160)
#define RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F657460)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleShowBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16409u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_TalkAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_TalkContents = 0x28u;
    static constexpr ::std::size_t kField_ShowTime = 0x30u;
    static constexpr ::std::size_t kField_Direction = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F657450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F657460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleShowBubbleTalk_TypeDefinitionIndex = 16409u;
#pragma pack(push, 1)
class ChimeraBattleShowBubbleTalk : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x18
    ::System::String* TalkAttachPoint; // 0x20
    ::Il2CppArray<::RPG::GameCore::ChimeraTalkContent*>* TalkContents; // 0x28
    ::System::Single ShowTime; // 0x30
    ::RPG::GameCore::ChimeraTalkPopDirection Direction; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F657450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F657460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleShowBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleShowBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLESHOWBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleShowBubbleTalk) == 0x38, "ChimeraBattleShowBubbleTalk size mismatch");
static_assert(offsetof(ChimeraBattleShowBubbleTalk, Target) == 0x18, "ChimeraBattleShowBubbleTalk.Target offset mismatch");
static_assert(offsetof(ChimeraBattleShowBubbleTalk, TalkAttachPoint) == 0x20, "ChimeraBattleShowBubbleTalk.TalkAttachPoint offset mismatch");
static_assert(offsetof(ChimeraBattleShowBubbleTalk, TalkContents) == 0x28, "ChimeraBattleShowBubbleTalk.TalkContents offset mismatch");
static_assert(offsetof(ChimeraBattleShowBubbleTalk, ShowTime) == 0x30, "ChimeraBattleShowBubbleTalk.ShowTime offset mismatch");
static_assert(offsetof(ChimeraBattleShowBubbleTalk, Direction) == 0x34, "ChimeraBattleShowBubbleTalk.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
