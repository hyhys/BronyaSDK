#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongEnemyGroupEventBase.h"

#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D9810)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9DC0)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D9820)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyGroupEvent_ModifyEnemyRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSelfRotate = 0x10u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D9810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9DC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D9820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyGroupEvent_ModifyEnemyRotate_TypeDefinitionIndex = 17782u;
#pragma pack(push, 1)
class PingPongEnemyGroupEvent_ModifyEnemyRotate : public ::RPG::GameCore::PingPongEnemyGroupEventBase {
public:
    ::System::Boolean IsSelfRotate; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single RotateSpeed; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyEnemyRotate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYENEMYROTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyGroupEvent_ModifyEnemyRotate) == 0x18, "PingPongEnemyGroupEvent_ModifyEnemyRotate size mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyEnemyRotate, IsSelfRotate) == 0x10, "PingPongEnemyGroupEvent_ModifyEnemyRotate.IsSelfRotate offset mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyEnemyRotate, RotateSpeed) == 0x14, "PingPongEnemyGroupEvent_ModifyEnemyRotate.RotateSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
