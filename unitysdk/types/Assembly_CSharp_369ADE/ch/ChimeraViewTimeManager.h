#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D6690)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0D6700)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF0D6740)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_UPDATEONACCELERATIONCHANGED_OFFSET UNITYSDK_OFFSET(0xF0D6A50)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_APPLYTIMESCALETOPROXY_OFFSET UNITYSDK_OFFSET(0xF0D6D80)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xF0D6C00)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xF0D7780)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xF0D7970)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_REGISTERTICKABLE_OFFSET UNITYSDK_OFFSET(0xF0D7B10)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF0D76E0)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xF0D6A40)
#define RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xF0D7BF0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraViewTimeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83146u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickableList = 0x10u;
    static constexpr ::std::size_t kField_m_PendingTickableList = 0x18u;
    static constexpr ::std::size_t kField_m_TimeScale = 0x20u;
    static constexpr ::std::size_t kField_m_PauseLockCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D6690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0D6700u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF0D6740u;
    static constexpr ::std::uintptr_t kRva_UpdateOnAccelerationChanged = 0xF0D6A50u;
    static constexpr ::std::uintptr_t kRva_ApplyTimeScaleToProxy = 0xF0D6D80u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xF0D6C00u;
    static constexpr ::std::uintptr_t kRva_PauseGame = 0xF0D7780u;
    static constexpr ::std::uintptr_t kRva_m_GetTimeScale = 0xF0D7970u;
    static constexpr ::std::uintptr_t kRva_RegisterTickable = 0xF0D7B10u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xF0D76E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xF0D6A40u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xF0D7BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraViewTimeManager_TypeDefinitionIndex = 83146u;
#pragma pack(push, 1)
class ChimeraViewTimeManager : public ::Il2CppObject {
public:
    ::Il2CppList<::ABMNCAOEGDL*>* m_TickableList; // 0x10
    ::Il2CppList<::ABMNCAOEGDL*>* m_PendingTickableList; // 0x18
    ::System::Single m_TimeScale; // 0x20
    ::System::Int32 m_PauseLockCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0D6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF0D6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateOnAccelerationChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateOnAccelerationChanged { static constexpr ::std::uintptr_t rva = 0xF0D6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOnAccelerationChanged"; using Fn = Fn_UpdateOnAccelerationChanged; };
    ::System::Void UpdateOnAccelerationChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_UPDATEONACCELERATIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_UPDATEONACCELERATIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyTimeScaleToProxy = ::System::Void (*)(void*, ::RPG::Client::BaseChimeraViewProxy*, const ::MethodInfo*);
    struct Hook_ApplyTimeScaleToProxy { static constexpr ::std::uintptr_t rva = 0xF0D6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTimeScaleToProxy"; using Fn = Fn_ApplyTimeScaleToProxy; };
    ::System::Void ApplyTimeScaleToProxy(::RPG::Client::BaseChimeraViewProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_APPLYTIMESCALETOPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseChimeraViewProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_APPLYTIMESCALETOPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xF0D6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_SETTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseGame { static constexpr ::std::uintptr_t rva = 0xF0D7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseGame"; using Fn = Fn_PauseGame; };
    ::System::Void PauseGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_PAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_PAUSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTimeScale { static constexpr ::std::uintptr_t rva = 0xF0D7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTimeScale"; using Fn = Fn_m_GetTimeScale; };
    ::System::Single m_GetTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GETTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GETTIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterTickable = ::System::Void (*)(void*, ::ABMNCAOEGDL*, const ::MethodInfo*);
    struct Hook_RegisterTickable { static constexpr ::std::uintptr_t rva = 0xF0D7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTickable"; using Fn = Fn_RegisterTickable; };
    ::System::Void RegisterTickable(::ABMNCAOEGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_REGISTERTICKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABMNCAOEGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_REGISTERTICKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_View = ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xF0D76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xF0D6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xF0D7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWTIMEMANAGER_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraViewTimeManager) == 0x28, "ChimeraViewTimeManager size mismatch");
static_assert(offsetof(ChimeraViewTimeManager, m_TickableList) == 0x10, "ChimeraViewTimeManager.m_TickableList offset mismatch");
static_assert(offsetof(ChimeraViewTimeManager, m_PendingTickableList) == 0x18, "ChimeraViewTimeManager.m_PendingTickableList offset mismatch");
static_assert(offsetof(ChimeraViewTimeManager, m_TimeScale) == 0x20, "ChimeraViewTimeManager.m_TimeScale offset mismatch");
static_assert(offsetof(ChimeraViewTimeManager, m_PauseLockCount) == 0x24, "ChimeraViewTimeManager.m_PauseLockCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
