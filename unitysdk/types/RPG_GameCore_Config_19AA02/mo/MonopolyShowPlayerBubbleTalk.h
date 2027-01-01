#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F971D30)
#define RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F971D00)
#define RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F971D40)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyShowPlayerBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21914u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F971D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F971D00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F971D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyShowPlayerBubbleTalk_TypeDefinitionIndex = 21914u;
#pragma pack(push, 1)
class MonopolyShowPlayerBubbleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TalkParam; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F971D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F971D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F971D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYSHOWPLAYERBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyShowPlayerBubbleTalk) == 0x20, "MonopolyShowPlayerBubbleTalk size mismatch");
static_assert(offsetof(MonopolyShowPlayerBubbleTalk, TalkParam) == 0x18, "MonopolyShowPlayerBubbleTalk.TalkParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
