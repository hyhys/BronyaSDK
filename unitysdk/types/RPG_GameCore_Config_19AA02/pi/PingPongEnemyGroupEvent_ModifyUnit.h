#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongEnemyGroupEventBase.h"

#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D9A30)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D9E60)
#define RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D9A40)

namespace RPG::GameCore {
namespace offsets {
struct PingPongEnemyGroupEvent_ModifyUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitNameList = 0x10u;
    static constexpr ::std::size_t kField_IsCore = 0x18u;
    static constexpr ::std::size_t kField_IsBreakable = 0x19u;
    static constexpr ::std::size_t kField_CanShoot = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D9A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D9E60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D9A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyGroupEvent_ModifyUnit_TypeDefinitionIndex = 17780u;
#pragma pack(push, 1)
class PingPongEnemyGroupEvent_ModifyUnit : public ::RPG::GameCore::PingPongEnemyGroupEventBase {
public:
    ::Il2CppArray<::System::String*>* UnitNameList; // 0x10
    ::System::Boolean IsCore; // 0x18
    ::System::Boolean IsBreakable; // 0x19
    ::System::Boolean CanShoot; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongEnemyGroupEvent_ModifyUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGENEMYGROUPEVENT_MODIFYUNIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyGroupEvent_ModifyUnit) == 0x20, "PingPongEnemyGroupEvent_ModifyUnit size mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyUnit, UnitNameList) == 0x10, "PingPongEnemyGroupEvent_ModifyUnit.UnitNameList offset mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyUnit, IsCore) == 0x18, "PingPongEnemyGroupEvent_ModifyUnit.IsCore offset mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyUnit, IsBreakable) == 0x19, "PingPongEnemyGroupEvent_ModifyUnit.IsBreakable offset mismatch");
static_assert(offsetof(PingPongEnemyGroupEvent_ModifyUnit, CanShoot) == 0x1A, "PingPongEnemyGroupEvent_ModifyUnit.CanShoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
