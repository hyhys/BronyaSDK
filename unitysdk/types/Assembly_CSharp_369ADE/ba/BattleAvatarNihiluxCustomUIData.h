#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ni/NihiluxElationUIType.h"

#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA152D0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA14CB0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA14EE0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETELATIONECHOPOINTUITYPE_OFFSET UNITYSDK_OFFSET(0xDA15570)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETNIHILUXDIRTYHPRATIO_OFFSET UNITYSDK_OFFSET(0xDA15610)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_MAPRESPATH_OFFSET UNITYSDK_OFFSET(0xDA15890)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETTRAILNIHILUXELATIONTIMESPEEDUP_OFFSET UNITYSDK_OFFSET(0xDA159E0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETISNIHILUXELATIONTIMESPEEDUP_OFFSET UNITYSDK_OFFSET(0xDA15A30)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETISNIHILUXELATIONTIMESPEEDUP_OFFSET UNITYSDK_OFFSET(0xDA15AE0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA153E0)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHNIHILUXELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xDA15B60)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONCREATEPLAYERTEAMFINISH_OFFSET UNITYSDK_OFFSET(0xDA15C70)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHELATIONECHOPOINTUITYPE_OFFSET UNITYSDK_OFFSET(0xDA15E30)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETHPSHAREDMAINTARGET_OFFSET UNITYSDK_OFFSET(0xDA15710)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSETNIHILUXDIRTYHPRATIO_OFFSET UNITYSDK_OFFSET(0xDA15F50)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONFORCESETNIHILUXELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xDA16020)
#define RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GET_ELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xDA16140)

