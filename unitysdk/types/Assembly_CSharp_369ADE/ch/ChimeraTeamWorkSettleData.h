#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE07E80)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDE070F0)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE07460)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETCHIMERAWORKSETTLEDATA_OFFSET UNITYSDK_OFFSET(0xDE07550)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_ISNEWJOINCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE07650)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGECHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE07710)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGENEWCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE078B0)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMINDAMAGECHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE07B30)
#define RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXKILLCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDE07CD0)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamWorkSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeadChimeras = 0x10u;
    static constexpr ::std::size_t kField_ChimeraWorkSettleDatas = 0x18u;
    static constexpr ::std::size_t kField_NewJoinChimeras = 0x20u;
    static constexpr ::std::size_t kField_SurviveChimeras = 0x28u;
    static constexpr ::std::size_t kField_HasDisposed = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE07E80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE070F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE07460u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetChimeraWorkSettleData = 0xDE07550u;
    static constexpr ::std::uintptr_t kRva_IsNewJoinChimeraID = 0xDE07650u;
    static constexpr ::std::uintptr_t kRva_GetMaxDamageChimeraID = 0xDE07710u;
    static constexpr ::std::uintptr_t kRva_GetMaxDamageNewChimeraID = 0xDE078B0u;
    static constexpr ::std::uintptr_t kRva_GetMinDamageChimeraID = 0xDE07B30u;
    static constexpr ::std::uintptr_t kRva_GetMaxKillChimeraID = 0xDE07CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamWorkSettleData_TypeDefinitionIndex = 66076u;
#pragma pack(push, 1)
class ChimeraTeamWorkSettleData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ChimeraTeamWorkSettleData__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::System::UInt32>* DeadChimeras; // 0x10
    ::Il2CppList<::RPG::Client::ChimeraWorkSettleData*>* ChimeraWorkSettleDatas; // 0x18
    ::Il2CppList<::System::UInt32>* NewJoinChimeras; // 0x20
    ::Il2CppList<::System::UInt32>* SurviveChimeras; // 0x28
    ::System::Boolean HasDisposed; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE07460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetChimeraWorkSettleData = ::RPG::Client::ChimeraWorkSettleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraWorkSettleData { static constexpr ::std::uintptr_t rva = 0xDE07550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraWorkSettleData"; using Fn = Fn_GetChimeraWorkSettleData; };
    ::RPG::Client::ChimeraWorkSettleData* GetChimeraWorkSettleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETCHIMERAWORKSETTLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkSettleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETCHIMERAWORKSETTLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNewJoinChimeraID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewJoinChimeraID { static constexpr ::std::uintptr_t rva = 0xDE07650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewJoinChimeraID"; using Fn = Fn_IsNewJoinChimeraID; };
    ::System::Boolean IsNewJoinChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_ISNEWJOINCHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_ISNEWJOINCHIMERAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxDamageChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDamageChimeraID { static constexpr ::std::uintptr_t rva = 0xDE07710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDamageChimeraID"; using Fn = Fn_GetMaxDamageChimeraID; };
    ::System::UInt32 GetMaxDamageChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGECHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGECHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDamageNewChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDamageNewChimeraID { static constexpr ::std::uintptr_t rva = 0xDE078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDamageNewChimeraID"; using Fn = Fn_GetMaxDamageNewChimeraID; };
    ::System::UInt32 GetMaxDamageNewChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGENEWCHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXDAMAGENEWCHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinDamageChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinDamageChimeraID { static constexpr ::std::uintptr_t rva = 0xDE07B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinDamageChimeraID"; using Fn = Fn_GetMinDamageChimeraID; };
    ::System::UInt32 GetMinDamageChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMINDAMAGECHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMINDAMAGECHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxKillChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxKillChimeraID { static constexpr ::std::uintptr_t rva = 0xDE07CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxKillChimeraID"; using Fn = Fn_GetMaxKillChimeraID; };
    ::System::UInt32 GetMaxKillChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXKILLCHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMWORKSETTLEDATA_GETMAXKILLCHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamWorkSettleData) == 0x38, "ChimeraTeamWorkSettleData size mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData, DeadChimeras) == 0x10, "ChimeraTeamWorkSettleData.DeadChimeras offset mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData, ChimeraWorkSettleDatas) == 0x18, "ChimeraTeamWorkSettleData.ChimeraWorkSettleDatas offset mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData, NewJoinChimeras) == 0x20, "ChimeraTeamWorkSettleData.NewJoinChimeras offset mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData, SurviveChimeras) == 0x28, "ChimeraTeamWorkSettleData.SurviveChimeras offset mismatch");
static_assert(offsetof(ChimeraTeamWorkSettleData, HasDisposed) == 0x30, "ChimeraTeamWorkSettleData.HasDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
