#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"

#define RPG_CLIENT_CHESSROGUEBOARDEVENTNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3DF90)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardEventNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70072u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoardEventID = 0x10u;
    static constexpr ::std::size_t kField_ModifierEffectType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3DF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardEventNotifyParam_TypeDefinitionIndex = 70072u;
#pragma pack(push, 1)
class ChessRogueBoardEventNotifyParam : public ::Il2CppObject {
public:
    ::System::UInt32 BoardEventID; // 0x10
    ::RPG::GameCore::ModifierEffectType ModifierEffectType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDEVENTNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDEVENTNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardEventNotifyParam) == 0x18, "ChessRogueBoardEventNotifyParam size mismatch");
static_assert(offsetof(ChessRogueBoardEventNotifyParam, BoardEventID) == 0x10, "ChessRogueBoardEventNotifyParam.BoardEventID offset mismatch");
static_assert(offsetof(ChessRogueBoardEventNotifyParam, ModifierEffectType) == 0x14, "ChessRogueBoardEventNotifyParam.ModifierEffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
