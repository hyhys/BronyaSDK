#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA3760)
#define RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA3730)
#define RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAA3770)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLC1Dot3AdventureRoomProcess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23329u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPrepare = 0x18u;
    static constexpr ::std::size_t kField_OnSettleStart = 0x20u;
    static constexpr ::std::size_t kField_OnSettleResponse = 0x28u;
    static constexpr ::std::size_t kField_OnSettleFinish = 0x30u;
    static constexpr ::std::size_t kField_OnLoginFinished = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA3760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA3730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAA3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLC1Dot3AdventureRoomProcess_TypeDefinitionIndex = 23329u;
#pragma pack(push, 1)
class RogueDLC1Dot3AdventureRoomProcess : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPrepare; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSettleStart; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSettleResponse; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSettleFinish; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoginFinished; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAA3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLC1DOT3ADVENTUREROOMPROCESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLC1Dot3AdventureRoomProcess) == 0x40, "RogueDLC1Dot3AdventureRoomProcess size mismatch");
static_assert(offsetof(RogueDLC1Dot3AdventureRoomProcess, OnPrepare) == 0x18, "RogueDLC1Dot3AdventureRoomProcess.OnPrepare offset mismatch");
static_assert(offsetof(RogueDLC1Dot3AdventureRoomProcess, OnSettleStart) == 0x20, "RogueDLC1Dot3AdventureRoomProcess.OnSettleStart offset mismatch");
static_assert(offsetof(RogueDLC1Dot3AdventureRoomProcess, OnSettleResponse) == 0x28, "RogueDLC1Dot3AdventureRoomProcess.OnSettleResponse offset mismatch");
static_assert(offsetof(RogueDLC1Dot3AdventureRoomProcess, OnSettleFinish) == 0x30, "RogueDLC1Dot3AdventureRoomProcess.OnSettleFinish offset mismatch");
static_assert(offsetof(RogueDLC1Dot3AdventureRoomProcess, OnLoginFinished) == 0x38, "RogueDLC1Dot3AdventureRoomProcess.OnLoginFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
