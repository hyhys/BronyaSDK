#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongEnemyGroupEventBase.h"

#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D9C40)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9EB0)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D9C50)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyGroupEvent_PushStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PushCount = 0x10u;
    static constexpr ::std::size_t kField_StackIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D9C40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D9C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyGroupEvent_PushStack_TypeDefinitionIndex = 17779u;
#pragma pack(push, 1)
class PingPongEnemyGroupEvent_PushStack : public ::RPG::GameCore::PingPongEnemyGroupEventBase {
public:
    ::System::UInt32 PushCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* StackIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_PushStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_PUSHSTACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyGroupEvent_PushStack) == 0x20, "PingPongEnemyGroupEvent_PushStack size mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_PushStack, PushCount) == 0x10, "PingPongEnemyGroupEvent_PushStack.PushCount offset mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_PushStack, StackIDList) == 0x18, "PingPongEnemyGroupEvent_PushStack.StackIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