namespace RPG::Client {
namespace offsets {
struct BattleAvatarNihiluxCustomUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74653u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NihiluxSkinData = 0x10u;
    static constexpr ::std::size_t kField_m_NihiluxDirtyHPRatioMap = 0x18u;
    static constexpr ::std::size_t kField_m_ElationEchoPointUITypeMap = 0x20u;
    static constexpr ::std::size_t kField_m_IsForceNihiluxElationUIType = 0x28u;
    static constexpr ::std::size_t kField_m_PauseUpdateElationUIType = 0x29u;
    static constexpr ::std::size_t kField_m_IsTrailNihiluxElationTimeSpeedUp = 0x2Au;
    static constexpr ::std::size_t kField_m_AddedNotifyHandler = 0x2Cu;
    static constexpr ::std::size_t kField_m_ElationUIType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA152D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA14CB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDA14EE0u;
    static constexpr ::std::uintptr_t kRva_GetElationEchoPointUIType = 0xDA15570u;
    static constexpr ::std::uintptr_t kRva_GetNihiluxDirtyHPRatio = 0xDA15610u;
    static constexpr ::std::uintptr_t kRva_MapResPath = 0xDA15890u;
    static constexpr ::std::uintptr_t kRva_SetTrailNihiluxElationTimeSpeedUp = 0xDA159E0u;
    static constexpr ::std::uintptr_t kRva_GetIsNihiluxElationTimeSpeedUp = 0xDA15A30u;
    static constexpr ::std::uintptr_t kRva_SetIsNihiluxElationTimeSpeedUp = 0xDA15AE0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xDA153E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchNihiluxElationUIType = 0xDA15B60u;
    static constexpr ::std::uintptr_t kRva_m_OnCreatePlayerTeamFinish = 0xDA15C70u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchElationEchoPointUIType = 0xDA15E30u;
    static constexpr ::std::uintptr_t kRva_m_GetHpSharedMainTarget = 0xDA15710u;
    static constexpr ::std::uintptr_t kRva_m_OnSetNihiluxDirtyHPRatio = 0xDA15F50u;
    static constexpr ::std::uintptr_t kRva_m_OnForceSetNihiluxElationUIType = 0xDA16020u;
    static constexpr ::std::uintptr_t kRva_get_ElationUIType = 0xDA16140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAvatarNihiluxCustomUIData_TypeDefinitionIndex = 74653u;
#pragma pack(push, 1)
class BattleAvatarNihiluxCustomUIData : public ::Il2CppObject {
public:
    ::RPG::Client::IAvatarSkinData* m_NihiluxSkinData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* m_NihiluxDirtyHPRatioMap; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::ElationEchoPointUIType>* m_ElationEchoPointUITypeMap; // 0x20
    ::System::Boolean m_IsForceNihiluxElationUIType; // 0x28
    ::System::Boolean m_PauseUpdateElationUIType; // 0x29
    ::std::uint8_t m_IsTrailNihiluxElationTimeSpeedUp[0x2]; // 0x2A (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_AddedNotifyHandler; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::NihiluxElationUIType m_ElationUIType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA152D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA14CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA14EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElationEchoPointUIType = ::RPG::GameCore::ElationEchoPointUIType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetElationEchoPointUIType { static constexpr ::std::uintptr_t rva = 0xDA15570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationEchoPointUIType"; using Fn = Fn_GetElationEchoPointUIType; };
    ::RPG::GameCore::ElationEchoPointUIType GetElationEchoPointUIType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETELATIONECHOPOINTUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationEchoPointUIType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETELATIONECHOPOINTUITYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNihiluxDirtyHPRatio = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetNihiluxDirtyHPRatio { static constexpr ::std::uintptr_t rva = 0xDA15610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNihiluxDirtyHPRatio"; using Fn = Fn_GetNihiluxDirtyHPRatio; };
    ::System::Single GetNihiluxDirtyHPRatio(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETNIHILUXDIRTYHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETNIHILUXDIRTYHPRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapResPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapResPath { static constexpr ::std::uintptr_t rva = 0xDA15890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapResPath"; using Fn = Fn_MapResPath; };
    ::System::String* MapResPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_MAPRESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_MAPRESPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrailNihiluxElationTimeSpeedUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrailNihiluxElationTimeSpeedUp { static constexpr ::std::uintptr_t rva = 0xDA159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrailNihiluxElationTimeSpeedUp"; using Fn = Fn_SetTrailNihiluxElationTimeSpeedUp; };
    ::System::Void SetTrailNihiluxElationTimeSpeedUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETTRAILNIHILUXELATIONTIMESPEEDUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETTRAILNIHILUXELATIONTIMESPEEDUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsNihiluxElationTimeSpeedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsNihiluxElationTimeSpeedUp { static constexpr ::std::uintptr_t rva = 0xDA15A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsNihiluxElationTimeSpeedUp"; using Fn = Fn_GetIsNihiluxElationTimeSpeedUp; };
    ::System::Boolean GetIsNihiluxElationTimeSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETISNIHILUXELATIONTIMESPEEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETISNIHILUXELATIONTIMESPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsNihiluxElationTimeSpeedUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsNihiluxElationTimeSpeedUp { static constexpr ::std::uintptr_t rva = 0xDA15AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsNihiluxElationTimeSpeedUp"; using Fn = Fn_SetIsNihiluxElationTimeSpeedUp; };
    ::System::Void SetIsNihiluxElationTimeSpeedUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETISNIHILUXELATIONTIMESPEEDUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_SETISNIHILUXELATIONTIMESPEEDUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xDA153E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSwitchNihiluxElationUIType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchNihiluxElationUIType { static constexpr ::std::uintptr_t rva = 0xDA15B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchNihiluxElationUIType"; using Fn = Fn_m_OnSwitchNihiluxElationUIType; };
    ::System::Void m_OnSwitchNihiluxElationUIType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHNIHILUXELATIONUITYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHNIHILUXELATIONUITYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreatePlayerTeamFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCreatePlayerTeamFinish { static constexpr ::std::uintptr_t rva = 0xDA15C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCreatePlayerTeamFinish"; using Fn = Fn_m_OnCreatePlayerTeamFinish; };
    ::System::Void m_OnCreatePlayerTeamFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONCREATEPLAYERTEAMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONCREATEPLAYERTEAMFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchElationEchoPointUIType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchElationEchoPointUIType { static constexpr ::std::uintptr_t rva = 0xDA15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchElationEchoPointUIType"; using Fn = Fn_m_OnSwitchElationEchoPointUIType; };
    ::System::Void m_OnSwitchElationEchoPointUIType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHELATIONECHOPOINTUITYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSWITCHELATIONECHOPOINTUITYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHpSharedMainTarget = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetHpSharedMainTarget { static constexpr ::std::uintptr_t rva = 0xDA15710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHpSharedMainTarget"; using Fn = Fn_m_GetHpSharedMainTarget; };
    static ::RPG::GameCore::GameEntity* m_GetHpSharedMainTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETHPSHAREDMAINTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GETHPSHAREDMAINTARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnSetNihiluxDirtyHPRatio = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetNihiluxDirtyHPRatio { static constexpr ::std::uintptr_t rva = 0xDA15F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetNihiluxDirtyHPRatio"; using Fn = Fn_m_OnSetNihiluxDirtyHPRatio; };
    ::System::Void m_OnSetNihiluxDirtyHPRatio(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSETNIHILUXDIRTYHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONSETNIHILUXDIRTYHPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnForceSetNihiluxElationUIType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnForceSetNihiluxElationUIType { static constexpr ::std::uintptr_t rva = 0xDA16020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnForceSetNihiluxElationUIType"; using Fn = Fn_m_OnForceSetNihiluxElationUIType; };
    ::System::Void m_OnForceSetNihiluxElationUIType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONFORCESETNIHILUXELATIONUITYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_ONFORCESETNIHILUXELATIONUITYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationUIType = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationUIType { static constexpr ::std::uintptr_t rva = 0xDA16140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationUIType"; using Fn = Fn_get_ElationUIType; };
    ::RPG::GameCore::NihiluxElationUIType get_ElationUIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GET_ELATIONUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAVATARNIHILUXCUSTOMUIDATA_GET_ELATIONUITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAvatarNihiluxCustomUIData) == 0x38, "BattleAvatarNihiluxCustomUIData size mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_NihiluxSkinData) == 0x10, "BattleAvatarNihiluxCustomUIData.m_NihiluxSkinData offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_NihiluxDirtyHPRatioMap) == 0x18, "BattleAvatarNihiluxCustomUIData.m_NihiluxDirtyHPRatioMap offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_ElationEchoPointUITypeMap) == 0x20, "BattleAvatarNihiluxCustomUIData.m_ElationEchoPointUITypeMap offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_IsForceNihiluxElationUIType) == 0x28, "BattleAvatarNihiluxCustomUIData.m_IsForceNihiluxElationUIType offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_PauseUpdateElationUIType) == 0x29, "BattleAvatarNihiluxCustomUIData.m_PauseUpdateElationUIType offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_IsTrailNihiluxElationTimeSpeedUp) == 0x2A, "BattleAvatarNihiluxCustomUIData.m_IsTrailNihiluxElationTimeSpeedUp offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_AddedNotifyHandler) == 0x2C, "BattleAvatarNihiluxCustomUIData.m_AddedNotifyHandler offset mismatch");
static_assert(offsetof(BattleAvatarNihiluxCustomUIData, m_ElationUIType) == 0x30, "BattleAvatarNihiluxCustomUIData.m_ElationUIType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
