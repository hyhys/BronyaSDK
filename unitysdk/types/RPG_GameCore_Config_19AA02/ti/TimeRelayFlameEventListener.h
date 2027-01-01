#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDE7F0)
#define RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDE7C0)
#define RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCDE800)

namespace RPG::GameCore {
namespace offsets {
struct TimeRelayFlameEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23090u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Finish = 0x18u;
    static constexpr ::std::size_t kField_Quit = 0x20u;
    static constexpr ::std::size_t kField_Reset = 0x28u;
    static constexpr ::std::size_t kField_TraceBackFail = 0x30u;
    static constexpr ::std::size_t kField_HpZeroFail = 0x38u;
    static constexpr ::std::size_t kField_BoxCrushFail = 0x40u;
    static constexpr ::std::size_t kField_AutoSpawnFail = 0x48u;
    static constexpr ::std::size_t kField_ClonePlayerStart = 0x50u;
    static constexpr ::std::size_t kField_ClonePlayerEnd = 0x58u;
    static constexpr ::std::size_t kField_FallFail = 0x60u;
    static constexpr ::std::size_t kField_ClonePlayerFallFail = 0x68u;
    static constexpr ::std::size_t kField_Teleport = 0x70u;
    static constexpr ::std::size_t kField_TeleportFail = 0x78u;
    static constexpr ::std::size_t kField_ClonePlayerTeleportFail = 0x80u;
    static constexpr ::std::size_t kField_PlayerMove = 0x88u;
    static constexpr ::std::size_t kField_Ignite = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDE7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDE7C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCDE800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRelayFlameEventListener_TypeDefinitionIndex = 23090u;
#pragma pack(push, 1)
class TimeRelayFlameEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Finish; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Quit; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Reset; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TraceBackFail; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* HpZeroFail; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BoxCrushFail; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AutoSpawnFail; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ClonePlayerStart; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ClonePlayerEnd; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FallFail; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ClonePlayerFallFail; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Teleport; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TeleportFail; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ClonePlayerTeleportFail; // 0x80
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PlayerMove; // 0x88
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Ignite; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRelayFlameEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCDE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRelayFlameEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRelayFlameEventListener) == 0x98, "TimeRelayFlameEventListener size mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, Finish) == 0x18, "TimeRelayFlameEventListener.Finish offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, Quit) == 0x20, "TimeRelayFlameEventListener.Quit offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, Reset) == 0x28, "TimeRelayFlameEventListener.Reset offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, TraceBackFail) == 0x30, "TimeRelayFlameEventListener.TraceBackFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, HpZeroFail) == 0x38, "TimeRelayFlameEventListener.HpZeroFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, BoxCrushFail) == 0x40, "TimeRelayFlameEventListener.BoxCrushFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, AutoSpawnFail) == 0x48, "TimeRelayFlameEventListener.AutoSpawnFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, ClonePlayerStart) == 0x50, "TimeRelayFlameEventListener.ClonePlayerStart offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, ClonePlayerEnd) == 0x58, "TimeRelayFlameEventListener.ClonePlayerEnd offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, FallFail) == 0x60, "TimeRelayFlameEventListener.FallFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, ClonePlayerFallFail) == 0x68, "TimeRelayFlameEventListener.ClonePlayerFallFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, Teleport) == 0x70, "TimeRelayFlameEventListener.Teleport offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, TeleportFail) == 0x78, "TimeRelayFlameEventListener.TeleportFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, ClonePlayerTeleportFail) == 0x80, "TimeRelayFlameEventListener.ClonePlayerTeleportFail offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, PlayerMove) == 0x88, "TimeRelayFlameEventListener.PlayerMove offset mismatch");
static_assert(offsetof(TimeRelayFlameEventListener, Ignite) == 0x90, "TimeRelayFlameEventListener.Ignite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
