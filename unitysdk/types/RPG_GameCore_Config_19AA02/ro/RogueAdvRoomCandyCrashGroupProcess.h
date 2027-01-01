#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA934B0)
#define RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA93430)
#define RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA93510)

namespace RPG::GameCore {
namespace offsets {
struct RogueAdvRoomCandyCrashGroupProcess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23336u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupKey = 0x18u;
    static constexpr ::std::size_t kField_DestroyDelay = 0x20u;
    static constexpr ::std::size_t kField_OnDestroyStart = 0x28u;
    static constexpr ::std::size_t kField_OnSuccess = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA934B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA93430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA93510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdvRoomCandyCrashGroupProcess_TypeDefinitionIndex = 23336u;
#pragma pack(push, 1)
class RogueAdvRoomCandyCrashGroupProcess : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* GroupKey; // 0x18
    ::RPG::GameCore::DynamicFloat* DestroyDelay; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestroyStart; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA934B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA93430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA93510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVROOMCANDYCRASHGROUPPROCESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdvRoomCandyCrashGroupProcess) == 0x38, "RogueAdvRoomCandyCrashGroupProcess size mismatch");
static_assert(offsetof(RogueAdvRoomCandyCrashGroupProcess, GroupKey) == 0x18, "RogueAdvRoomCandyCrashGroupProcess.GroupKey offset mismatch");
static_assert(offsetof(RogueAdvRoomCandyCrashGroupProcess, DestroyDelay) == 0x20, "RogueAdvRoomCandyCrashGroupProcess.DestroyDelay offset mismatch");
static_assert(offsetof(RogueAdvRoomCandyCrashGroupProcess, OnDestroyStart) == 0x28, "RogueAdvRoomCandyCrashGroupProcess.OnDestroyStart offset mismatch");
static_assert(offsetof(RogueAdvRoomCandyCrashGroupProcess, OnSuccess) == 0x30, "RogueAdvRoomCandyCrashGroupProcess.OnSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
